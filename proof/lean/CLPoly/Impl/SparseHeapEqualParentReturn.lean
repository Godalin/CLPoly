/- S2b-13 finite PC ledgers, exact returned specification and frame. -/
import CLPoly.Impl.SparseHeapEqualParentOwnership
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapEqualParent
open SparseDivState SparseHeapStep SparseHeapRelations SparseHeapEmpty SparseHeapNext SparseHeapAt SparseHeapFixedMap
variable {st : SparseHeapStep.State}

def finalNode (s : Segment st) : NodeFacts (afterStore s).memory st.newNode :=
  nodeFacts_transport (tags (linkedHeap s) s.index st.newNode) rfl (afterWrite s.newNode s.target.head)

theorem final_new_only (s : Segment st) :
    (finalNode s).node = {s.newNode.node with next := .value s.target.head} := rfl

theorem final_old_node (s : Segment st) {a : Address} (hne : a ≠ st.newNode)
    {idx pos : Nat} {obj : NodeAllocation} {n : Node}
    (hr : nodeObject st.memory a = .ok (idx,obj,pos,n)) :
    ∃ ob, nodeObject (afterStore s).memory a = .ok (idx,ob,pos,n) := by
  obtain ⟨ob,ht⟩ := node_observation_other s.distinct s.newNode s.target.head hne hr
  exact ⟨ob,node_preserved (linked_distinct s) (linkedHeap s) s.index st.newNode ht⟩

theorem final_frame (s : Segment st) :
    ((afterStore s).heapSize,(afterStore s).heap,(afterStore s).newNode,(afterStore s).i,
      (afterStore s).j,(afterStore s).s,(afterStore s).i1,(afterStore s).frame,
      (afterStore s).memory.vectors,(afterStore s).memory.currentPrime) =
    (st.heapSize,st.heap,st.newNode,st.i,st.j,st.s,st.i1,st.frame,st.memory.vectors,st.memory.currentPrime) ∧
    identities (afterStore s).memory = identities st.memory :=
  ⟨rfl,(sameTags_identities (tags (linkedHeap s) s.index st.newNode)).trans
    (sameTags_identities (writeNext_tags s.newNode s.target.head))⟩

theorem final_nodes_exact (s : Segment st) :
    (afterStore s).memory.nodes = (writeNext s.newNode s.target.head).nodes := rfl

theorem final_other_pointer_object (s : Segment st) (k : Nat) (hk : k ≠ s.heap.idx) :
    (afterStore s).memory.pointerArrays[k]? = st.memory.pointerArrays[k]? :=
  putAt_other (putAt_of_bound (Array.getElem?_eq_some_iff.mp s.heap.slot).choose _) hk

theorem final_other_node_object (s : Segment st) (k : Nat) (hk : k ≠ s.newNode.idx) :
    (afterStore s).memory.nodes[k]? = st.memory.nodes[k]? :=
  putAt_other (putAt_of_bound (Array.getElem?_eq_some_iff.mp s.newNode.slot).choose _) hk

theorem final_other_heap_slot (s : Segment st) (k : Nat)
    (hk : k ≠ s.heap.offset.toNat+s.index.toNat) :
    (pointerAfter (linkedHeap s) s.index st.newNode).obj.slots[k]? = s.heap.obj.slots[k]? := by
  have hb : s.heap.offset.toNat+s.index.toNat < s.heap.obj.slots.size := by
    simpa only [s.heap.extent] using writable s
  exact putAt_other (putAt_of_bound hb _) hk

theorem final_other_node_slot (s : Segment st) (k : Nat) (hk : k ≠ s.newNode.offset.toNat) :
    (finalNode s).obj.slots[k]? = s.newNode.obj.slots[k]? :=
  putAt_other (putAt_of_bound (by simpa only [s.newNode.extent] using s.newNode.writable) _) hk

theorem final_metadata (s : Segment st) :
    ((finalNode s).obj.objectId,(finalNode s).obj.count,(finalNode s).obj.life) =
      (s.newNode.obj.objectId,s.newNode.obj.count,s.newNode.obj.life) ∧
    ((pointerAfter (linkedHeap s) s.index st.newNode).obj.objectId,
      (pointerAfter (linkedHeap s) s.index st.newNode).obj.count,
      (pointerAfter (linkedHeap s) s.index st.newNode).obj.life) =
      (s.heap.obj.objectId,s.heap.obj.count,s.heap.obj.life) := ⟨rfl,rfl⟩

inductive Phase where
  | equal | next | pending | returned
  deriving DecidableEq

def stateAt (s : Segment st) : Phase → SparseHeapStep.State
  | .equal => st | .next => afterGuard s | .pending => afterLink s | .returned => afterStore s

def shapeAt (s : Segment st) : Phase → Shape
  | .pending => linkedShape s | _ => fullShape s.n

structure Ledger where
  owners : List (Nat × Bucket)
  candidate : Option Bucket
  loose : List Address

def ledgerAt (s : Segment st) : Phase → Ledger
  | .equal | .next => ⟨s.old.owners,none,[st.newNode]⟩
  | .pending => ⟨s.pre++s.post,some (newBucket s),[]⟩
  | .returned => ⟨returnedList s,none,[]⟩

def PCRel (s : Segment st) (ph : Phase) (out : SparseHeapStep.State) (l : Ledger) : Prop :=
  out = stateAt s ph ∧ l = ledgerAt s ph

theorem pc_three_steps (s : Segment st) :
    step (stateAt s .equal) = .next (stateAt s .next) ∧
    step (stateAt s .next) = .next (stateAt s .pending) ∧
    step (stateAt s .pending) = .returned (stateAt s .returned) := three_steps s

theorem pc_inventory (s : Segment st) (ph : Phase) :
    ((ledgerAt s ph).owners.flatMap (fun ib => ib.2.members) ++
      (ledgerAt s ph).candidate.toList.flatMap Bucket.members ++ (ledgerAt s ph).loose).Perm
      ((s.old.owners.flatMap fun ib => ib.2.members)++[st.newNode]) := by
  cases ph with
  | equal | next => simp [ledgerAt]
  | pending => simpa only [ledgerAt,Option.toList_some,List.flatMap_cons,List.flatMap_nil,List.append_nil]
      using linked_inventory_list s
  | returned => simpa only [ledgerAt,Option.toList_none,List.flatMap_nil,List.append_nil]
      using returned_inventory_list s

theorem pc_nodup (s : Segment st) (ph : Phase) :
    ((ledgerAt s ph).owners.flatMap (fun ib => ib.2.members) ++
      (ledgerAt s ph).candidate.toList.flatMap Bucket.members ++ (ledgerAt s ph).loose).Nodup :=
  (pc_inventory s ph).nodup_iff.mpr ((returned_inventory_list s).nodup_iff.mp (returned_nodup s))

theorem pc_domain (s : Segment st) (ph : Phase) :
    (ledgerAt s ph).owners.map Prod.fst = ownedIndices (shapeAt s ph) := by
  cases ph with
  | equal | next => exact s.old.domain
  | pending => exact linked_domain s
  | returned => exact (returnedOwnership s).domain

theorem pc_shape (s : Segment st) (ph : Phase) :
    shapeFor (stateAt s ph) s.n .equalParent = .ok (shapeAt s ph) ∧
    (stateAt s ph).heapSize = st.heapSize := by
  cases ph <;> simp [stateAt,shapeAt,shapeFor,s.point,afterGuard,afterLink,afterStore,
    s.i1,value,linkedShape,fullShape]

theorem pc_owners_realized (s : Segment st) (ph : Phase) :
    ∀ ib ∈ (ledgerAt s ph).owners, ∃ i : UInt64, i.toNat = ib.1 ∧
      readHeap (stateAt s ph).memory st.heap i = .ok ib.2.head ∧
      BucketRep (stateAt s ph).memory ib.2 := by
  cases ph with
  | equal | next =>
    intro ib hi
    obtain ⟨i,hidx,hr⟩ := s.old.slot ib hi
    exact ⟨i,hidx,hr,s.old.chains ib hi⟩
  | pending =>
    intro ib hi
    obtain ⟨i,hidx,hr⟩ := (linkedOwnership s).slot ib hi
    exact ⟨i,hidx,hr,(linkedOwnership s).chains ib hi⟩
  | returned =>
    intro ib hi
    obtain ⟨i,hidx,hr⟩ := (returnedOwnership s).slot ib hi
    exact ⟨i,hidx,hr,(returnedOwnership s).chains ib hi⟩

theorem pc_candidate_realized (s : Segment st) (ph : Phase) :
    ∀ b, (ledgerAt s ph).candidate = some b → BucketRep (stateAt s ph).memory b := by
  cases ph with
  | equal | next | returned => intro b hb; cases hb
  | pending => exact (linkedOwnership s).candidateRep

theorem pc_guard_preserves (s : Segment st) {cur : SparseHeapStep.State} {l : Ledger}
    (h : PCRel s .equal cur l) : step cur = .next (stateAt s .next) ∧
      PCRel s .next (stateAt s .next) (ledgerAt s .next) := by
  rcases h with ⟨rfl,rfl⟩
  exact ⟨(three_steps s).1,rfl,rfl⟩

theorem pc_link_preserves (s : Segment st) {cur : SparseHeapStep.State} {l : Ledger}
    (h : PCRel s .next cur l) : step cur = .next (stateAt s .pending) ∧
      PCRel s .pending (stateAt s .pending) (ledgerAt s .pending) := by
  rcases h with ⟨rfl,rfl⟩
  exact ⟨(three_steps s).2.1,rfl,rfl⟩

theorem pc_store_preserves (s : Segment st) {cur : SparseHeapStep.State} {l : Ledger}
    (h : PCRel s .pending cur l) : step cur = .returned (stateAt s .returned) ∧
      PCRel s .returned (stateAt s .returned) (ledgerAt s .returned) := by
  rcases h with ⟨rfl,rfl⟩
  exact ⟨(three_steps s).2.2,rfl,rfl⟩

structure ReturnSpec (s : Segment st) (out : SparseHeapStep.State) where
  actual : out = afterStore s
  ownership : Ownership out (fullShape s.n)
  domain : ownership.owners.map Prod.fst = List.range s.n
  noCandidate : ownership.candidate = none
  order : OrderedOutside ownership []
  inventory : Conserves ownership [] ((s.old.owners.flatMap fun ib => ib.2.members)++[st.newNode])
  point : out.point = .returned
  size : out.heapSize.toNat = s.n
  node : NodeFacts out.memory st.newNode
  onlyNext : node.node = {s.newNode.node with next := .value s.target.head}

def returnSpec (s : Segment st) : ReturnSpec s (afterStore s) where
  actual := rfl
  ownership := returnedOwnership s
  domain := returned_domain s
  noCandidate := rfl
  order := returned_order s
  inventory := returned_inventory s
  point := rfl
  size := s.size
  node := finalNode s
  onlyNext := rfl

end CLPoly.Impl.SparseHeapEqualParent
