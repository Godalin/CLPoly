/- S2b-16 first slotTest ledger and ancestry only; no slotTest execution. -/
import CLPoly.Impl.SparseHeapSlotInit
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapSlotFirst
open SparseDivState SparseHeapStep SparseHeapParent SparseHeapRelations SparseHeapFixedMap SparseHeapEmpty
open SparseHeapSlotInit SparseHeapPath
variable {initial st : SparseHeapStep.State} {e : Entry initial}

def firstShape (n : Nat) : Shape := ⟨n+1,some n,none,none⟩

theorem first_domain (n : Nat) : ownedIndices (firstShape n) = List.range n :=
  SparseHeapRootInvariant.initial_domain n

def firstOwners (r : Cursor e st .equal) : Ownership (testState r) (firstShape e.n) where
  owners := e.fixed.old.owners
  domain := (domain e.fixed).trans (first_domain e.n).symm
  slot := by intro ib hi; simpa only [testState,r.actual,cursorState] using e.fixed.old.slot ib hi
  chains := by intro ib hi; simpa only [testState,r.actual,cursorState] using e.fixed.old.chains ib hi
  candidate := none
  candidateRep := by intro b hb; cases hb
  noDuplicate := by simpa only [e.fixed.noCandidate] using e.fixed.old.noDuplicate

theorem first_order (r : Cursor e st .equal) : OrderedOutside (firstOwners r) [] := e.fixed.order

theorem first_inventory (r : Cursor e st .equal) :
    Conserves (firstOwners r) [(testState r).newNode]
      ((e.fixed.old.owners.flatMap fun ib => ib.2.members) ++ [initial.newNode]) := by
  simp only [Conserves,firstOwners,Option.toList_none,List.flatMap_nil,List.append_nil,
    testState,r.actual,cursorState]
  exact List.Perm.refl _

theorem first_nodup (r : Cursor e st .equal) :
    ((firstOwners r).owners.flatMap (fun ib => ib.2.members) ++ [(testState r).newNode]).Nodup := by
  apply List.nodup_append.mpr
  refine ⟨?_,by simp,?_⟩
  · simpa only [firstOwners,Option.toList_none,List.flatMap_nil,List.append_nil] using
      (firstOwners r).noDuplicate
  · intro a ha b hb he
    have hb' : b = (testState r).newNode := by simpa only [List.mem_singleton] using hb
    apply e.fresh
    simpa only [firstOwners,he,hb',testState,r.actual,cursorState] using ha

/-- The path begins with the actual first parent. No virtual bucket lookup. -/
theorem first_parent_path (r : Cursor e st .equal) :
    UpPath (parentNat e.n) r.index.toNat (r.passed ++ [r.index.toNat]) := by
  cases hp : r.passed with
  | nil =>
    have hh := adjacent (pre := []) (c := e.n) (d := r.index.toNat) (post := []) r.path (by simp [hp])
    simpa only [hh.2.1,hp,List.nil_append] using hh.2.2
  | cons b bs =>
    have hh := adjacent (pre := []) (c := e.n) (d := b) (post := bs ++ [r.index.toNat]) r.path (by simp [hp])
    simpa only [hh.2.1,hp,List.cons_append] using hh.2.2

theorem first_parent_empty (r : Cursor e st .equal) (hp : r.passed = []) :
    parentNat e.n = r.index.toNat := by
  have hh := adjacent (pre := []) (c := e.n) (d := r.index.toNat) (post := []) r.path (by simp [hp])
  exact hh.2.1

theorem first_parent_cons (r : Cursor e st .equal) {b : Nat} {bs : List Nat}
    (hp : r.passed = b :: bs) : parentNat e.n = b ∧ r.index.toNat < b ∧
      ∃ hb : b < e.n, (bucket e.fixed b hb).key < e.key := by
  have hh := adjacent (pre := []) (c := e.n) (d := b) (post := bs ++ [r.index.toNat]) r.path (by simp [hp])
  have hd := descending hh.2.2
  have hlt := (List.pairwise_cons.mp hd).1 r.index.toNat (by simp)
  exact ⟨hh.2.1,hlt,r.crossed b (by simp [hp])⟩

theorem first_guard_zero (r : Cursor e st .equal) (hp : r.passed = []) :
    ((st.heapSize-1) >>> 1) = r.index := by
  apply UInt64.toNat_inj.mp
  rw [parent_nat r,first_parent_empty r hp]

theorem first_guard_move (r : Cursor e st .equal) {b : Nat} {bs : List Nat}
    (hp : r.passed = b :: bs) : ((st.heapSize-1) >>> 1) ≠ r.index := by
  intro he
  have hn := congrArg UInt64.toNat he
  rw [parent_nat r,(first_parent_cons r hp).1] at hn
  have := (first_parent_cons r hp).2.1
  omega

/-- Constructed only AFTER the real four-step initialization. -/
structure First (r : Cursor e st .equal) (out : SparseHeapStep.State) where
  actual : out = testState r
  strict : e.key < (bucket e.fixed r.index.toNat r.bound).key
  size : out.heapSize.toNat = e.n+1
  i : out.i = .value st.heapSize
  iNat : st.heapSize.toNat = e.n
  j : out.j = .value ((st.heapSize-1) >>> 1)
  jNat : ((st.heapSize-1) >>> 1).toNat = parentNat e.n
  ancestor : out.i1 = .value r.index
  path : UpPath (parentNat e.n) r.index.toNat (r.passed ++ [r.index.toNat])
  owners : Ownership out (firstShape e.n)
  oldOwners : owners.owners = e.fixed.old.owners
  noCandidate : owners.candidate = none
  order : OrderedOutside owners []
  inventory : Conserves owners [out.newNode]
    ((e.fixed.old.owners.flatMap fun ib => ib.2.members) ++ [initial.newNode])
  noDuplicate : (owners.owners.flatMap (fun ib => ib.2.members) ++ [out.newNode]).Nodup

/-- No store or new.next write has occurred; hole n has no bucket. -/
def first (r : Cursor e st .equal) (hg : GrowthLayout e)
    (hne : e.key ≠ (bucket e.fixed r.index.toNat r.bound).key) : First r (testState r) where
  actual := rfl
  strict := strict_key r hne
  size := by simpa only [testState,r.actual,cursorState] using increment_nat hg
  i := rfl
  iNat := by simpa only [r.actual,cursorState] using e.size
  j := rfl
  jNat := parent_nat r
  ancestor := by simp [testState,r.actual,cursorState]
  path := first_parent_path r
  owners := firstOwners r
  oldOwners := rfl
  noCandidate := rfl
  order := first_order r
  inventory := first_inventory r
  noDuplicate := first_nodup r

theorem four_steps_initialized (r : Cursor e st .equal) (hg : GrowthLayout e)
    (hne : e.key ≠ (bucket e.fixed r.index.toNat r.bound).key) :
    step st = .next (initIState r) ∧ step (initIState r) = .next (incrementState r) ∧
    step (incrementState r) = .next (initJState r) ∧ step (initJState r) = .next (testState r) ∧
    Nonempty (First r (testState r)) := by
  obtain ⟨h1,h2,h3,h4⟩ := four_steps r hne
  exact ⟨h1,h2,h3,h4,⟨first r hg hne⟩⟩

theorem first_frame (r : Cursor e st .equal) {out : SparseHeapStep.State} (h : First r out) :
    out.memory = initial.memory ∧ out.point = .slotTest ∧
    (out.heap,out.newNode,out.s,out.frame,out.i1) =
      (st.heap,st.newNode,st.s,st.frame,st.i1) := by
  rw [h.actual]
  exact ⟨by simpa only [testState] using (cursor_frame r).1,rfl,rfl⟩

theorem first_domain_view (r : Cursor e st .equal) {out : SparseHeapStep.State} (h : First r out) :
    h.owners.owners.map Prod.fst = List.range e.n := by
  rw [h.oldOwners]
  exact domain e.fixed

theorem first_new_node (r : Cursor e st .equal) {out : SparseHeapStep.State} (h : First r out) :
    ∃ p : NodeFacts out.memory out.newNode,
      p.node = e.newNode.node ∧ p.node.next = e.newNode.node.next := by
  have hm := (first_frame r h).1
  have hn : out.newNode = initial.newNode := by simp [h.actual,testState,r.actual,cursorState]
  rw [hm,hn]
  exact ⟨e.newNode,rfl,rfl⟩

end CLPoly.Impl.SparseHeapSlotFirst
