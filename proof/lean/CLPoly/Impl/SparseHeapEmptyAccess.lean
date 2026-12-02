/- S2b-3: data-derived access and transport for empty insert.
   Decomposition approved by supervising Agent (simulated S2b-2/R1 review).
   No native-memory simulation claim. Frozen operations are imported. -/
import CLPoly.Impl.SparseHeapRelations
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapEmpty
open SparseDivState SparseHeapStep

@[simp] theorem except_bind_ok {α β : Type} (x : α) (f : α → Except AccessError β) :
    (Except.ok x >>= f) = f x := rfl
@[simp] theorem except_map_ok {α β : Type} (x : α) (f : α → β) :
    f <$> (Except.ok x : Except AccessError α) = .ok (f x) := rfl
@[simp] theorem except_pure {α : Type} (x : α) :
    (pure x : Except AccessError α) = .ok x := rfl

def matchIndices {α : Type} (xs : Array α) (id : α → ObjectId) (wanted : ObjectId) : List Nat :=
  (List.range xs.size).filter fun i => match xs[i]? with
    | some x => id x == wanted | none => false

def Distinct (m : HeapMemory) : Prop :=
  (identities m).eraseDups.length = (identities m).length

theorem validate_of_distinct {m : HeapMemory} (h : Distinct m) : validate m = .ok () := by
  simp only [validate, if_pos (show ((identities m).eraseDups.length == (identities m).length) = true by simpa using h)]

theorem getAt_of_slot {α : Type} {xs : Array α} {i : Nat} {x : α}
    (h : xs[i]? = some x) : getAt xs i = .ok x := by simp [getAt, h]

def replace {α : Type} (xs : Array α) (i : Nat) (x : α) : Array α :=
  xs.mapIdx fun j old => if j == i then x else old

theorem putAt_of_bound {α : Type} {xs : Array α} {i : Nat} (hi : i < xs.size) (x : α) :
    putAt xs i x = .ok (replace xs i x) := by
  unfold putAt
  rw [show getAt xs i = .ok xs[i] from getAt_of_slot (Array.getElem?_eq_getElem hi)]
  rfl

theorem matchIndices_projection {α β : Type} {xs : Array α} {ys : Array β}
    {f : α → ObjectId} {g : β → ObjectId} (h : xs.map f = ys.map g) (id : ObjectId) :
    matchIndices xs f id = matchIndices ys g id := by
  have hs : xs.size = ys.size := by
    have := congrArg Array.size h
    simpa using this
  unfold matchIndices
  rw [hs]
  congr 1
  funext i
  have hi := congrArg (fun a => a[i]?) h
  simp only [Array.getElem?_map] at hi
  cases hx : xs[i]? <;> cases hy : ys[i]? <;> simp_all

theorem any_projection {α β : Type} {xs : Array α} {ys : Array β}
    {f : α → ObjectId} {g : β → ObjectId} (h : xs.map f = ys.map g) (id : ObjectId) :
    xs.any (fun x => f x == id) = ys.any (fun y => g y == id) := by
  have := congrArg (fun a => a.any (fun x => x == id)) h
  simpa only [Array.any_map, Function.comp_def] using this

structure PointerFacts (m : HeapMemory) (a : Address) where
  idx : Nat
  obj : PointerAllocation
  offset : UInt64
  count : UInt64
  address : a = .at obj.objectId offset
  slot : m.pointerArrays[idx]? = some obj
  unique : matchIndices m.pointerArrays PointerAllocation.objectId obj.objectId = [idx]
  noNodes : m.nodes.any (fun o => o.objectId == obj.objectId) = false
  noVectors : m.vectors.any (fun o => o.objectId == obj.objectId) = false
  alive : obj.life = .live
  countCell : obj.count = .value count
  extent : count.toNat = obj.slots.size
  writable : offset.toNat < count.toNat

structure NodeFacts (m : HeapMemory) (a : Address) where
  idx : Nat
  obj : NodeAllocation
  offset : UInt64
  count : UInt64
  node : Node
  address : a = .at obj.objectId offset
  slot : m.nodes[idx]? = some obj
  unique : matchIndices m.nodes NodeAllocation.objectId obj.objectId = [idx]
  noPointers : m.pointerArrays.any (fun o => o.objectId == obj.objectId) = false
  noVectors : m.vectors.any (fun o => o.objectId == obj.objectId) = false
  alive : obj.life = .live
  countCell : obj.count = .value count
  extent : count.toNat = obj.slots.size
  writable : offset.toNat < count.toNat
  nodeSlot : obj.slots[offset.toNat]? = some (.value node)

theorem pointer_resolves {m : HeapMemory} {a : Address} (hd : Distinct m)
    (p : PointerFacts m a) : pointerObject m a = .ok (p.idx, p.obj, p.offset) := by
  have hu : uniqueIndex m.pointerArrays PointerAllocation.objectId p.obj.objectId = .ok p.idx := by
    change (match matchIndices _ _ _ with
      | [i] => Except.ok i | [] => Except.error AccessError.missingObject | _ => Except.error AccessError.duplicateIdentity) = (Except.ok p.idx : Except AccessError Nat)
    rw [p.unique]
  simp only [pointerObject, validate_of_distinct hd, p.address, splitAddress,
    p.noNodes, p.noVectors, hu, getAt_of_slot p.slot, p.alive, live, except_bind_ok, except_pure, Bool.false_or, Bool.false_eq_true, if_false]

theorem node_resolves {m : HeapMemory} {a : Address} (hd : Distinct m)
    (p : NodeFacts m a) : nodeObject m a = .ok (p.idx, p.obj, p.offset.toNat, p.node) := by
  have hu : uniqueIndex m.nodes NodeAllocation.objectId p.obj.objectId = .ok p.idx := by
    change (match matchIndices _ _ _ with
      | [i] => Except.ok i | [] => Except.error AccessError.missingObject | _ => Except.error AccessError.duplicateIdentity) = (Except.ok p.idx : Except AccessError Nat)
    rw [p.unique]
  have hi : physicalIndex p.offset 0 p.count p.obj.slots.size = .ok p.offset.toNat := by
    have ht : p.offset.toNat < p.obj.slots.size := by simpa only [p.extent] using p.writable
    simp [physicalIndex, p.extent, ht]
  simp only [nodeObject, validate_of_distinct hd, p.address, splitAddress, p.noPointers,
    p.noVectors, hu, getAt_of_slot p.slot, p.alive, live, p.countCell, value, hi,
    getAt_of_slot p.nodeSlot, except_bind_ok, except_pure, Bool.false_or, Bool.false_eq_true, if_false]

/-- Full identity projections, not index inequality, drive lookup transport. -/
structure SameTags (m out : HeapMemory) : Prop where
  pointers : out.pointerArrays.map PointerAllocation.objectId = m.pointerArrays.map PointerAllocation.objectId
  nodes : out.nodes.map NodeAllocation.objectId = m.nodes.map NodeAllocation.objectId
  vectors : out.vectors.map VectorObject.objectId = m.vectors.map VectorObject.objectId

theorem sameTags_identities {m out : HeapMemory} (h : SameTags m out) : identities out = identities m := by
  have hp := congrArg (fun a => a.map ObjectId.serial) h.pointers
  have hn := congrArg (fun a => a.map ObjectId.serial) h.nodes
  have hv := congrArg (fun a => a.map ObjectId.serial) h.vectors
  simp only [Array.map_map, Function.comp_def] at hp hn hv
  simp only [identities, hp, hn, hv]

theorem sameTags_distinct {m out : HeapMemory} (h : SameTags m out) (hd : Distinct m) : Distinct out := by
  simpa only [Distinct, sameTags_identities h] using hd

def nodeFacts_transport {m out : HeapMemory} {a : Address}
    (tags : SameTags m out) (hn : out.nodes = m.nodes) (p : NodeFacts m a) :
    NodeFacts out a :=
  { p with
    slot := by simpa only [hn] using p.slot
    unique := by simpa only [hn] using p.unique
    noPointers := (any_projection tags.pointers _).trans p.noPointers
    noVectors := (any_projection tags.vectors _).trans p.noVectors }

def pointerFacts_transport {m out : HeapMemory} {a : Address}
    (tags : SameTags m out) (hp : out.pointerArrays = m.pointerArrays) (p : PointerFacts m a) :
    PointerFacts out a :=
  { p with
    slot := by simpa only [hp] using p.slot
    unique := by simpa only [hp] using p.unique
    noNodes := (any_projection tags.nodes _).trans p.noNodes
    noVectors := (any_projection tags.vectors _).trans p.noVectors }

/-- Actual new memory for heap[offset]=new. No checked-success premise. -/
def heapWrite {m : HeapMemory} {a : Address} (p : PointerFacts m a) (new : Address) : HeapMemory :=
  let obj : PointerAllocation := {p.obj with slots := replace p.obj.slots p.offset.toNat (.value new)}
  {m with pointerArrays := replace m.pointerArrays p.idx obj}

theorem heapWrite_ok {m : HeapMemory} {a : Address} (hd : Distinct m)
    (p : PointerFacts m a) (new : Address) : writeHeap m a 0 new = .ok (heapWrite p new) := by
  have hs : p.offset.toNat < p.obj.slots.size := by rw [← p.extent]; exact p.writable
  have hi : p.idx < m.pointerArrays.size := (Array.getElem?_eq_some_iff.mp p.slot).choose
  have hpos : physicalIndex p.offset 0 p.count p.obj.slots.size = .ok p.offset.toNat := by
    have ht : p.offset.toNat < p.obj.slots.size := by simpa only [p.extent] using p.writable
    simp [physicalIndex, p.extent, ht]
  simp only [writeHeap, pointer_resolves hd p, p.countCell, value, hpos,
    putAt_of_bound hs, putAt_of_bound hi, heapWrite, except_bind_ok, except_pure]

theorem heapWrite_tags {m : HeapMemory} {a : Address}
    (p : PointerFacts m a) (new : Address) : SameTags m (heapWrite p new) := by
  have hi : p.idx < m.pointerArrays.size := (Array.getElem?_eq_some_iff.mp p.slot).choose
  refine ⟨?_, rfl, rfl⟩
  apply putAt_map PointerAllocation.objectId (putAt_of_bound hi _)
  intro old ho
  have he : old = p.obj := Option.some.inj (ho.symm.trans p.slot)
  subst old; rfl

def pointerAfterWrite {m : HeapMemory} {a : Address} (p : PointerFacts m a) (new : Address) :
    PointerFacts (heapWrite p new) a := by
  have hi := (Array.getElem?_eq_some_iff.mp p.slot).choose
  let slots := replace p.obj.slots p.offset.toNat (.value new)
  let obj : PointerAllocation := {p.obj with slots := slots}
  have hw := putAt_of_bound hi obj
  have hm : matchIndices (heapWrite p new).pointerArrays PointerAllocation.objectId p.obj.objectId = [p.idx] := by
    have he : (heapWrite p new).pointerArrays.map PointerAllocation.objectId =
        m.pointerArrays.map PointerAllocation.objectId := by
      apply putAt_map _ hw
      intro old ho
      have he : old = p.obj := Option.some.inj (ho.symm.trans p.slot)
      subst old; rfl
    exact (matchIndices_projection he _).trans p.unique
  exact {p with obj := obj
                slot := putAt_target hw
                unique := hm
                extent := by simpa [obj, slots, replace] using p.extent}

/-- Actual new memory for new.next=null; old next is never read. -/
def nodeWrite {m : HeapMemory} {a : Address} (p : NodeFacts m a) : HeapMemory :=
  let obj : NodeAllocation := {p.obj with slots := replace p.obj.slots p.offset.toNat (.value {p.node with next := .value .null})}
  {m with nodes := replace m.nodes p.idx obj}

theorem nodeWrite_ok {m : HeapMemory} {a : Address} (hd : Distinct m)
    (p : NodeFacts m a) : setNext m a .null = .ok (nodeWrite p) := by
  have hs : p.offset.toNat < p.obj.slots.size := by rw [← p.extent]; exact p.writable
  have hi : p.idx < m.nodes.size := (Array.getElem?_eq_some_iff.mp p.slot).choose
  simp only [setNext, node_resolves hd p, putAt_of_bound hs, putAt_of_bound hi, nodeWrite, except_bind_ok, except_pure]

theorem nodeWrite_tags {m : HeapMemory} {a : Address} (p : NodeFacts m a) : SameTags m (nodeWrite p) := by
  have hi := (Array.getElem?_eq_some_iff.mp p.slot).choose
  refine ⟨rfl, ?_, rfl⟩
  apply putAt_map NodeAllocation.objectId (putAt_of_bound hi _)
  intro old ho
  have he : old = p.obj := Option.some.inj (ho.symm.trans p.slot)
  subst old; rfl

def nodeAfterWrite {m : HeapMemory} {a : Address} (p : NodeFacts m a) : NodeFacts (nodeWrite p) a := by
  have hi := (Array.getElem?_eq_some_iff.mp p.slot).choose
  have hs : p.offset.toNat < p.obj.slots.size := by rw [← p.extent]; exact p.writable
  let slots := replace p.obj.slots p.offset.toNat (.value {p.node with next := .value .null})
  let obj : NodeAllocation := {p.obj with slots := slots}
  have hw := putAt_of_bound hi obj
  exact {p with
    obj := obj
    node := {p.node with next := .value .null}
    slot := putAt_target hw
    unique := (matchIndices_projection (nodeWrite_tags p).nodes _).trans p.unique
    extent := by simpa [obj, slots, replace] using p.extent
    nodeSlot := putAt_target (putAt_of_bound hs _)}

theorem readHeap_zero {m : HeapMemory} {a new : Address} (hd : Distinct m)
    (p : PointerFacts m a) (hslot : p.obj.slots[p.offset.toNat]? = some (.value new)) :
    readHeap m a 0 = .ok new := by
  have ht : p.offset.toNat < p.obj.slots.size := by simpa only [p.extent] using p.writable
  have hi : physicalIndex p.offset 0 p.count p.obj.slots.size = .ok p.offset.toNat := by
    simp [physicalIndex, p.extent, ht]
  simp only [readHeap, pointer_resolves hd p, p.countCell, value, hi,
    getAt_of_slot hslot, except_bind_ok]

end CLPoly.Impl.SparseHeapEmpty
