/- S2b-5: arbitrary logical-index pointer store. Source execution unchanged. -/
import CLPoly.Impl.SparseHeapNextTransport
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapAt
open SparseDivState SparseHeapStep SparseHeapEmpty SparseHeapNext SparseHeapRelations

def writeAt {m : HeapMemory} {a : Address} (p : PointerFacts m a) (i : UInt64) (v : Address) : HeapMemory :=
  let obj : PointerAllocation := {p.obj with slots := replace p.obj.slots (p.offset.toNat + i.toNat) (.value v)}
  {m with pointerArrays := replace m.pointerArrays p.idx obj}

theorem tags {m : HeapMemory} {a : Address} (p : PointerFacts m a) (i : UInt64) (v : Address) :
    SameTags m (writeAt p i v) := by
  have hi := (Array.getElem?_eq_some_iff.mp p.slot).choose
  refine ⟨?_, rfl, rfl⟩
  apply putAt_map PointerAllocation.objectId (putAt_of_bound hi _)
  intro old ho
  have he : old = p.obj := Option.some.inj (ho.symm.trans p.slot)
  subst old; rfl

def pointerAfter {m : HeapMemory} {a : Address} (p : PointerFacts m a) (i : UInt64) (v : Address) :
    PointerFacts (writeAt p i v) a := by
  have hi := (Array.getElem?_eq_some_iff.mp p.slot).choose
  let obj : PointerAllocation := {p.obj with slots := replace p.obj.slots (p.offset.toNat+i.toNat) (.value v)}
  exact {p with obj := obj
                slot := putAt_target (putAt_of_bound hi obj)
                unique := (matchIndices_projection (tags p i v).pointers _).trans p.unique
                extent := by simpa [obj, replace] using p.extent}

theorem physical_ok {o i c : UInt64} {sz : Nat} (he : c.toNat = sz)
    (hb : o.toNat + i.toNat < c.toNat) : physicalIndex o i c sz = .ok (o.toNat+i.toNat) := by
  simp only [physicalIndex, show (c.toNat != sz) = false by simpa using he,
    Bool.false_eq_true, if_false, if_pos hb]

theorem write_ok {m : HeapMemory} {a : Address} (hd : Distinct m) (p : PointerFacts m a)
    (i : UInt64) (v : Address) (hb : p.offset.toNat+i.toNat < p.count.toNat) :
    writeHeap m a i v = .ok (writeAt p i v) := by
  have hi := (Array.getElem?_eq_some_iff.mp p.slot).choose
  have hs : p.offset.toNat+i.toNat < p.obj.slots.size := by simpa only [p.extent] using hb
  simp only [writeHeap, pointer_resolves hd p, except_bind_ok, p.countCell, value,
    physical_ok p.extent hb, putAt_of_bound hs, putAt_of_bound hi, except_pure, writeAt]

theorem read_value {m : HeapMemory} {a : Address} (hd : Distinct m) (p : PointerFacts m a)
    (i : UInt64) (v : Address) (hb : p.offset.toNat+i.toNat < p.count.toNat)
    (hs : p.obj.slots[p.offset.toNat+i.toNat]? = some (.value v)) : readHeap m a i = .ok v := by
  simp only [readHeap, pointer_resolves hd p, except_bind_ok, p.countCell, value,
    physical_ok p.extent hb, getAt_of_slot hs]

theorem read_target {m : HeapMemory} {a : Address} (hd : Distinct m) (p : PointerFacts m a)
    (i : UInt64) (v : Address) (hb : p.offset.toNat+i.toNat < p.count.toNat) :
    readHeap (writeAt p i v) a i = .ok v := by
  apply read_value (sameTags_distinct (tags p i v) hd) (pointerAfter p i v) i v hb
  exact putAt_target (putAt_of_bound (by simpa only [p.extent] using hb) _)

theorem read_other {m : HeapMemory} {a : Address} (hd : Distinct m) (p : PointerFacts m a)
    (i k : UInt64) (v : Address) (hne : k ≠ i)
    (hb : p.offset.toNat+i.toNat < p.count.toNat) :
    readHeap (writeAt p i v) a k = readHeap m a k := by
  let hp := pointerAfter p i v
  have hs : p.offset.toNat+i.toNat < p.obj.slots.size := by simpa only [p.extent] using hb
  have hne' : p.offset.toNat+k.toNat ≠ p.offset.toNat+i.toNat := by
    have hh : k.toNat ≠ i.toNat := by intro h; exact hne (UInt64.toNat_inj.mp h)
    omega
  have hr : ∀ pos, physicalIndex p.offset k p.count p.obj.slots.size = .ok pos →
      getAt hp.obj.slots pos = getAt p.obj.slots pos := by
    intro pos hpos
    have he : pos = p.offset.toNat+k.toNat := by
      unfold physicalIndex at hpos
      split at hpos
      · cases hpos
      · split at hpos
        · exact (Except.ok.inj hpos).symm
        · cases hpos
    have hp' : hp.obj.slots[pos]? = p.obj.slots[pos]? :=
      putAt_other (j := pos) (putAt_of_bound hs (.value v)) (by rw [he]; exact hne')
    simp only [getAt, hp']
  simp only [readHeap, pointer_resolves hd p,
    pointer_resolves (sameTags_distinct (tags p i v) hd) hp,
    except_bind_ok, hp, pointerAfter, p.countCell, value]
  change (do
    let pos ← physicalIndex p.offset k p.count (replace p.obj.slots (p.offset.toNat+i.toNat) (.value v)).size
    let c ← getAt hp.obj.slots pos
    value c) = (do
    let pos ← physicalIndex p.offset k p.count p.obj.slots.size
    let c ← getAt p.obj.slots pos
    value c)
  simp only [replace, Array.size_mapIdx]
  cases hpos : physicalIndex p.offset k p.count p.obj.slots.size with
  | error e => rfl
  | ok pos => simp only [except_bind_ok, hr pos hpos]

theorem node_preserved {m : HeapMemory} {a b : Address} (hd : Distinct m)
    (p : PointerFacts m a) (i : UInt64) (v : Address) {idx pos : Nat} {obj : NodeAllocation} {n : Node}
    (hr : nodeObject m b = .ok (idx, obj, pos, n)) :
    nodeObject (writeAt p i v) b = .ok (idx, obj, pos, n) := by
  obtain ⟨q, hidx, ho, hpos, hn⟩ := facts_of_resolution hr
  have h := node_resolves (sameTags_distinct (tags p i v) hd) (nodeFacts_transport (tags p i v) rfl q)
  simpa only [nodeFacts_transport, hidx, ho, hpos, hn] using h

theorem chain_preserved {m : HeapMemory} {a head : Address} {key : Int64} {members : List Address}
    (hd : Distinct m) (p : PointerFacts m a) (i : UInt64) (v : Address)
    (hc : Chain m key head members) : Chain (writeAt p i v) key head members := by
  induction hc with
  | nil => exact Chain.nil
  | cons b q tail idx pos obj n hr hm hn rest hf ih =>
    exact Chain.cons b q tail idx pos obj n (node_preserved hd p i v hr) hm hn ih hf

end CLPoly.Impl.SparseHeapAt
