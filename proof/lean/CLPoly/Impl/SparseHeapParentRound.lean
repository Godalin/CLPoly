/- S2b-12 parent test/update one round; false test stops at parentEqual. -/
import CLPoly.Impl.SparseHeapParentInit
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapParentRound
open SparseDivState SparseHeapStep SparseHeapRelations SparseHeapEmpty SparseHeapFixedMap SparseHeapParent
variable {initial st : SparseHeapStep.State} {e : Entry initial}

def updateState (_r : Cursor e st .test) : SparseHeapStep.State := {st with point := .parentUpdate}
def equalState (_r : Cursor e st .test) : SparseHeapStep.State := {st with point := .parentEqual}
def nextTest (r : Cursor e st .update) : SparseHeapStep.State :=
  {st with point := .parentTest,i1 := .value ((r.index-1) >>> 1)}

theorem guard_positive (r : Cursor e st .test)
    (hg : e.key > (bucket e.fixed r.index.toNat r.bound).key) : 0 < r.index.toNat := by
  by_cases hp : 0 < r.index.toNat
  · exact hp
  have hz : r.index.toNat = 0 := by omega
  have hg' : e.key > (bucket e.fixed 0 e.positive).key := by simpa only [hz] using hg
  have h1 := Int64.lt_iff_toInt_lt.mp hg'
  have h2 := Int64.lt_iff_toInt_lt.mp e.smaller
  omega

theorem test_true_transition (r : Cursor e st .test)
    (hg : e.key > (bucket e.fixed r.index.toNat r.bound).key) :
    transition st = .ok (updateState r) := by
  simp only [transition,r.actual,cursorState,phasePC,validate_of_distinct e.distinct,
    except_bind_ok,new_mono e,bucket_mono e r.index r.bound,value,if_pos hg,
    except_pure,SparseHeapStep.advance,updateState]

theorem test_false_transition (r : Cursor e st .test)
    (hg : ¬e.key > (bucket e.fixed r.index.toNat r.bound).key) :
    transition st = .ok (equalState r) := by
  simp only [transition,r.actual,cursorState,phasePC,validate_of_distinct e.distinct,
    except_bind_ok,new_mono e,bucket_mono e r.index r.bound,value,if_neg hg,
    except_pure,SparseHeapStep.advance,equalState]

def updateCursor (r : Cursor e st .test)
    (hg : e.key > (bucket e.fixed r.index.toNat r.bound).key) : Cursor e (updateState r) .update where
  index := r.index
  actual := by simp only [updateState,r.actual,cursorState,phasePC]
  bound := r.bound
  passed := r.passed
  path := r.path
  crossed := r.crossed
  positiveGuard := by intro _; exact hg
  stopped := by intro he; cases he

def equalCursor (r : Cursor e st .test)
    (hg : ¬e.key > (bucket e.fixed r.index.toNat r.bound).key) : Cursor e (equalState r) .equal where
  index := r.index
  actual := by simp only [equalState,r.actual,cursorState,phasePC]
  bound := r.bound
  passed := r.passed
  path := r.path
  crossed := r.crossed
  positiveGuard := by intro he; cases he
  stopped := by intro _; exact Int64.not_lt.mp hg

theorem update_positive (r : Cursor e st .update) : 0 < r.index.toNat := by
  have hg := r.positiveGuard rfl
  by_cases hp : 0 < r.index.toNat
  · exact hp
  have hz : r.index.toNat = 0 := by omega
  have hg' : e.key > (bucket e.fixed 0 e.positive).key := by simpa only [hz] using hg
  have h1 := Int64.lt_iff_toInt_lt.mp hg'
  have h2 := Int64.lt_iff_toInt_lt.mp e.smaller
  omega

theorem update_parent (r : Cursor e st .update) :
    ((r.index-1) >>> 1).toNat = parentNat r.index.toNat := parent_machine (update_positive r)

theorem update_decreases (r : Cursor e st .update) : ((r.index-1) >>> 1).toNat < r.index.toNat := by
  rw [update_parent r]
  exact parentNat_lt (update_positive r)

theorem update_transition (r : Cursor e st .update) : transition st = .ok (nextTest r) := by
  simp only [transition,r.actual,cursorState,phasePC,validate_of_distinct e.distinct,
    except_bind_ok,value,except_pure,nextTest]

def nextCursor (r : Cursor e st .update) : Cursor e (nextTest r) .test where
  index := (r.index-1) >>> 1
  actual := by simp only [nextTest,r.actual,cursorState,phasePC]
  bound := by have := update_decreases r; have := r.bound; omega
  passed := r.passed ++ [r.index.toNat]
  path := by
    have hh := extend_parent r.path (update_positive r)
    simpa only [update_parent r,List.cons_append,List.append_assoc] using hh
  crossed := by
    intro k hk
    rcases List.mem_append.mp hk with hold | hlast
    · exact r.crossed k hold
    · have he : k = r.index.toNat := by simpa only [List.mem_singleton] using hlast
      subst k
      exact ⟨r.bound,r.positiveGuard rfl⟩
  positiveGuard := by intro he; cases he
  stopped := by intro he; cases he

theorem true_step (r : Cursor e st .test)
    (hg : e.key > (bucket e.fixed r.index.toNat r.bound).key) : step st = .next (updateState r) := by
  rw [step,test_true_transition r hg]
  rfl

theorem update_step (r : Cursor e st .update) : step st = .next (nextTest r) := by
  rw [step,update_transition r]
  rfl

theorem false_step (r : Cursor e st .test)
    (hg : ¬e.key > (bucket e.fixed r.index.toNat r.bound).key) : step st = .next (equalState r) := by
  rw [step,test_false_transition r hg]
  rfl

/-- Fixed two-step round and same-state relation views; not a loop runner. -/
theorem two_steps (r : Cursor e st .test)
    (hg : e.key > (bucket e.fixed r.index.toNat r.bound).key) :
    step st = .next (updateState r) ∧
    step (updateState r) = .next (nextTest (updateCursor r hg)) ∧
    Nonempty (Cursor e (updateState r) .update) ∧
    Nonempty (Cursor e (nextTest (updateCursor r hg)) .test) :=
  ⟨true_step r hg,update_step _,⟨updateCursor r hg⟩,⟨nextCursor _⟩⟩

/-- Actual Cell/PC observation; unsupported or missing fields are errors. -/
def rank (s : SparseHeapStep.State) : Except AccessError (Nat × Nat) := do
  let i ← value s.i1
  match s.point with
  | .parentTest => return (i.toNat,1)
  | .parentUpdate | .parentEqual => return (i.toNat,0)
  | _ => throw .wrongControlPoint

theorem test_rank (r : Cursor e st .test) :
    rank st = .ok (r.index.toNat,1) ∧ rank (updateState r) = .ok (r.index.toNat,0) ∧
    Prod.Lex (· < ·) (· < ·) (r.index.toNat,0) (r.index.toNat,1) := by
  refine ⟨?_,?_,Prod.Lex.right _ (by decide : 0 < 1)⟩ <;>
    simp only [rank,r.actual,cursorState,phasePC,updateState,value,except_bind_ok,except_pure]

theorem update_rank (r : Cursor e st .update) :
    rank st = .ok (r.index.toNat,0) ∧ rank (nextTest r) = .ok (((r.index-1) >>> 1).toNat,1) ∧
    Prod.Lex (· < ·) (· < ·) (((r.index-1) >>> 1).toNat,1) (r.index.toNat,0) := by
  refine ⟨?_,?_,Prod.Lex.left _ _ (update_decreases r)⟩ <;>
    simp only [rank,r.actual,cursorState,phasePC,nextTest,value,except_bind_ok,except_pure]

theorem round_frame (r : Cursor e st .test)
    (hg : e.key > (bucket e.fixed r.index.toNat r.bound).key) :
    (nextTest (updateCursor r hg)).memory = st.memory ∧
    ((nextTest (updateCursor r hg)).heapSize,(nextTest (updateCursor r hg)).i,
      (nextTest (updateCursor r hg)).j,(nextTest (updateCursor r hg)).s,
      (nextTest (updateCursor r hg)).heap,(nextTest (updateCursor r hg)).newNode,
      (nextTest (updateCursor r hg)).frame) =
      (st.heapSize,st.i,st.j,st.s,st.heap,st.newNode,st.frame) := ⟨rfl,rfl⟩

theorem false_exit (r : Cursor e st .test)
    (hg : ¬e.key > (bucket e.fixed r.index.toNat r.bound).key) :
    step st = .next (equalState r) ∧ Nonempty (Cursor e (equalState r) .equal) ∧
    e.key ≤ (bucket e.fixed r.index.toNat r.bound).key :=
  ⟨false_step r hg,⟨equalCursor r hg⟩,Int64.not_lt.mp hg⟩
end CLPoly.Impl.SparseHeapParentRound
