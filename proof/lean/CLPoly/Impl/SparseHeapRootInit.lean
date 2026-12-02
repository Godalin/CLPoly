/- S2b-9 actual six-step root selection/initialization.
   Supervisor simulated S2b-8/R1. No loop or executable choice of memory. -/
import CLPoly.Impl.SparseHeapRootReturned
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapRootInit
open SparseDivState SparseHeapStep SparseHeapRelations SparseHeapEmpty
open SparseHeapRootInvariant SparseHeapFixedMap SparseHeapPath
variable {initial : SparseHeapStep.State}

theorem capacity_bound (e : SparseHeapRootInvariant.Entry initial) : e.n+1 < 2^64 := by
  have hc := e.capacity
  have hu := UInt64.toNat_lt e.heap.count
  omega

theorem increment_nat (e : SparseHeapRootInvariant.Entry initial) :
    (initial.heapSize+1).toNat = e.n+1 := by
  rw [UInt64.toNat_add]
  change (initial.heapSize.toNat+1) % 2^64 = e.n+1
  rw [e.size]
  exact Nat.mod_eq_of_lt (capacity_bound e)

theorem size_nonzero (e : SparseHeapRootInvariant.Entry initial) : initial.heapSize ≠ 0 := by
  intro he
  have hs := e.size
  have hp := e.positive
  rw [he] at hs
  simp only [UInt64.toNat_zero] at hs
  omega

noncomputable def rootBucket (e : SparseHeapRootInvariant.Entry initial) : Bucket :=
  bucket e.fixed 0 e.positive

theorem root_read (e : SparseHeapRootInvariant.Entry initial) :
    readHeap initial.memory initial.heap 0 = .ok (rootBucket e).head := by
  obtain ⟨k,hk,hr⟩ := actual_slot e.fixed 0 e.positive
  have hz : k = 0 := UInt64.toNat_inj.mp hk
  simpa only [hz] using hr

theorem chain_mono {m : HeapMemory} {key : Int64} {head : Address} {members : List Address}
    (hn : members ≠ []) (h : Chain m key head members) : mono m head = .ok key := by
  cases h with
  | nil => exact False.elim (hn rfl)
  | cons p q tail idx pos obj n hr hm hnext rest hf =>
    simp only [mono, hr, except_bind_ok, hm, value]

theorem root_mono (e : SparseHeapRootInvariant.Entry initial) :
    heapMono initial.memory initial.heap 0 = .ok (rootBucket e).key := by
  have hc := actual_chain e.fixed 0 e.positive
  simp only [heapMono, root_read e, except_bind_ok]
  exact chain_mono hc.1 hc.2

theorem new_mono (e : SparseHeapRootInvariant.Entry initial) :
    mono initial.memory initial.newNode = .ok e.key := by
  simp only [mono, node_resolves e.distinct e.newNode, except_bind_ok, e.mono, value]

theorem unequal_keys (e : SparseHeapRootInvariant.Entry initial) : e.key ≠ (rootBucket e).key := by
  intro he
  have hb := Int64.lt_iff_toInt_lt.mp e.bigger
  change (rootBucket e).key.toInt < e.key.toInt at hb
  rw [he] at hb
  omega

theorem entry_extent (e : SparseHeapRootInvariant.Entry initial) : entryExtent initial = .ok () := by
  have hb : ¬e.heap.offset.toNat + initial.heapSize.toNat > e.heap.obj.slots.size := by
    have hc := e.capacity
    rw [e.size, ← e.heap.extent]
    omega
  simp only [entryExtent, pointer_resolves e.distinct e.heap, except_bind_ok,
    e.heap.countCell, value, e.heap.extent, bne_self_eq_false, Bool.false_eq_true,
    if_false, hb, except_pure]

def equalState (_e : SparseHeapRootInvariant.Entry initial) : SparseHeapStep.State :=
  {initial with point := .equalGuard}
def guardState (_e : SparseHeapRootInvariant.Entry initial) : SparseHeapStep.State :=
  {initial with point := .rootGuard}
def initIState (_e : SparseHeapRootInvariant.Entry initial) : SparseHeapStep.State :=
  {initial with point := .rootInitI}
def incrementState (_e : SparseHeapRootInvariant.Entry initial) : SparseHeapStep.State :=
  {initial with point := .rootIncrement, i := .value initial.heapSize}
def initJState (_e : SparseHeapRootInvariant.Entry initial) : SparseHeapStep.State :=
  {initial with point := .rootInitJ, i := .value initial.heapSize, heapSize := initial.heapSize+1}
def testState (_e : SparseHeapRootInvariant.Entry initial) : SparseHeapStep.State :=
  {initial with
    point := .rootTest
    i := .value initial.heapSize
    heapSize := initial.heapSize+1
    j := .value ((initial.heapSize-1) >>> 1)}

theorem enter_transition (e : SparseHeapRootInvariant.Entry initial) (he : initial.point = .insertEnter) :
    transition initial = .ok (equalState e) := by
  have hb : (initial.heapSize == 0) = false := by simpa using size_nonzero e
  simp only [transition, validate_of_distinct e.distinct, except_bind_ok, he,
    entry_extent e, hb, Bool.false_eq_true, if_false, SparseHeapStep.advance, except_pure, equalState]

theorem equal_transition (e : SparseHeapRootInvariant.Entry initial) :
    transition (equalState e) = .ok (guardState e) := by
  have hb : (e.key == (rootBucket e).key) = false := by simpa using unequal_keys e
  simp only [transition, equalState, validate_of_distinct e.distinct, except_bind_ok,
    new_mono e, root_mono e, hb, Bool.false_eq_true, if_false, except_pure,
    SparseHeapStep.advance, guardState]

theorem guard_transition (e : SparseHeapRootInvariant.Entry initial) :
    transition (guardState e) = .ok (initIState e) := by
  have hb : e.key > (rootBucket e).key := e.bigger
  simp only [transition, guardState, validate_of_distinct e.distinct, except_bind_ok,
    new_mono e, root_mono e, if_pos hb, except_pure, SparseHeapStep.advance, initIState]

theorem initI_transition (e : SparseHeapRootInvariant.Entry initial) :
    transition (initIState e) = .ok (incrementState e) := by
  simp only [transition, initIState, validate_of_distinct e.distinct, except_bind_ok,
    except_pure, incrementState]

theorem increment_transition (e : SparseHeapRootInvariant.Entry initial) :
    transition (incrementState e) = .ok (initJState e) := by
  simp only [transition, incrementState, validate_of_distinct e.distinct, except_bind_ok,
    except_pure, initJState]

theorem initJ_transition (e : SparseHeapRootInvariant.Entry initial) :
    transition (initJState e) = .ok (testState e) := by
  simp only [transition, initJState, validate_of_distinct e.distinct, except_bind_ok,
    value, except_pure, testState]

theorem six_steps (e : SparseHeapRootInvariant.Entry initial) (he : initial.point = .insertEnter) :
    step initial = .next (equalState e) ∧
    step (equalState e) = .next (guardState e) ∧
    step (guardState e) = .next (initIState e) ∧
    step (initIState e) = .next (incrementState e) ∧
    step (incrementState e) = .next (initJState e) ∧
    step (initJState e) = .next (testState e) := by
  simp only [step, enter_transition e he, equal_transition e, guard_transition e,
    initI_transition e, increment_transition e, initJ_transition e]
  exact ⟨rfl,rfl,rfl,rfl,rfl,rfl⟩

theorem ghost_tail (n : Nat) : ∃ tail, UpPath n 0 (n :: tail) := by
  obtain ⟨xs,hp⟩ := exists_zero n
  obtain ⟨tail,he⟩ := starts hp
  exact ⟨tail, by simpa only [he] using hp⟩

def firstJoint (e : SparseHeapRootInvariant.Entry initial) (tail : List Nat)
    (ht : UpPath e.n 0 (e.n :: tail)) : Joint e (testState e) .test where
  progress := initialProgress e.n tail ht
  point := rfl
  locals := ⟨initial.heapSize,rfl,e.size,by intro _; rfl⟩
  size := increment_nat e
  heapSame := rfl
  newSame := rfl
  frame := rfl
  sSame := rfl
  i1Same := rfl
  distinct := e.distinct
  nodesSame := rfl
  vectorsSame := rfl
  primeSame := rfl
  heap := e.heap
  sameHeapIndex := rfl
  otherPointerObjects := by intro k hk; rfl
  sameAllocation := rfl
  sameOffset := rfl
  sameCount := rfl
  capacity := e.capacity
  newNode := e.newNode
  mono := e.mono
  quotientSame := rfl
  iteratorSame := rfl
  nextUnchanged := rfl
  map := initialMap (st := testState e) e rfl rfl rfl tail ht
  pending := by intro he; cases he

theorem initialized_joint (e : SparseHeapRootInvariant.Entry initial) : Nonempty (Joint e (testState e) .test) := by
  obtain ⟨tail,ht⟩ := ghost_tail e.n
  exact ⟨firstJoint e tail ht⟩

theorem initialized_order (e : SparseHeapRootInvariant.Entry initial) (tail : List Nat)
    (ht : UpPath e.n 0 (e.n :: tail)) : OrderedOutside (firstJoint e tail ht).map.owners [] :=
  SparseHeapMapOrder.joint_order _

theorem machine_parent_nat (e : SparseHeapRootInvariant.Entry initial) :
    ((initial.heapSize-1) >>> 1).toNat = parentNat e.n := by
  have hp : 0 < initial.heapSize.toNat := by rw [e.size]; exact e.positive
  rw [parent_machine hp, e.size]

theorem initialization_views (e : SparseHeapRootInvariant.Entry initial) :
    Initialization e (initIState e) ∧ Initialization e (incrementState e) ∧ Initialization e (initJState e) :=
  ⟨⟨rfl,rfl,rfl,Or.inl ⟨rfl,e.size⟩⟩,
    ⟨rfl,rfl,rfl,Or.inr (Or.inl ⟨rfl,e.size,initial.heapSize,rfl,e.size⟩)⟩,
    ⟨rfl,rfl,rfl,Or.inr (Or.inr ⟨rfl,increment_nat e,initial.heapSize,rfl,e.size⟩)⟩⟩

inductive Phase where
  | entry | equal | guard | initI | increment | initJ | test
  deriving DecidableEq

def stateAt (e : SparseHeapRootInvariant.Entry initial) : Phase → SparseHeapStep.State
  | .entry => initial | .equal => equalState e | .guard => guardState e
  | .initI => initIState e | .increment => incrementState e
  | .initJ => initJState e | .test => testState e

theorem all_memory_frame (e : SparseHeapRootInvariant.Entry initial) (ph : Phase) :
    (stateAt e ph).memory = initial.memory ∧
    ((stateAt e ph).heap,(stateAt e ph).newNode,(stateAt e ph).s,(stateAt e ph).i1,(stateAt e ph).frame) =
      (initial.heap,initial.newNode,initial.s,initial.i1,initial.frame) := by
  cases ph <;> exact ⟨rfl,rfl⟩

theorem local_timing (e : SparseHeapRootInvariant.Entry initial) :
    (initIState e).i = initial.i ∧ (initIState e).heapSize = initial.heapSize ∧
    (incrementState e).i = .value initial.heapSize ∧ (incrementState e).heapSize = initial.heapSize ∧
    (initJState e).i = .value initial.heapSize ∧ (initJState e).heapSize = initial.heapSize+1 ∧
    (initJState e).j = initial.j ∧ (testState e).j = .value ((initial.heapSize-1) >>> 1) :=
  ⟨rfl,rfl,rfl,rfl,rfl,rfl,rfl,rfl⟩

theorem first_map_inventory (e : SparseHeapRootInvariant.Entry initial) (tail : List Nat)
    (ht : UpPath e.n 0 (e.n :: tail)) :
    (firstJoint e tail ht).map.owners.owners = e.fixed.old.owners ∧
    (firstJoint e tail ht).map.owners.candidate = none ∧
    (firstJoint e tail ht).map.owners.owners.map Prod.fst = List.range e.n ∧
    ((firstJoint e tail ht).map.owners.owners.flatMap (fun ib => ib.2.members) ++ [initial.newNode]).Perm
      (e.fixed.old.owners.flatMap (fun ib => ib.2.members) ++ [initial.newNode]) :=
  ⟨rfl,rfl,SparseHeapFixedMap.domain e.fixed,List.Perm.refl _⟩

theorem no_growth_owner (e : SparseHeapRootInvariant.Entry initial) (tail : List Nat)
    (ht : UpPath e.n 0 (e.n :: tail)) (ib : Nat × Bucket)
    (hib : ib ∈ (firstJoint e tail ht).map.owners.owners) : ib.1 < e.n := by
  apply List.mem_range.mp
  rw [← (first_map_inventory e tail ht).2.2.1]
  exact List.mem_map.mpr ⟨ib,hib,rfl⟩

theorem six_steps_initialized (e : SparseHeapRootInvariant.Entry initial)
    (he : initial.point = .insertEnter) :
    step initial = .next (equalState e) ∧ step (equalState e) = .next (guardState e) ∧
    step (guardState e) = .next (initIState e) ∧ step (initIState e) = .next (incrementState e) ∧
    step (incrementState e) = .next (initJState e) ∧ step (initJState e) = .next (testState e) ∧
    Nonempty (Joint e (testState e) .test) := by
  have hs := six_steps e he
  exact ⟨hs.1,hs.2.1,hs.2.2.1,hs.2.2.2.1,hs.2.2.2.2.1,hs.2.2.2.2.2,initialized_joint e⟩

end CLPoly.Impl.SparseHeapRootInit
