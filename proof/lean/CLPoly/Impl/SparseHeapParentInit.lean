/- S2b-12 actual four-step non-root selection. No size growth. -/
import CLPoly.Impl.SparseHeapParentState
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapParentInit
open SparseDivState SparseHeapStep SparseHeapRelations SparseHeapEmpty SparseHeapFixedMap SparseHeapParent
variable {initial : SparseHeapStep.State}

def equalState (_e : Entry initial) : SparseHeapStep.State := {initial with point := .equalGuard}
def guardState (_e : Entry initial) : SparseHeapStep.State := {initial with point := .rootGuard}
def initState (_e : Entry initial) : SparseHeapStep.State := {initial with point := .parentInit}
def testState (_e : Entry initial) : SparseHeapStep.State :=
  cursorState initial .test ((initial.heapSize-1) >>> 1)

theorem size_nonzero (e : Entry initial) : initial.heapSize ≠ 0 := by
  intro he
  have hs := e.size
  have hp := e.positive
  rw [he] at hs
  simp only [UInt64.toNat_zero] at hs
  omega

theorem root_unequal (e : Entry initial) : e.key ≠ (bucket e.fixed 0 e.positive).key := by
  intro he
  have hh := Int64.lt_iff_toInt_lt.mp e.smaller
  rw [he] at hh
  omega

theorem root_not_greater (e : Entry initial) : ¬e.key > (bucket e.fixed 0 e.positive).key := by
  intro he
  have hh := Int64.lt_iff_toInt_lt.mp he
  have hl := Int64.lt_iff_toInt_lt.mp e.smaller
  omega

theorem enter_transition (e : Entry initial) (he : initial.point = .insertEnter) :
    transition initial = .ok (equalState e) := by
  have hb : (initial.heapSize == 0) = false := by simpa using size_nonzero e
  simp only [transition,validate_of_distinct e.distinct,except_bind_ok,he,
    entry_extent e,hb,Bool.false_eq_true,if_false,SparseHeapStep.advance,except_pure,equalState]

theorem equal_transition (e : Entry initial) : transition (equalState e) = .ok (guardState e) := by
  have hb : (e.key == (bucket e.fixed 0 e.positive).key) = false := by simpa using root_unequal e
  have hr : heapMono initial.memory initial.heap 0 = .ok (bucket e.fixed 0 e.positive).key := by
    simpa only [UInt64.toNat_zero] using bucket_mono e 0 (by simpa using e.positive)
  simp only [transition,equalState,validate_of_distinct e.distinct,except_bind_ok,
    new_mono e,hr,hb,Bool.false_eq_true,if_false,except_pure,SparseHeapStep.advance,guardState]

theorem guard_transition (e : Entry initial) : transition (guardState e) = .ok (initState e) := by
  have hr : heapMono initial.memory initial.heap 0 = .ok (bucket e.fixed 0 e.positive).key := by
    simpa only [UInt64.toNat_zero] using bucket_mono e 0 (by simpa using e.positive)
  simp only [transition,guardState,validate_of_distinct e.distinct,except_bind_ok,
    new_mono e,hr,if_neg (root_not_greater e),except_pure,SparseHeapStep.advance,initState]

theorem init_transition (e : Entry initial) : transition (initState e) = .ok (testState e) := by
  simp only [transition,initState,validate_of_distinct e.distinct,except_bind_ok,
    except_pure,testState,cursorState,phasePC]

theorem four_steps (e : Entry initial) (he : initial.point = .insertEnter) :
    step initial = .next (equalState e) ∧ step (equalState e) = .next (guardState e) ∧
    step (guardState e) = .next (initState e) ∧ step (initState e) = .next (testState e) := by
  simp only [step,enter_transition e he,equal_transition e,guard_transition e,init_transition e]
  exact ⟨rfl,rfl,rfl,rfl⟩

theorem parent_nat (e : Entry initial) :
    ((initial.heapSize-1) >>> 1).toNat = parentNat e.n := by
  have hp : 0 < initial.heapSize.toNat := by rw [e.size]; exact e.positive
  rw [parent_machine hp,e.size]

def firstCursor (e : Entry initial) : Cursor e (testState e) .test where
  index := (initial.heapSize-1) >>> 1
  actual := rfl
  bound := by rw [parent_nat e]; exact parentNat_lt e.positive
  passed := []
  path := by
    rw [parent_nat e]
    exact .step e.n (parentNat e.n) [parentNat e.n] e.positive (.here _)
  crossed := by intro k hk; cases hk
  positiveGuard := by intro he; cases he
  stopped := by intro he; cases he

theorem initialized (e : Entry initial) (he : initial.point = .insertEnter) :
    step initial = .next (equalState e) ∧ step (equalState e) = .next (guardState e) ∧
    step (guardState e) = .next (initState e) ∧ step (initState e) = .next (testState e) ∧
    Nonempty (Cursor e (testState e) .test) := by
  obtain ⟨h1,h2,h3,h4⟩ := four_steps e he
  exact ⟨h1,h2,h3,h4,⟨firstCursor e⟩⟩

theorem prefix_frames (e : Entry initial) :
    (equalState e).memory = initial.memory ∧ (guardState e).memory = initial.memory ∧
    (initState e).memory = initial.memory ∧ (testState e).memory = initial.memory ∧
    (equalState e).i1 = initial.i1 ∧ (guardState e).i1 = initial.i1 ∧
    (initState e).i1 = initial.i1 ∧ (testState e).i1 = .value ((initial.heapSize-1) >>> 1) ∧
    ((testState e).heapSize,(testState e).i,(testState e).j,(testState e).s,(testState e).frame) =
      (initial.heapSize,initial.i,initial.j,initial.s,initial.frame) :=
  ⟨rfl,rfl,rfl,rfl,rfl,rfl,rfl,rfl,rfl⟩
end CLPoly.Impl.SparseHeapParentInit
