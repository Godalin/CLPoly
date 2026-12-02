/- S2b-16 strict dispatch and four-step slot initialization only. -/
import CLPoly.Impl.SparseHeapParentRound
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapSlotInit
open SparseDivState SparseHeapStep SparseHeapParent SparseHeapRelations SparseHeapFixedMap SparseHeapEmpty
variable {initial st : SparseHeapStep.State} {e : Entry initial}

/-- Local growth layout, NOT a strengthening of the frozen Parent.Entry.
    Native allocation/caller provenance remains open. -/
def GrowthLayout (e : Entry initial) : Prop := e.heap.offset.toNat+e.n+1 ≤ e.heap.count.toNat

theorem growth_bound (hg : GrowthLayout e) : e.n+1 < 2^64 := by
  have hu := UInt64.toNat_lt e.heap.count
  unfold GrowthLayout at hg
  omega

theorem increment_nat (hg : GrowthLayout e) : (initial.heapSize+1).toNat = e.n+1 := by
  rw [UInt64.toNat_add]
  change (initial.heapSize.toNat+1) % 2^64 = e.n+1
  rw [e.size]
  exact Nat.mod_eq_of_lt (growth_bound hg)

theorem strict_key (r : Cursor e st .equal)
    (hne : e.key ≠ (bucket e.fixed r.index.toNat r.bound).key) :
    e.key < (bucket e.fixed r.index.toNat r.bound).key := by
  have hle := Int64.le_iff_toInt_le.mp (r.stopped rfl)
  have hni : e.key.toInt ≠ (bucket e.fixed r.index.toNat r.bound).key.toInt := by
    intro he
    exact hne (Int64.toInt_inj.mp he)
  apply Int64.lt_iff_toInt_lt.mpr
  omega

def initIState (_r : Cursor e st .equal) : SparseHeapStep.State := {st with point := .slotInitI}
def incrementState (_r : Cursor e st .equal) : SparseHeapStep.State :=
  {st with point := .slotIncrement,i := .value st.heapSize}
def initJState (_r : Cursor e st .equal) : SparseHeapStep.State :=
  {st with point := .slotInitJ,i := .value st.heapSize,heapSize := st.heapSize+1}
def testState (_r : Cursor e st .equal) : SparseHeapStep.State :=
  {st with
    point := .slotTest
    i := .value st.heapSize
    heapSize := st.heapSize+1
    j := .value ((st.heapSize-1) >>> 1)}

theorem dispatch_transition (r : Cursor e st .equal)
    (hne : e.key ≠ (bucket e.fixed r.index.toNat r.bound).key) :
    transition st = .ok (initIState r) := by
  have hb : (e.key == (bucket e.fixed r.index.toNat r.bound).key) = false := by simpa using hne
  simp only [transition,r.actual,cursorState,phasePC,validate_of_distinct e.distinct,
    except_bind_ok,new_mono e,bucket_mono e r.index r.bound,value,hb,Bool.false_eq_true,
    if_false,except_pure,SparseHeapStep.advance,initIState]

theorem initI_transition (r : Cursor e st .equal) :
    transition (initIState r) = .ok (incrementState r) := by
  simp only [transition,initIState,r.actual,cursorState,validate_of_distinct e.distinct,
    except_bind_ok,except_pure,incrementState]

theorem increment_transition (r : Cursor e st .equal) :
    transition (incrementState r) = .ok (initJState r) := by
  simp only [transition,incrementState,r.actual,cursorState,validate_of_distinct e.distinct,
    except_bind_ok,except_pure,initJState]

theorem initJ_transition (r : Cursor e st .equal) :
    transition (initJState r) = .ok (testState r) := by
  simp only [transition,initJState,r.actual,cursorState,validate_of_distinct e.distinct,
    except_bind_ok,value,except_pure,testState]

theorem four_steps (r : Cursor e st .equal)
    (hne : e.key ≠ (bucket e.fixed r.index.toNat r.bound).key) :
    step st = .next (initIState r) ∧ step (initIState r) = .next (incrementState r) ∧
    step (incrementState r) = .next (initJState r) ∧ step (initJState r) = .next (testState r) := by
  simp only [step,dispatch_transition r hne,initI_transition r,increment_transition r,initJ_transition r]
  exact ⟨rfl,rfl,rfl,rfl⟩

theorem parent_nat (r : Cursor e st .equal) :
    ((st.heapSize-1) >>> 1).toNat = parentNat e.n := by
  simpa only [r.actual,cursorState] using SparseHeapParentInit.parent_nat e

theorem all_memory_frame (r : Cursor e st .equal) :
    (initIState r).memory = st.memory ∧ (incrementState r).memory = st.memory ∧
    (initJState r).memory = st.memory ∧ (testState r).memory = st.memory ∧
    st.memory = initial.memory := ⟨rfl,rfl,rfl,rfl,(cursor_frame r).1⟩

theorem local_timing (r : Cursor e st .equal) :
    ((initIState r).heapSize,(initIState r).i,(initIState r).j,(initIState r).i1) =
      (st.heapSize,st.i,st.j,st.i1) ∧
    ((incrementState r).heapSize,(incrementState r).i,(incrementState r).j,(incrementState r).i1) =
      (st.heapSize,.value st.heapSize,st.j,st.i1) ∧
    ((initJState r).heapSize,(initJState r).i,(initJState r).j,(initJState r).i1) =
      (st.heapSize+1,.value st.heapSize,st.j,st.i1) ∧
    ((testState r).heapSize,(testState r).i,(testState r).j,(testState r).i1) =
      (st.heapSize+1,.value st.heapSize,.value ((st.heapSize-1) >>> 1),st.i1) := ⟨rfl,rfl,rfl,rfl⟩

end CLPoly.Impl.SparseHeapSlotInit
