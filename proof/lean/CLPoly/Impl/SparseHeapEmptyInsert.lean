/- S2b-3: only the empty insert branch, exactly four frozen steps.
   Empty-route proof plan/boundaries: supervising Agent's simulated S2b-2/R1.
   No loop executor and no C++ simulation/correctness assertion. -/
import CLPoly.Impl.SparseHeapEmptyAccess
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapEmpty
open SparseDivState SparseHeapStep SparseHeapRelations

structure Entry (st : SparseHeapStep.State) (key : Int64) where
  point : st.point = .insertEnter
  size : st.heapSize = 0
  distinct : Distinct st.memory
  heap : PointerFacts st.memory st.heap
  newNode : NodeFacts st.memory st.newNode
  mono : newNode.node.mono = .value key

/-- These describe the actual finite updates, not an evaluator/runner. -/
def afterEnter {st : SparseHeapStep.State} {key : Int64} (_e : Entry st key) : SparseHeapStep.State :=
  {st with point := .emptyIncrement}
def afterIncrement {st : SparseHeapStep.State} {key : Int64} (_e : Entry st key) : SparseHeapStep.State :=
  {st with point := .emptyStore, heapSize := 1}
def afterStore {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) : SparseHeapStep.State :=
  {st with point := .emptyNext, heapSize := 1, memory := heapWrite e.heap st.newNode}
def storedNode {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    NodeFacts (afterStore e).memory st.newNode :=
  nodeFacts_transport (heapWrite_tags e.heap st.newNode) rfl e.newNode

def afterNext {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) : SparseHeapStep.State :=
  {st with point := .returned, heapSize := 1, memory := nodeWrite (storedNode e)}

theorem entryExtent_ok {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    entryExtent st = .ok () := by
  have hle : ¬e.heap.offset.toNat + (0 : UInt64).toNat > e.heap.obj.slots.size := by
    have := e.heap.writable
    simp only [UInt64.toNat_zero, Nat.add_zero]
    have he := e.heap.extent
    omega
  simp only [entryExtent, pointer_resolves e.distinct e.heap, e.size,
    e.heap.countCell, value, e.heap.extent, bne_self_eq_false, Bool.false_eq_true,
    if_false, except_bind_ok, except_pure, hle]

theorem enter_transition {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    transition st = .ok (afterEnter e) := by
  simp only [transition, validate_of_distinct e.distinct, except_bind_ok, e.point,
    entryExtent_ok e, e.size, beq_self_eq_true, if_true, except_pure, advance, afterEnter]

theorem increment_transition {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    transition (afterEnter e) = .ok (afterIncrement e) := by
  simp only [transition, afterEnter, validate_of_distinct e.distinct, except_bind_ok,
    except_pure, e.size, afterIncrement]
  rfl

theorem store_transition {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    transition (afterIncrement e) = .ok (afterStore e) := by
  simp only [transition, afterIncrement, validate_of_distinct e.distinct,
    except_bind_ok, heapWrite_ok e.distinct e.heap st.newNode, except_pure, afterStore]

theorem next_transition {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    transition (afterStore e) = .ok (afterNext e) := by
  have hd : Distinct (afterStore e).memory :=
    sameTags_distinct (heapWrite_tags e.heap st.newNode) e.distinct
  have hw := nodeWrite_ok hd (storedNode e)
  simp only [afterStore] at hd hw
  simp only [transition, afterStore, validate_of_distinct hd, hw, except_bind_ok, except_pure, afterNext]

theorem enter_step {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    step st = .next (afterEnter e) := by rw [step, enter_transition e]; rfl

theorem increment_step {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    step (afterEnter e) = .next (afterIncrement e) := by rw [step, increment_transition e]; rfl

theorem store_step {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    step (afterIncrement e) = .next (afterStore e) := by rw [step, store_transition e]; rfl

theorem next_step {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    step (afterStore e) = .returned (afterNext e) := by rw [step, next_transition e]; rfl

/-- Explicit finite path, not a recursive execution device. -/
theorem four_steps {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    step st = .next (afterEnter e) ∧
    step (afterEnter e) = .next (afterIncrement e) ∧
    step (afterIncrement e) = .next (afterStore e) ∧
    step (afterStore e) = .returned (afterNext e) :=
  ⟨enter_step e, increment_step e, store_step e, next_step e⟩

def finalNode {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    NodeFacts (afterNext e).memory st.newNode := nodeAfterWrite (storedNode e)

def finalHeap {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    PointerFacts (afterNext e).memory st.heap :=
  pointerFacts_transport (nodeWrite_tags (storedNode e)) rfl (pointerAfterWrite e.heap st.newNode)

theorem final_distinct {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    Distinct (afterNext e).memory :=
  sameTags_distinct (nodeWrite_tags (storedNode e))
    (sameTags_distinct (heapWrite_tags e.heap st.newNode) e.distinct)

theorem final_read {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    readHeap (afterNext e).memory st.heap 0 = .ok st.newNode := by
  apply readHeap_zero (final_distinct e) (finalHeap e)
  exact putAt_target (putAt_of_bound (by simpa only [e.heap.extent] using e.heap.writable) _)

theorem final_node_fields {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    (finalNode e).node.mono = .value key ∧
    (finalNode e).node.next = .value .null ∧
    (finalNode e).node.quotientIndex = e.newNode.node.quotientIndex ∧
    (finalNode e).node.divisorIterator = e.newNode.node.divisorIterator :=
  ⟨e.mono, rfl, rfl, rfl⟩

theorem final_chain {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    Chain (afterNext e).memory key st.newNode [st.newNode] := by
  exact Chain.cons st.newNode .null [] (finalNode e).idx (finalNode e).offset.toNat
    (finalNode e).obj (finalNode e).node (node_resolves (final_distinct e) (finalNode e))
    (final_node_fields e).1 (final_node_fields e).2.1 (Chain.nil) (by simp)

inductive Phase where
  | entry | increment | store | next | returned
  deriving DecidableEq, Repr

def stateAt {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) : Phase → SparseHeapStep.State
  | .entry => st | .increment => afterEnter e | .store => afterIncrement e
  | .next => afterStore e | .returned => afterNext e

def shapeAt : Phase → Shape
  | .entry | .increment => ⟨0, none, none, none⟩
  | .store => ⟨1, some 0, none, none⟩
  | .next => ⟨1, some 0, none, some 0⟩
  | .returned => ⟨1, none, none, none⟩

def bucket (p : Address) (key : Int64) : Bucket := ⟨p, key, [p]⟩
structure Ledger where
  branch : Branch
  entrySize : Nat
  shape : Shape
  owners : List (Nat × Bucket)
  candidate : Option Bucket
  loose : List Address

def ledgerAt (p : Address) (key : Int64) (ph : Phase) : Ledger :=
  ⟨.empty, 0, shapeAt ph,
    if ph = .returned then [(0, bucket p key)] else [], none,
    if ph = .returned then [] else [p]⟩

/-- Complete finite-branch PC relation: memory is the exact actual update
    expression and all caller fields are retained. Ledger cannot vary freely.
    No final Chain or access-success result is an input to Entry or PCRel. -/
def PCRel {st : SparseHeapStep.State} {key : Int64} (e : Entry st key)
    (ph : Phase) (cur : SparseHeapStep.State) (ledger : Ledger) : Prop :=
  cur = stateAt e ph ∧ ledger = ledgerAt st.newNode key ph

theorem pc_initial {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    PCRel e .entry st (ledgerAt st.newNode key .entry) := ⟨rfl, rfl⟩

theorem pc_enter_preserves {st cur : SparseHeapStep.State} {key : Int64} (e : Entry st key)
    {l : Ledger} (h : PCRel e .entry cur l) :
    step cur = .next (stateAt e .increment) ∧
    PCRel e .increment (stateAt e .increment) (ledgerAt st.newNode key .increment) := by
  rcases h with ⟨rfl, rfl⟩
  exact ⟨enter_step e, rfl, rfl⟩

theorem pc_increment_preserves {st cur : SparseHeapStep.State} {key : Int64} (e : Entry st key)
    {l : Ledger} (h : PCRel e .increment cur l) :
    step cur = .next (stateAt e .store) ∧
    PCRel e .store (stateAt e .store) (ledgerAt st.newNode key .store) := by
  rcases h with ⟨rfl, rfl⟩
  exact ⟨increment_step e, rfl, rfl⟩

theorem pc_store_preserves {st cur : SparseHeapStep.State} {key : Int64} (e : Entry st key)
    {l : Ledger} (h : PCRel e .store cur l) :
    step cur = .next (stateAt e .next) ∧
    PCRel e .next (stateAt e .next) (ledgerAt st.newNode key .next) := by
  rcases h with ⟨rfl, rfl⟩
  exact ⟨store_step e, rfl, rfl⟩

theorem pc_next_preserves {st cur : SparseHeapStep.State} {key : Int64} (e : Entry st key)
    {l : Ledger} (h : PCRel e .next cur l) :
    step cur = .returned (stateAt e .returned) ∧
    PCRel e .returned (stateAt e .returned) (ledgerAt st.newNode key .returned) := by
  rcases h with ⟨rfl, rfl⟩
  exact ⟨next_step e, rfl, rfl⟩

theorem pc_shape_size {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) (ph : Phase) :
    shapeFor (stateAt e ph) 0 .empty = .ok (shapeAt ph) ∧
    (stateAt e ph).heapSize = (match ph with | .entry | .increment => 0 | _ => 1) := by
  cases ph <;> simp [stateAt, shapeAt, shapeFor, e.point, e.size,
    afterEnter, afterIncrement, afterStore, afterNext]

theorem pc_inventory {p : Address} {key : Int64} (ph : Phase) :
    (ledgerAt p key ph).branch = .empty ∧
    (ledgerAt p key ph).entrySize = 0 ∧
    (ledgerAt p key ph).candidate = none ∧
    ((ledgerAt p key ph).owners.flatMap (fun ib => ib.2.members) ++
      (ledgerAt p key ph).loose) = [p] := by
  cases ph <;> simp [ledgerAt, bucket]

theorem stored_read {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    readHeap (afterStore e).memory st.heap 0 = .ok st.newNode := by
  apply readHeap_zero (sameTags_distinct (heapWrite_tags e.heap st.newNode) e.distinct)
    (pointerAfterWrite e.heap st.newNode)
  exact putAt_target (putAt_of_bound (by simpa only [e.heap.extent] using e.heap.writable) _)

theorem stored_node_unchanged {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    (storedNode e).node = e.newNode.node := rfl

/-- The actual singleton ownership is constructed AFTER the four steps. -/
def returnedOwnership {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    Ownership (afterNext e) (shapeAt .returned) where
  owners := [(0, bucket st.newNode key)]
  domain := by simp [ownedIndices, shapeAt]
  slot := by
    intro ib hi
    have he : ib = (0, bucket st.newNode key) := by simpa using hi
    subst ib
    exact ⟨0, rfl, final_read e⟩
  chains := by
    intro ib hi
    have he : ib = (0, bucket st.newNode key) := by simpa using hi
    subst ib
    exact ⟨by simp [bucket], final_chain e⟩
  candidate := none
  candidateRep := by intro b h; cases h
  noDuplicate := by simp [bucket]

theorem returned_order {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    OrderedOutside (returnedOwnership e) [] := by
  intro _parent child _hp hc hpos
  have he : child = (0, bucket st.newNode key) := by simpa [returnedOwnership] using hc
  subst child
  exact False.elim (Nat.not_lt_zero _ hpos)

theorem returned_inventory {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    (returnedOwnership e).owners = [(0, bucket st.newNode key)] ∧
    (returnedOwnership e).candidate = none ∧
    Conserves (returnedOwnership e) [] [st.newNode] := by
  refine ⟨rfl, rfl, ?_⟩
  exact List.Perm.refl _

/-- All caller control/local fields and vector/prime observations are kept. -/
theorem returned_frame {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    (afterNext e).heap = st.heap ∧ (afterNext e).newNode = st.newNode ∧
    (afterNext e).i = st.i ∧ (afterNext e).j = st.j ∧
    (afterNext e).s = st.s ∧ (afterNext e).i1 = st.i1 ∧
    (afterNext e).frame = st.frame ∧
    (afterNext e).memory.vectors = st.memory.vectors ∧
    (afterNext e).memory.currentPrime = st.memory.currentPrime ∧
    identities (afterNext e).memory = identities st.memory := by
  refine ⟨rfl, rfl, rfl, rfl, rfl, rfl, rfl, rfl, rfl, ?_⟩
  exact (sameTags_identities (nodeWrite_tags (storedNode e))).trans
    (sameTags_identities (heapWrite_tags e.heap st.newNode))

theorem returned_other_pointer_object {st : SparseHeapStep.State} {key : Int64} (e : Entry st key)
    (j : Nat) (hne : j ≠ e.heap.idx) :
    (afterNext e).memory.pointerArrays[j]? = st.memory.pointerArrays[j]? := by
  have hi := (Array.getElem?_eq_some_iff.mp e.heap.slot).choose
  exact putAt_other (putAt_of_bound hi _) hne

theorem returned_other_node_object {st : SparseHeapStep.State} {key : Int64} (e : Entry st key)
    (j : Nat) (hne : j ≠ e.newNode.idx) :
    (afterNext e).memory.nodes[j]? = st.memory.nodes[j]? := by
  have hi := (Array.getElem?_eq_some_iff.mp e.newNode.slot).choose
  exact putAt_other (putAt_of_bound hi _) hne

theorem returned_other_heap_slot {st : SparseHeapStep.State} {key : Int64} (e : Entry st key)
    (j : Nat) (hne : j ≠ e.heap.offset.toNat) :
    (finalHeap e).obj.slots[j]? = e.heap.obj.slots[j]? := by
  have hi : e.heap.offset.toNat < e.heap.obj.slots.size := by
    simpa only [e.heap.extent] using e.heap.writable
  exact putAt_other (putAt_of_bound hi _) hne

theorem returned_other_node_slot {st : SparseHeapStep.State} {key : Int64} (e : Entry st key)
    (j : Nat) (hne : j ≠ e.newNode.offset.toNat) :
    (finalNode e).obj.slots[j]? = e.newNode.obj.slots[j]? := by
  have hi : e.newNode.offset.toNat < e.newNode.obj.slots.size := by
    simpa only [e.newNode.extent] using e.newNode.writable
  exact putAt_other (putAt_of_bound hi _) hne

theorem returned_object_metadata {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) :
    ((finalHeap e).obj.objectId, (finalHeap e).obj.count, (finalHeap e).obj.life) =
      (e.heap.obj.objectId, e.heap.obj.count, e.heap.obj.life) ∧
    ((finalNode e).obj.objectId, (finalNode e).obj.count, (finalNode e).obj.life) =
      (e.newNode.obj.objectId, e.newNode.obj.count, e.newNode.obj.life) := ⟨rfl, rfl⟩

/-- Exact PC points and the new node's key at every phase are consequences. -/
theorem pc_points {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) (ph : Phase) :
    (stateAt e ph).point = (match ph with
      | .entry => .insertEnter | .increment => .emptyIncrement | .store => .emptyStore
      | .next => .emptyNext | .returned => .returned) := by
  cases ph <;> first | exact e.point | rfl

theorem pc_key {st : SparseHeapStep.State} {key : Int64} (e : Entry st key) (ph : Phase) :
    mono (stateAt e ph).memory st.newNode = .ok key := by
  cases ph with
  | entry | increment | store =>
    simp only [stateAt, afterEnter, afterIncrement, mono, node_resolves e.distinct e.newNode,
      except_bind_ok, e.mono, value]
  | next =>
    have hd := sameTags_distinct (heapWrite_tags e.heap st.newNode) e.distinct
    have hr := node_resolves hd (storedNode e)
    simp only [stateAt, afterStore, mono, hr, except_bind_ok, show (storedNode e).node.mono = .value key from e.mono, value]
  | returned =>
    simp only [stateAt, mono, node_resolves (final_distinct e) (finalNode e),
      except_bind_ok, (final_node_fields e).1, value]

theorem pc_domain {p : Address} {key : Int64} (ph : Phase) :
    ((ledgerAt p key ph).owners.map Prod.fst) = ownedIndices (shapeAt ph) := by
  cases ph <;> simp [ledgerAt, ownedIndices, shapeAt]

theorem pc_owners_realized {st : SparseHeapStep.State} {key : Int64}
    (e : Entry st key) (ph : Phase) :
    ∀ ib ∈ (ledgerAt st.newNode key ph).owners,
      ∃ i : UInt64, i.toNat = ib.1 ∧
        readHeap (stateAt e ph).memory st.heap i = .ok ib.2.head ∧
        BucketRep (stateAt e ph).memory ib.2 := by
  cases ph with
  | entry | increment | store | next => simp [ledgerAt]
  | returned =>
    intro ib hi
    have he : ib = (0, bucket st.newNode key) := by simpa [ledgerAt] using hi
    subst ib
    exact ⟨0, rfl, final_read e, by simp [bucket], final_chain e⟩

theorem pc_rel_views {st cur : SparseHeapStep.State} {key : Int64} (e : Entry st key)
    (ph : Phase) {l : Ledger} (h : PCRel e ph cur l) :
    l.branch = .empty ∧ l.entrySize = 0 ∧ l.candidate = none ∧
    shapeFor cur 0 .empty = .ok l.shape ∧
    cur.heapSize = (match ph with | .entry | .increment => 0 | _ => 1) ∧
    mono cur.memory st.newNode = .ok key ∧
    (l.owners.flatMap (fun ib => ib.2.members) ++ l.loose) = [st.newNode] := by
  rcases h with ⟨rfl, rfl⟩
  have hi := pc_inventory (p := st.newNode) (key := key) ph
  exact ⟨hi.1, hi.2.1, hi.2.2.1, (pc_shape_size e ph).1,
    (by cases ph <;> exact (pc_shape_size e _).2), pc_key e ph, hi.2.2.2⟩

end CLPoly.Impl.SparseHeapEmpty



