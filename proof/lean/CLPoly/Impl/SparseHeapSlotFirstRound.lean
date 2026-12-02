/- S2b-17 First -> local first-round layout, without new caller assumptions. -/
import CLPoly.Impl.SparseHeapSlotFirst
import CLPoly.Impl.SparseHeapSlotRound
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapSlotFirstRound
open SparseDivState SparseHeapStep SparseHeapParent SparseHeapRelations SparseHeapFixedMap SparseHeapEmpty
open SparseHeapSlotInit SparseHeapSlotFirst SparseHeapPath
variable {initial st cur : SparseHeapStep.State} {e : Entry initial}

def heapFacts (r : Cursor e st .equal) (h : First r cur) : PointerFacts cur.memory cur.heap :=
  {e.heap with
    address := (show cur.heap = initial.heap from by simp [h.actual,testState,r.actual,cursorState]).trans e.heap.address
    slot := by simpa only [h.actual,testState,r.actual,cursorState] using e.heap.slot
    unique := by simpa only [h.actual,testState,r.actual,cursorState] using e.heap.unique
    noNodes := by simpa only [h.actual,testState,r.actual,cursorState] using e.heap.noNodes
    noVectors := by simpa only [h.actual,testState,r.actual,cursorState] using e.heap.noVectors}

def newFacts (r : Cursor e st .equal) (h : First r cur) : NodeFacts cur.memory cur.newNode :=
  {e.newNode with
    address := (show cur.newNode = initial.newNode from by simp [h.actual,testState,r.actual,cursorState]).trans e.newNode.address
    slot := by simpa only [h.actual,testState,r.actual,cursorState] using e.newNode.slot
    unique := by simpa only [h.actual,testState,r.actual,cursorState] using e.newNode.unique
    noPointers := by simpa only [h.actual,testState,r.actual,cursorState] using e.newNode.noPointers
    noVectors := by simpa only [h.actual,testState,r.actual,cursorState] using e.newNode.noVectors}

noncomputable def fromFirst (r : Cursor e st .equal) (h : First r cur) (hg : GrowthLayout e)
    {b : Nat} {bs : List Nat} (hp : r.passed = b :: bs) : SparseHeapSlotRound.Entry cur := by
  let old := SparseHeapJointRound.retarget h.owners cur
    (SparseHeapSlotRound.holeShape cur.heapSize.toNat st.heapSize.toNat)
    rfl rfl (by rw [h.size,h.iNat]; rfl)
  have hb := first_parent_cons r hp
  have hj : 0 < ((st.heapSize-1) >>> 1).toNat := by
    rw [parent_nat r,hb.1]
    omega
  have hbound : parentNat e.n < e.n := parentNat_lt e.positive
  exact {
    point := by simp [h.actual,testState]
    i := st.heapSize
    j := (st.heapSize-1) >>> 1
    iCell := h.i
    jCell := h.j
    positive := by rw [h.iNat]; exact e.positive
    parent := rfl
    virtualSlot := e.n
    size := h.size
    atVirtual := h.iNat
    a := r.index
    aCell := h.ancestor
    guardNe := first_guard_move r hp
    sourcePositive := hj
    distinct := by simpa only [h.actual,testState,r.actual,cursorState] using e.distinct
    heap := heapFacts r h
    destination := by
      change e.heap.offset.toNat+st.heapSize.toNat < e.heap.count.toNat
      rw [h.iNat]
      have hc := hg
      unfold GrowthLayout at hc
      omega
    old := old
    noCandidate := h.noCandidate
    oldOrder := h.order
    source := bucket e.fixed (parentNat e.n) hbound
    sourceMember := by
      change (_,_) ∈ h.owners.owners
      rw [h.oldOwners,parent_nat r]
      exact bucket_member e.fixed _ hbound
    newNode := newFacts r h
    fresh := by
      simpa only [old,SparseHeapJointRound.retarget,h.oldOwners,h.actual,testState,r.actual,cursorState] using e.fresh }

theorem fromFirst_views (r : Cursor e st .equal) (h : First r cur) (hg : GrowthLayout e)
    {b : Nat} {bs : List Nat} (hp : r.passed = b :: bs) :
    (fromFirst r h hg hp).virtualSlot = e.n ∧
    (fromFirst r h hg hp).i = st.heapSize ∧
    (fromFirst r h hg hp).j = (st.heapSize-1) >>> 1 ∧
    (fromFirst r h hg hp).old.owners = e.fixed.old.owners := ⟨rfl,rfl,rfl,h.oldOwners⟩

/-- One remaining path, not a generated execution path or arbitrary-loop invariant. -/
theorem remaining_path (r : Cursor e st .equal) {b : Nat} {bs : List Nat}
    (hp : r.passed = b :: bs) : UpPath (parentNat b) r.index.toNat (bs ++ [r.index.toNat]) := by
  cases hbs : bs with
  | nil =>
    have hh := adjacent (pre := [e.n]) (c := b) (d := r.index.toNat) (post := []) r.path (by simp [hp,hbs])
    simpa only [hh.2.1,hbs,List.nil_append] using hh.2.2
  | cons c cs =>
    have hh := adjacent (pre := [e.n]) (c := b) (d := c) (post := cs ++ [r.index.toNat]) r.path (by simp [hp,hbs])
    simpa only [hh.2.1,hbs,List.cons_append] using hh.2.2

theorem remaining_empty (r : Cursor e st .equal) {b : Nat} (hp : r.passed = [b]) :
    parentNat b = r.index.toNat := by
  have hh := adjacent (pre := [e.n]) (c := b) (d := r.index.toNat) (post := []) r.path (by simp [hp])
  exact hh.2.1

theorem remaining_cons (r : Cursor e st .equal) {b c : Nat} {cs : List Nat}
    (hp : r.passed = b :: c :: cs) : parentNat b = c := by
  have hh := adjacent (pre := [e.n]) (c := b) (d := c) (post := cs ++ [r.index.toNat]) r.path (by simp [hp])
  exact hh.2.1

theorem next_parent (r : Cursor e st .equal) (h : First r cur) (hg : GrowthLayout e)
    {b : Nat} {bs : List Nat} (hp : r.passed = b :: bs) :
    (((fromFirst r h hg hp).j-1) >>> 1).toNat = parentNat b ∧
    (((fromFirst r h hg hp).j-1) >>> 1).toNat < b ∧
    r.index.toNat ≤ (((fromFirst r h hg hp).j-1) >>> 1).toNat := by
  have hj : (fromFirst r h hg hp).j.toNat = b := by
    rw [(fromFirst_views r h hg hp).2.2.1,parent_nat r,(first_parent_cons r hp).1]
  have he := SparseHeapSlotRound.parent_restored (fromFirst r h hg hp) (fromFirst r h hg hp).sourcePositive
  rw [hj] at he
  exact ⟨he,by rw [he]; exact parentNat_lt (by have := (first_parent_cons r hp).2.1; omega),
    by rw [he]; exact endpoint_le (remaining_path r hp)⟩

theorem source_identity (r : Cursor e st .equal) (h : First r cur) (hg : GrowthLayout e)
    {b : Nat} {bs : List Nat} (hp : r.passed = b :: bs) :
    ∃ hb : b < e.n, (fromFirst r h hg hp).j.toNat = b ∧
      (fromFirst r h hg hp).source = bucket e.fixed b hb ∧
      (fromFirst r h hg hp).source.key < e.key := by
  obtain ⟨hb,hkey⟩ := (first_parent_cons r hp).2.2
  have hj : (fromFirst r h hg hp).j.toNat = b := by
    rw [(fromFirst_views r h hg hp).2.2.1,parent_nat r,(first_parent_cons r hp).1]
  have hm := (fromFirst r h hg hp).sourceMember
  rw [(fromFirst_views r h hg hp).2.2.2,hj] at hm
  have he := lookup_eq e.fixed hb hm
  exact ⟨hb,hj,he,by simpa only [he] using hkey⟩

theorem fixed_path_after (r : Cursor e st .equal) {b : Nat} {bs : List Nat}
    (hp : r.passed = b :: bs) : UpPath e.n r.index.toNat (e.n :: ([b] ++ bs ++ [r.index.toNat])) := by
  simpa [hp] using r.path

theorem inventory_from_entry (r : Cursor e st .equal) (h : First r cur) (hg : GrowthLayout e)
    {b : Nat} {bs : List Nat} (hp : r.passed = b :: bs) (ph : SparseHeapSlotRound.Phase) :
    ((SparseHeapSlotRound.ledgerAt (fromFirst r h hg hp) ph).owners.flatMap (fun ib => ib.2.members) ++
      (SparseHeapSlotRound.ledgerAt (fromFirst r h hg hp) ph).loose).Perm
      ((e.fixed.old.owners.flatMap fun ib => ib.2.members) ++ [initial.newNode]) := by
  have hi := SparseHeapSlotRound.pc_inventory (fromFirst r h hg hp) ph
  have hn : cur.newNode = initial.newNode := by simp [h.actual,testState,r.actual,cursorState]
  simpa only [(fromFirst_views r h hg hp).2.2.2,hn] using hi

theorem hole_timing (r : Cursor e st .equal) (h : First r cur) (hg : GrowthLayout e)
    {b : Nat} {bs : List Nat} (hp : r.passed = b :: bs) (ph : SparseHeapSlotRound.Phase) :
    (SparseHeapSlotRound.ledgerAt (fromFirst r h hg hp) ph).shape.hole =
      some (if SparseHeapSlotRound.isCopied ph then b else e.n) := by
  obtain ⟨_,hj,_,_⟩ := source_identity r h hg hp
  cases ph <;> simp only [SparseHeapSlotRound.ledgerAt,SparseHeapSlotRound.isCopied,
    SparseHeapSlotRound.holeShape,Bool.false_eq_true,if_false,if_true,hj,
    (fromFirst r h hg hp).atVirtual,(fromFirst_views r h hg hp).1]

theorem first_four_steps (r : Cursor e st .equal) (h : First r cur) (hg : GrowthLayout e)
    {b : Nat} {bs : List Nat} (hp : r.passed = b :: bs) :
    step cur = .next (SparseHeapSlotRound.afterGuard (fromFirst r h hg hp)) ∧
    step (SparseHeapSlotRound.afterGuard (fromFirst r h hg hp)) =
      .next (SparseHeapSlotRound.afterCopy (fromFirst r h hg hp)) ∧
    step (SparseHeapSlotRound.afterCopy (fromFirst r h hg hp)) =
      .next (SparseHeapSlotRound.afterSetI (fromFirst r h hg hp)) ∧
    step (SparseHeapSlotRound.afterSetI (fromFirst r h hg hp)) =
      .next (SparseHeapSlotRound.afterSetJ (fromFirst r h hg hp)) :=
  SparseHeapSlotRound.four_steps _

theorem post_path (r : Cursor e st .equal) (h : First r cur) (hg : GrowthLayout e)
    {b : Nat} {bs : List Nat} (hp : r.passed = b :: bs) :
    ∃ i j : UInt64,
      (SparseHeapSlotRound.afterSetJ (fromFirst r h hg hp)).i = .value i ∧
      (SparseHeapSlotRound.afterSetJ (fromFirst r h hg hp)).j = .value j ∧
      i.toNat = b ∧ j.toNat < b ∧
      UpPath j.toNat r.index.toNat (bs ++ [r.index.toNat]) := by
  obtain ⟨_,hj,_,_⟩ := source_identity r h hg hp
  obtain ⟨hn,hd,ha⟩ := next_parent r h hg hp
  refine ⟨(fromFirst r h hg hp).j,((fromFirst r h hg hp).j-1) >>> 1,rfl,rfl,hj,hd,?_⟩
  rw [hn]
  exact remaining_path r hp

theorem next_empty (r : Cursor e st .equal) (h : First r cur) (hg : GrowthLayout e)
    {b : Nat} (hp : r.passed = [b]) :
    (SparseHeapSlotRound.afterSetJ (fromFirst r h hg hp)).j = .value r.index := by
  have he : ((fromFirst r h hg hp).j-1) >>> 1 = r.index := by
    apply UInt64.toNat_inj.mp
    rw [(next_parent r h hg hp).1,remaining_empty r hp]
  simp only [SparseHeapSlotRound.afterSetJ,he]

theorem next_cons (r : Cursor e st .equal) (h : First r cur) (hg : GrowthLayout e)
    {b c : Nat} {cs : List Nat} (hp : r.passed = b :: c :: cs) :
    (((fromFirst r h hg hp).j-1) >>> 1).toNat = c := by
  rw [(next_parent r h hg hp).1,remaining_cons r hp]

theorem nodes_from_entry (r : Cursor e st .equal) (h : First r cur) (hg : GrowthLayout e)
    {b : Nat} {bs : List Nat} (hp : r.passed = b :: bs) :
    (SparseHeapSlotRound.afterSetJ (fromFirst r h hg hp)).memory.nodes = initial.memory.nodes :=
  (SparseHeapSlotRound.round_frame (fromFirst r h hg hp)).1.trans
    (congrArg HeapMemory.nodes (first_frame r h).1)

theorem new_node_from_entry (r : Cursor e st .equal) (h : First r cur) (hg : GrowthLayout e)
    {b : Nat} {bs : List Nat} (hp : r.passed = b :: bs) :
    (SparseHeapSlotRound.copiedNew (fromFirst r h hg hp)).node = e.newNode.node := rfl

end CLPoly.Impl.SparseHeapSlotFirstRound
