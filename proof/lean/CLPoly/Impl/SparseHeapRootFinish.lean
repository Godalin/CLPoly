/- S2b-8: fixed zero-guard/store/next endpoint, NOT a root loop runner.
   Plan: supervisor simulated S2b-7/R1. Old Joint stops before next changes. -/
import CLPoly.Impl.SparseHeapJointRound
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapRootFinish
open SparseDivState SparseHeapStep SparseHeapRelations SparseHeapEmpty SparseHeapAt
open SparseHeapRootInvariant SparseHeapJointRound SparseHeapNext
variable {initial st : SparseHeapStep.State} {e : SparseHeapRootInvariant.Entry initial}

theorem hole_zero (h : Joint e st .test) (hi : st.i = .value 0) : h.progress.hole = 0 :=
  (local_i h hi).symm

def storeState (_h : Joint e st .test) : SparseHeapStep.State := {st with point := .rootStore}
def pendingState (h : Joint e st .test) : SparseHeapStep.State :=
  {st with point := .rootNext, memory := writeAt h.heap 0 st.newNode}
def pendingNode (h : Joint e st .test) : NodeFacts (pendingState h).memory st.newNode :=
  nodeFacts_transport (tags h.heap 0 st.newNode) rfl h.newNode
def returnedState (h : Joint e st .test) : SparseHeapStep.State :=
  {st with point := .returned, memory := writeNext (pendingNode h) .null}

theorem zero_transition (h : Joint e st .test) (hi : st.i = .value 0) :
    transition st = .ok (storeState h) := by
  simp only [transition, validate_of_distinct h.distinct, except_bind_ok, h.point,
    phasePC, hi, value, except_pure, storeState, SparseHeapStep.advance]
  rfl

theorem store_transition (h : Joint e st .test) :
    transition (storeState h) = .ok (pendingState h) := by
  simp only [transition, storeState, validate_of_distinct h.distinct, except_bind_ok,
    write_ok h.distinct h.heap 0 st.newNode (by simpa using h.heap.writable),
    except_pure, pendingState]

theorem pending_distinct (h : Joint e st .test) : Distinct (pendingState h).memory :=
  sameTags_distinct (tags h.heap 0 st.newNode) h.distinct

theorem next_transition (h : Joint e st .test) :
    transition (pendingState h) = .ok (returnedState h) := by
  have hw := writeNext_ok (pending_distinct h) (pendingNode h) .null
  have hd := pending_distinct h
  simp only [pendingState] at hd hw
  simp only [transition, pendingState, validate_of_distinct hd, hw,
    except_bind_ok, except_pure, returnedState]

theorem zero_step (h : Joint e st .test) (hi : st.i = .value 0) :
    step st = .next (storeState h) := by rw [step, zero_transition h hi]; rfl
theorem store_step (h : Joint e st .test) :
    step (storeState h) = .next (pendingState h) := by rw [step, store_transition h]; rfl
theorem next_step (h : Joint e st .test) :
    step (pendingState h) = .returned (returnedState h) := by rw [step, next_transition h]; rfl

def storeJoint (h : Joint e st .test) (hi : st.i = .value 0) : Joint e (storeState h) .store :=
  {h with point := rfl
          locals := ⟨hi, hole_zero h hi⟩
          map := mapReframe h.map _ rfl rfl rfl
          pending := by intro he; cases he}

def pendingOwners (h : Joint e st .test) (hi : st.i = .value 0) :
    Ownership (pendingState h) (SparseHeapRootRound.holeShape (e.n+1) h.progress.hole) where
  owners := h.map.owners.owners
  domain := h.map.owners.domain
  slot := by
    intro ib hib
    obtain ⟨k, hk, hr⟩ := h.map.owners.slot ib hib
    have hn : k ≠ 0 := by
      intro he
      have hb := (SparseHeapMapOrder.owner_bounds h.map hib).2
      rw [hole_zero h hi] at hb
      apply hb
      simpa only [he, UInt64.toNat_zero] using hk.symm
    exact ⟨k, hk, (read_other h.distinct h.heap 0 k st.newNode hn
      (by simpa using h.heap.writable)).trans hr⟩
  chains := by
    intro ib hib
    have hc := h.map.owners.chains ib hib
    exact ⟨hc.1, chain_preserved h.distinct h.heap 0 st.newNode hc.2⟩
  candidate := none
  candidateRep := by intro b hb; cases hb
  noDuplicate := by simpa only [h.map.noCandidate] using h.map.owners.noDuplicate

def pendingMap (h : Joint e st .test) (hi : st.i = .value 0) : MapView e (pendingState h) h.progress where
  owners := pendingOwners h hi
  noCandidate := rfl
  actualMap := h.map.actualMap
  looseFresh := h.map.looseFresh
  inventory := h.map.inventory

theorem pending_root (h : Joint e st .test) :
    readHeap (pendingState h).memory st.heap 0 = .ok st.newNode :=
  read_target h.distinct h.heap 0 st.newNode (by simpa using h.heap.writable)

def pendingJoint (h : Joint e st .test) (hi : st.i = .value 0) : Joint e (pendingState h) .pending where
  progress := h.progress
  point := rfl
  locals := ⟨hi, hole_zero h hi⟩
  size := h.size
  heapSame := h.heapSame
  newSame := h.newSame
  frame := h.frame
  sSame := h.sSame
  i1Same := h.i1Same
  distinct := pending_distinct h
  nodesSame := h.nodesSame
  vectorsSame := h.vectorsSame
  primeSame := h.primeSame
  heap := pointerAfter h.heap 0 st.newNode
  sameHeapIndex := h.sameHeapIndex
  otherPointerObjects := by
    intro k hk
    have hki : k ≠ h.heap.idx := by simpa only [h.sameHeapIndex] using hk
    exact (putAt_other (putAt_of_bound (Array.getElem?_eq_some_iff.mp h.heap.slot).choose _) hki).trans
      (h.otherPointerObjects k hk)
  sameAllocation := h.sameAllocation
  sameOffset := h.sameOffset
  sameCount := h.sameCount
  capacity := h.capacity
  newNode := pendingNode h
  mono := h.mono
  quotientSame := h.quotientSame
  iteratorSame := h.iteratorSame
  nextUnchanged := h.nextUnchanged
  map := pendingMap h hi
  pending := by intro _; exact pending_root h

def finalNode (h : Joint e st .test) : NodeFacts (returnedState h).memory st.newNode :=
  afterWrite (pendingNode h) .null

theorem final_distinct (h : Joint e st .test) : Distinct (returnedState h).memory :=
  sameTags_distinct (writeNext_tags (pendingNode h) .null) (pending_distinct h)

theorem final_chain (h : Joint e st .test) : Chain (returnedState h).memory e.key st.newNode [st.newNode] :=
  Chain.cons st.newNode .null [] (finalNode h).idx (finalNode h).offset.toNat
    (finalNode h).obj (finalNode h).node (node_resolves (final_distinct h) (finalNode h))
    h.mono rfl Chain.nil (by simp)

theorem final_root (h : Joint e st .test) :
    readHeap (returnedState h).memory st.heap 0 = .ok st.newNode :=
  (readHeap_writeNext (pendingNode h) .null 0).trans (pending_root h)

end CLPoly.Impl.SparseHeapRootFinish
