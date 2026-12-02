/- S2b-17 finite first-round fixture; no next-test or fill execution. -/
import CLPoly.Impl.SparseHeapSlotFirstRound
import CLPoly.Impl.SparseHeapSlotMoveExample
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapSlotRoundExample
open SparseDivState SparseHeapStep SparseHeapSlotRound SparseHeapSlotFirst SparseHeapSlotInit

def initial : SparseHeapStep.State :=
  {SparseHeapSlotMoveExample.stoppedState with point := .slotTest,heapSize := 8,i := .value 7,j := .value 3}

def firstProof : First SparseHeapSlotMoveExample.atStop initial := first SparseHeapSlotMoveExample.atStop SparseHeapSlotMoveExample.growth SparseHeapSlotMoveExample.unequal

def layout : SparseHeapSlotRound.Entry initial where
  point := rfl
  i := 7
  j := 3
  iCell := rfl
  jCell := rfl
  positive := by decide
  parent := rfl
  virtualSlot := 7
  size := rfl
  atVirtual := rfl
  a := 1
  aCell := rfl
  guardNe := by decide
  sourcePositive := by decide
  distinct := SparseHeapSlotMoveExample.distinct
  heap := SparseHeapSlotMoveExample.heapFacts
  destination := by decide
  old := firstOwners SparseHeapSlotMoveExample.atStop
  noCandidate := rfl
  oldOrder := first_order SparseHeapSlotMoveExample.atStop
  source := SparseHeapSlotMoveExample.bucket 3
  sourceMember := by change (3,SparseHeapSlotMoveExample.bucket 3) ∈ SparseHeapSlotMoveExample.owners; simp [SparseHeapSlotMoveExample.owners]
  newNode := SparseHeapSlotMoveExample.nodeFacts (7 : Fin 8)
  fresh := by decide

noncomputable def generic := SparseHeapSlotFirstRound.fromFirst SparseHeapSlotMoveExample.atStop firstProof SparseHeapSlotMoveExample.growth (b := 3) (bs := []) rfl

/-- Finite step determinism connects every concrete runtime view to First's view. -/
theorem generic_views : ∀ ph : Phase, stateAt generic ph = stateAt layout ph := by
  obtain ⟨g1,g2,g3,g4⟩ := four_steps generic
  obtain ⟨l1,l2,l3,l4⟩ := four_steps layout
  have h1 : afterGuard generic = afterGuard layout := Outcome.next.inj (g1.symm.trans l1)
  have g2' : step (afterGuard layout) = .next (afterCopy generic) := by rw [← h1]; exact g2
  have h2 : afterCopy generic = afterCopy layout := Outcome.next.inj (g2'.symm.trans l2)
  have g3' : step (afterCopy layout) = .next (afterSetI generic) := by rw [← h2]; exact g3
  have h3 : afterSetI generic = afterSetI layout := Outcome.next.inj (g3'.symm.trans l3)
  have g4' : step (afterSetI layout) = .next (afterSetJ generic) := by rw [← h3]; exact g4
  have h4 : afterSetJ generic = afterSetJ layout := Outcome.next.inj (g4'.symm.trans l4)
  intro ph
  cases ph with
  | test => rfl
  | move => exact h1
  | setI => exact h2
  | setJ => exact h3
  | nextTest => exact h4

theorem source_target_duplicate :
    readHeap (afterCopy layout).memory initial.heap 7 = .ok (SparseHeapSlotMoveExample.addr 3) ∧
    readHeap (afterCopy layout).memory initial.heap 3 = .ok (SparseHeapSlotMoveExample.addr 3) :=
  ⟨target_read layout,source_old_value_kept layout⟩

theorem lawful : Nonempty (First SparseHeapSlotMoveExample.atStop initial) ∧
    SparseHeapSlotMoveExample.pointers.slots[8]? = some .uninitialized ∧ SparseHeapSlotMoveExample.entry.newNode.node.next = .uninitialized :=
  ⟨⟨firstProof⟩,rfl,rfl⟩
end CLPoly.Impl.SparseHeapSlotRoundExample
