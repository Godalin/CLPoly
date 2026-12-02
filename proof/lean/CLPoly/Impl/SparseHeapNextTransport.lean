/- S2b-4 generic next store and actual slot separation. Approved plan:
   supervisor Agent simulated S2b-3/R1. Frozen null-specific module unchanged. -/
import CLPoly.Impl.SparseHeapEmptyAccess
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapNext
open SparseDivState SparseHeapStep SparseHeapEmpty SparseHeapRelations

def writeNext {m : HeapMemory} {a : Address} (p : NodeFacts m a) (next : Address) : HeapMemory :=
  let obj : NodeAllocation := {p.obj with slots := replace p.obj.slots p.offset.toNat (.value {p.node with next := .value next})}
  {m with nodes := replace m.nodes p.idx obj}

theorem writeNext_ok {m : HeapMemory} {a : Address} (hd : Distinct m)
    (p : NodeFacts m a) (next : Address) : setNext m a next = .ok (writeNext p next) := by
  have hs : p.offset.toNat < p.obj.slots.size := by simpa only [p.extent] using p.writable
  have hi := (Array.getElem?_eq_some_iff.mp p.slot).choose
  simp only [setNext, node_resolves hd p, putAt_of_bound hs, putAt_of_bound hi,
    writeNext, except_bind_ok, except_pure]

theorem writeNext_tags {m : HeapMemory} {a : Address} (p : NodeFacts m a) (next : Address) :
    SameTags m (writeNext p next) := by
  have hi := (Array.getElem?_eq_some_iff.mp p.slot).choose
  refine ⟨rfl, ?_, rfl⟩
  apply putAt_map NodeAllocation.objectId (putAt_of_bound hi _)
  intro old ho
  have he : old = p.obj := Option.some.inj (ho.symm.trans p.slot)
  subst old; rfl

def afterWrite {m : HeapMemory} {a : Address} (p : NodeFacts m a) (next : Address) :
    NodeFacts (writeNext p next) a := by
  have hi := (Array.getElem?_eq_some_iff.mp p.slot).choose
  have hs : p.offset.toNat < p.obj.slots.size := by simpa only [p.extent] using p.writable
  let slots := replace p.obj.slots p.offset.toNat (.value {p.node with next := .value next})
  let obj : NodeAllocation := {p.obj with slots := slots}
  exact {p with obj := obj
                node := {p.node with next := .value next}
                slot := putAt_target (putAt_of_bound hi obj)
                unique := (matchIndices_projection (writeNext_tags p next).nodes _).trans p.unique
                extent := by simpa [obj, slots, replace] using p.extent
                nodeSlot := putAt_target (putAt_of_bound hs _)}

theorem value_cell {α : Type} {c : Cell α} {x : α} (h : value c = .ok x) : c = .value x := by
  cases c <;> cases h <;> rfl

theorem getAt_slot {α : Type} {xs : Array α} {i : Nat} {x : α}
    (h : getAt xs i = .ok x) : xs[i]? = some x := by
  obtain ⟨hi, hx⟩ := getAt_success h
  simpa only [Array.getElem?_eq_getElem hi] using congrArg some hx

theorem physical_zero {o c : UInt64} {size pos : Nat}
    (h : physicalIndex o 0 c size = .ok pos) :
    c.toNat = size ∧ o.toNat < c.toNat ∧ pos = o.toNat := by
  unfold physicalIndex at h
  split at h
  · cases h
  · rename_i he
    split at h
    · rename_i hb
      cases h
      exact ⟨by simpa using he, by simpa using hb, by simp⟩
    · cases h

/-- Recover raw layout facts from an existing successful chain-node lookup.
    This does not assume any lookup in the updated memory succeeds. -/
theorem facts_of_resolution {m : HeapMemory} {a : Address} {idx pos : Nat}
    {obj : NodeAllocation} {n : Node} (h : nodeObject m a = .ok (idx, obj, pos, n)) :
    ∃ p : NodeFacts m a, p.idx = idx ∧ p.obj = obj ∧ p.offset.toNat = pos ∧ p.node = n := by
  unfold nodeObject at h
  obtain ⟨_, _, h⟩ := bind_ok h
  obtain ⟨⟨id, off⟩, ha, h⟩ := bind_ok h
  dsimp only at h
  split at h
  · cases h
  · rename_i hkind
    obtain ⟨_, _, h⟩ := bind_ok h
    obtain ⟨ix, hu, h⟩ := bind_ok h
    obtain ⟨ob, hg, h⟩ := bind_ok h
    obtain ⟨_, hl, h⟩ := bind_ok h
    obtain ⟨count, hc, h⟩ := bind_ok h
    obtain ⟨position, hi, h⟩ := bind_ok h
    obtain ⟨cell, hs, h⟩ := bind_ok h
    obtain ⟨nn, hn, h⟩ := bind_ok h
    cases h
    have hid : obj.objectId = id := by
      obtain ⟨x, hx, he⟩ := (uniqueIndex_match_iff (j := idx) hu).mpr rfl
      have ex : x = obj := Option.some.inj (hx.symm.trans (getAt_slot hg))
      subst x; exact he
    have had : a = .at obj.objectId off := by
      cases a with
      | null => cases ha
      | «at» aid ao => cases ha; simp only [hid]
    have halive : obj.life = .live := by
      cases he : obj.life <;> simp_all [live]
    have hh := physical_zero hi
    have hk : (m.pointerArrays.any (fun o => o.objectId == id) ||
      m.vectors.any (fun o => o.objectId == id)) = false := by
      simpa only [Bool.not_eq_true] using hkind
    have hkparts := Bool.or_eq_false_iff.mp hk
    let p : NodeFacts m a :=
      {idx := idx, obj := obj, offset := off, count := count, node := n
       address := had
       slot := getAt_slot hg
       unique := by simpa only [hid, matchIndices] using uniqueIndex_matches hu
       noPointers := by simpa only [hid] using hkparts.1
       noVectors := by simpa only [hid] using hkparts.2
       alive := halive
       countCell := value_cell hc
       extent := hh.1
       writable := hh.2.1
       nodeSlot := by
         rw [← hh.2.2]
         simpa only [value_cell hn] using getAt_slot hs}
    exact ⟨p, rfl, rfl, hh.2.2.symm, rfl⟩

/-- Different addresses in the same allocation imply different offsets.
    Different allocation-table indexes are used only after actual slots
    identify their object records. No index inequality substitutes for this. -/
def transport_other {m : HeapMemory} {a b : Address} (p : NodeFacts m a)
    (q : NodeFacts m b) (hne : b ≠ a) (next : Address) : NodeFacts (writeNext p next) b := by
  have hp := (Array.getElem?_eq_some_iff.mp p.slot).choose
  have hs : p.offset.toNat < p.obj.slots.size := by simpa only [p.extent] using p.writable
  let newObj : NodeAllocation := {p.obj with slots := replace p.obj.slots p.offset.toNat (.value {p.node with next := .value next})}
  have hw := putAt_of_bound hp newObj
  have tags := writeNext_tags p next
  by_cases he : q.idx = p.idx
  · have eo : q.obj = p.obj := by
      have eqs : some q.obj = some p.obj := q.slot.symm.trans (by simpa only [he] using p.slot)
      exact Option.some.inj eqs
    have hoff : q.offset.toNat ≠ p.offset.toNat := by
      intro hx
      have hx' : q.offset = p.offset := UInt64.toNat_inj.mp hx
      apply hne
      rw [q.address, p.address, eo, hx']
    let obj : NodeAllocation := {q.obj with slots := replace q.obj.slots p.offset.toNat (.value {p.node with next := .value next})}
    have hsame : obj = newObj := by simp only [obj, newObj, eo]
    exact {q with obj := obj
                  slot := by simpa only [he, hsame] using putAt_target hw
                  unique := (matchIndices_projection tags.nodes _).trans q.unique
                  extent := by simpa [obj, replace] using q.extent
                  nodeSlot := by
                    change (replace q.obj.slots p.offset.toNat _)[q.offset.toNat]? = _
                    rw [putAt_other (putAt_of_bound (by simpa only [← eo] using hs) _) hoff]
                    exact q.nodeSlot}
  · exact {q with slot := (putAt_other hw he).trans q.slot
                  unique := (matchIndices_projection tags.nodes _).trans q.unique}

/-- Lookup preservation for any actually resolved non-target node. -/
theorem node_observation_other {m : HeapMemory} {a b : Address}
    (hd : Distinct m) (p : NodeFacts m a) (next : Address) (hne : b ≠ a)
    {idx pos : Nat} {obj : NodeAllocation} {n : Node}
    (h : nodeObject m b = .ok (idx, obj, pos, n)) :
    ∃ ob, nodeObject (writeNext p next) b = .ok (idx, ob, pos, n) := by
  obtain ⟨q, hidx, _, hpos, hn⟩ := facts_of_resolution h
  have hr := node_resolves (sameTags_distinct (writeNext_tags p next) hd)
    (transport_other p q hne next)
  refine ⟨(transport_other p q hne next).obj, ?_⟩
  have hi : (transport_other p q hne next).idx = q.idx := by by_cases he : q.idx = p.idx <;> simp [transport_other, he]
  have ho : (transport_other p q hne next).offset = q.offset := by by_cases he : q.idx = p.idx <;> simp [transport_other, he]
  have hv : (transport_other p q hne next).node = q.node := by by_cases he : q.idx = p.idx <;> simp [transport_other, he]
  simpa only [hi, ho, hv, hidx, hpos, hn] using hr

/-- Induction over a finite input chain; not an execution loop. -/
theorem chain_writeNext {m : HeapMemory} {a head : Address} {key : Int64} {members : List Address}
    (hd : Distinct m) (p : NodeFacts m a) (next : Address)
    (fresh : a ∉ members) (h : Chain m key head members) :
    Chain (writeNext p next) key head members := by
  induction h with
  | nil => exact Chain.nil
  | cons b q tail idx pos obj n resolved hm hn rest hf ih =>
    have hb : b ≠ a := by intro he; apply fresh; simp [← he]
    obtain ⟨ob, hr⟩ := node_observation_other hd p next hb resolved
    exact Chain.cons b q tail idx pos ob n hr hm hn (ih (by intro ht; exact fresh (List.mem_cons_of_mem _ ht))) hf

/-- Pointer writes preserve every node lookup up to the identical allocation
    record because only pointer-array slot contents changed. -/
theorem node_observation_heapWrite {m : HeapMemory} {a b : Address}
    (hd : Distinct m) (p : PointerFacts m a) (new : Address)
    {idx pos : Nat} {obj : NodeAllocation} {n : Node}
    (h : nodeObject m b = .ok (idx, obj, pos, n)) :
    nodeObject (heapWrite p new) b = .ok (idx, obj, pos, n) := by
  obtain ⟨q, hidx, ho, hpos, hn⟩ := facts_of_resolution h
  have hr := node_resolves (sameTags_distinct (heapWrite_tags p new) hd)
    (nodeFacts_transport (heapWrite_tags p new) rfl q)
  simpa only [nodeFacts_transport, hidx, ho, hpos, hn] using hr

theorem chain_heapWrite {m : HeapMemory} {a head : Address} {key : Int64} {members : List Address}
    (hd : Distinct m) (p : PointerFacts m a) (new : Address)
    (h : Chain m key head members) : Chain (heapWrite p new) key head members := by
  induction h with
  | nil => exact Chain.nil
  | cons b q tail idx pos obj n hr hm hn rest hf ih =>
    exact Chain.cons b q tail idx pos obj n (node_observation_heapWrite hd p new hr) hm hn ih hf

theorem pointerObject_writeNext {m : HeapMemory} {a heap : Address}
    (p : NodeFacts m a) (next : Address) :
    pointerObject (writeNext p next) heap = pointerObject m heap := by
  have tags := writeNext_tags p next
  have hv : validate (writeNext p next) = validate m := by
    simp only [validate, sameTags_identities tags]
  have hn : ∀ id, (writeNext p next).nodes.any (fun o => o.objectId == id) =
      m.nodes.any (fun o => o.objectId == id) := fun id => any_projection tags.nodes id
  simp only [pointerObject, hv, hn, show (writeNext p next).vectors = m.vectors from rfl,
    show (writeNext p next).pointerArrays = m.pointerArrays from rfl]

theorem readHeap_writeNext {m : HeapMemory} {a heap : Address}
    (p : NodeFacts m a) (next : Address) (i : UInt64) :
    readHeap (writeNext p next) heap i = readHeap m heap i := by
  simp only [readHeap, pointerObject_writeNext p next]

/-- Updating logical heap[0] leaves every distinct logical read unchanged,
    even if the read itself fails. This uses offset+index, not just index. -/
theorem readHeap_heapWrite_other {m : HeapMemory} {heap : Address}
    (hd : Distinct m) (p : PointerFacts m heap) (new : Address) (i : UInt64) (hne : i ≠ 0) :
    readHeap (heapWrite p new) heap i = readHeap m heap i := by
  let hp := pointerAfterWrite p new
  have hd' := sameTags_distinct (heapWrite_tags p new) hd
  have hs : p.offset.toNat < p.obj.slots.size := by simpa only [p.extent] using p.writable
  have ho : p.offset.toNat + i.toNat ≠ p.offset.toNat := by
    have hi : i.toNat ≠ 0 := by intro he; apply hne; exact UInt64.toNat_inj.mp he
    omega
  have hr : ∀ pos, physicalIndex p.offset i p.count p.obj.slots.size = .ok pos →
      getAt hp.obj.slots pos = getAt p.obj.slots pos := by
    intro pos hpos
    have he : pos = p.offset.toNat + i.toNat := by
      unfold physicalIndex at hpos
      split at hpos
      · cases hpos
      · split at hpos
        · exact (Except.ok.inj hpos).symm
        · cases hpos
    have hp' : hp.obj.slots[pos]? = p.obj.slots[pos]? :=
      putAt_other (j := pos) (putAt_of_bound hs (.value new)) (by rw [he]; exact ho)
    simp only [getAt, hp']
  simp only [readHeap, pointer_resolves hd p, pointer_resolves hd' hp,
    except_bind_ok, hp, pointerAfterWrite, p.countCell, value]
  change (do
      let pos ← physicalIndex p.offset i p.count (replace p.obj.slots p.offset.toNat (.value new)).size
      let c ← getAt hp.obj.slots pos
      value c) = (do
      let pos ← physicalIndex p.offset i p.count p.obj.slots.size
      let c ← getAt p.obj.slots pos
      value c)
  simp only [replace, Array.size_mapIdx]
  cases hpos : physicalIndex p.offset i p.count p.obj.slots.size with
  | error e => rfl
  | ok pos => simp only [except_bind_ok, hr pos hpos]

end CLPoly.Impl.SparseHeapNext

