/- S2b-8 returned-state ownership, key order, inventory and frame.
   This does NOT retain Joint.nodesSame after changing new.next. -/
import CLPoly.Impl.SparseHeapRootFinish
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapRootReturned
open SparseDivState SparseHeapStep SparseHeapRelations SparseHeapEmpty SparseHeapAt SparseHeapNext
open SparseHeapRootInvariant SparseHeapRootFinish
variable {initial st : SparseHeapStep.State} {e : SparseHeapRootInvariant.Entry initial}

def newBucket (_h : Joint e st .test) : Bucket := ⟨st.newNode, e.key, [st.newNode]⟩

theorem old_fresh (h : Joint e st .test) (ib : Nat × Bucket) (hib : ib ∈ h.map.owners.owners) :
    st.newNode ∉ ib.2.members := by
  intro hn
  exact h.map.looseFresh (List.mem_flatMap.mpr ⟨ib, hib, hn⟩)

def oldReturned (h : Joint e st .test) (hi : st.i = .value 0) :
    Ownership (returnedState h) (SparseHeapRootRound.holeShape (e.n+1) h.progress.hole) where
  owners := h.map.owners.owners
  domain := h.map.owners.domain
  slot := by
    intro ib hib
    obtain ⟨k, hk, hr⟩ := (pendingOwners h hi).slot ib hib
    exact ⟨k, hk, (readHeap_writeNext (pendingNode h) .null k).trans hr⟩
  chains := by
    intro ib hib
    have hc := (pendingOwners h hi).chains ib hib
    exact ⟨hc.1, chain_writeNext (pending_distinct h) (pendingNode h) .null (old_fresh h ib hib) hc.2⟩
  candidate := none
  candidateRep := by intro b hb; cases hb
  noDuplicate := by simpa only [h.map.noCandidate] using h.map.owners.noDuplicate

theorem cons_zero_domain (n : Nat) :
    0 :: SparseHeapOwnerRelocate.indices (n+1) 0 = List.range (n+1) := by
  unfold SparseHeapOwnerRelocate.indices
  rw [List.range_succ_eq_map]
  have hf : (List.range n).filter ((fun k => k != 0) ∘ Nat.succ) = List.range n := by
    apply List.filter_eq_self.mpr
    intro k hk
    simp
  simp [List.filter_map, hf]

theorem full_indices (n : Nat) : ownedIndices (SparseHeapFixedMap.fullShape n) = List.range n := by
  unfold ownedIndices SparseHeapFixedMap.fullShape
  change (List.range n).filter (fun _ => true) = List.range n
  exact List.filter_eq_self.mpr (by intro k hk; rfl)

def returnedOwners (h : Joint e st .test) (hi : st.i = .value 0) :
    Ownership (returnedState h) (SparseHeapFixedMap.fullShape (e.n+1)) where
  owners := (0, newBucket h) :: (oldReturned h hi).owners
  domain := by
    change 0 :: h.map.owners.owners.map Prod.fst = ownedIndices (SparseHeapFixedMap.fullShape (e.n+1))
    rw [joint_domain h, hole_zero h hi, full_indices]
    exact cons_zero_domain e.n
  slot := by
    intro ib hib
    rcases List.mem_cons.mp hib with he | hold
    · subst ib; exact ⟨0, rfl, final_root h⟩
    · exact (oldReturned h hi).slot ib hold
  chains := by
    intro ib hib
    rcases List.mem_cons.mp hib with he | hold
    · subst ib; exact ⟨by simp [newBucket], final_chain h⟩
    · exact (oldReturned h hi).chains ib hold
  candidate := none
  candidateRep := by intro b hb; cases hb
  noDuplicate := by
    simp only [oldReturned, newBucket, List.flatMap_cons, List.singleton_append,
      Option.toList_none, List.flatMap_nil, List.append_nil]
    change (st.newNode :: (h.map.owners.owners.flatMap fun ib => ib.2.members)).Nodup
    apply List.nodup_cons.mpr
    refine ⟨h.map.looseFresh, ?_⟩
    simpa only [h.map.noCandidate, Option.toList_none, List.flatMap_nil, List.append_nil]
      using h.map.owners.noDuplicate

theorem root_key_dominates (h : Joint e st .test) (ib : Nat × Bucket) (hib : ib ∈ h.map.owners.owners) :
    ib.2.key ≤ e.key := by
  rw [h.map.actualMap ib hib]
  have hk := SparseHeapFixedMap.root_dominates e.fixed (owner_origin_bound h.progress h.map.owners ib hib)
  exact Int64.le_trans hk (Int64.le_of_lt e.bigger)

theorem returned_order (h : Joint e st .test) (hi : st.i = .value 0) :
    OrderedOutside (returnedOwners h hi) [] := by
  intro par child hpar hchild hpos he _
  rcases List.mem_cons.mp hchild with hc | hc
  · subst child; exact False.elim (Nat.not_lt_zero _ hpos)
  · rcases List.mem_cons.mp hpar with hp | hp
    · subst par; exact root_key_dominates h child hc
    · exact SparseHeapMapOrder.selected_order h.map par child hp hc hpos he (by simp)

theorem returned_inventory (h : Joint e st .test) (hi : st.i = .value 0) :
    Conserves (returnedOwners h hi) []
      ((e.fixed.old.owners.flatMap fun ib => ib.2.members) ++ [initial.newNode]) := by
  have hp := (List.perm_append_comm (l₁ := [st.newNode])
    (l₂ := h.map.owners.owners.flatMap fun ib : Nat × Bucket => ib.2.members)).trans h.map.inventory
  simpa only [Conserves, returnedOwners, oldReturned, newBucket, List.flatMap_cons,
    List.singleton_append, Option.toList_none, List.flatMap_nil, List.append_nil] using hp

def finalHeap (h : Joint e st .test) : PointerFacts (returnedState h).memory st.heap :=
  pointerFacts_transport (writeNext_tags (pendingNode h) .null) rfl (pointerAfter h.heap 0 st.newNode)

theorem new_only_next (h : Joint e st .test) :
    (finalNode h).node = {h.newNode.node with next := .value .null} := rfl

theorem old_node_full (h : Joint e st .test) {a : Address} (hne : a ≠ st.newNode)
    {idx pos : Nat} {obj : NodeAllocation} {n : Node}
    (hr : nodeObject st.memory a = .ok (idx,obj,pos,n)) :
    ∃ ob, nodeObject (returnedState h).memory a = .ok (idx,ob,pos,n) :=
  node_observation_other (pending_distinct h) (pendingNode h) .null hne
    (node_preserved h.distinct h.heap 0 st.newNode hr)

theorem returned_frame (h : Joint e st .test) :
    ((returnedState h).heap, (returnedState h).heapSize, (returnedState h).newNode,
      (returnedState h).i, (returnedState h).j, (returnedState h).s, (returnedState h).i1,
      (returnedState h).frame, (returnedState h).memory.vectors, (returnedState h).memory.currentPrime) =
    (st.heap, st.heapSize, st.newNode, st.i, st.j, st.s, st.i1, st.frame, st.memory.vectors, st.memory.currentPrime) ∧
    identities (returnedState h).memory = identities st.memory :=
  ⟨rfl, (sameTags_identities (writeNext_tags (pendingNode h) .null)).trans
    (sameTags_identities (tags h.heap 0 st.newNode))⟩

theorem other_pointer_object (h : Joint e st .test) (k : Nat) (hk : k ≠ h.heap.idx) :
    (returnedState h).memory.pointerArrays[k]? = st.memory.pointerArrays[k]? :=
  putAt_other (putAt_of_bound (Array.getElem?_eq_some_iff.mp h.heap.slot).choose _) hk

theorem other_node_object (h : Joint e st .test) (k : Nat) (hk : k ≠ h.newNode.idx) :
    (returnedState h).memory.nodes[k]? = st.memory.nodes[k]? :=
  putAt_other (putAt_of_bound (Array.getElem?_eq_some_iff.mp h.newNode.slot).choose _) hk

theorem other_heap_slot (h : Joint e st .test) (k : Nat) (hk : k ≠ h.heap.offset.toNat) :
    (finalHeap h).obj.slots[k]? = h.heap.obj.slots[k]? := by
  have hb : h.heap.offset.toNat < h.heap.obj.slots.size := by simpa only [h.heap.extent] using h.heap.writable
  exact putAt_other (putAt_of_bound hb _) (by simpa using hk)

theorem other_node_slot (h : Joint e st .test) (k : Nat) (hk : k ≠ h.newNode.offset.toNat) :
    (finalNode h).obj.slots[k]? = h.newNode.obj.slots[k]? := by
  have hb : h.newNode.offset.toNat < h.newNode.obj.slots.size := by simpa only [h.newNode.extent] using h.newNode.writable
  exact putAt_other (putAt_of_bound hb _) hk

theorem object_metadata (h : Joint e st .test) :
    ((finalHeap h).obj.objectId,(finalHeap h).obj.count,(finalHeap h).obj.life) =
      (h.heap.obj.objectId,h.heap.obj.count,h.heap.obj.life) ∧
    ((finalNode h).obj.objectId,(finalNode h).obj.count,(finalNode h).obj.life) =
      (h.newNode.obj.objectId,h.newNode.obj.count,h.newNode.obj.life) := ⟨rfl,rfl⟩

theorem actual_shape_views (h : Joint e st .test) (hi : st.i = .value 0) :
    shapeFor (storeState h) e.n .root = .ok ⟨e.n+1,some 0,none,none⟩ ∧
    shapeFor (pendingState h) e.n .root = .ok ⟨e.n+1,some 0,none,some 0⟩ ∧
    shapeFor (returnedState h) e.n .root = .ok (SparseHeapFixedMap.fullShape (e.n+1)) := by
  simp only [shapeFor, storeState, pendingState, returnedState, hi, value,
    except_bind_ok, except_pure, SparseHeapFixedMap.fullShape]
  simp

theorem pending_domain_agrees (h : Joint e st .test) (hi : st.i = .value 0) :
    ownedIndices (SparseHeapRootRound.holeShape (e.n+1) h.progress.hole) =
    ownedIndices ⟨e.n+1,some 0,none,some 0⟩ := by
  rw [hole_zero h hi]
  rfl

/-- Independent of the pre-next Joint: old next need not be initialized. -/
structure ReturnView (h : Joint e st .test) (out : SparseHeapStep.State) where
  actual : out = returnedState h
  owners : Ownership out (SparseHeapFixedMap.fullShape (e.n+1))
  exactOwners : owners.owners = (0,newBucket h) :: h.map.owners.owners
  noCandidate : owners.candidate = none
  order : OrderedOutside owners []
  inventory : Conserves owners [] ((e.fixed.old.owners.flatMap fun ib => ib.2.members) ++ [initial.newNode])
  node : NodeFacts out.memory st.newNode
  onlyNext : node.node = {h.newNode.node with next := .value .null}
  point : out.point = .returned
  size : out.heapSize = st.heapSize

def returnView (h : Joint e st .test) (hi : st.i = .value 0) : ReturnView h (returnedState h) where
  actual := rfl
  owners := returnedOwners h hi
  exactOwners := rfl
  noCandidate := rfl
  order := returned_order h hi
  inventory := returned_inventory h hi
  node := finalNode h
  onlyNext := new_only_next h
  point := rfl
  size := rfl

theorem three_step_return (h : Joint e st .test) (hi : st.i = .value 0) :
    step st = .next (storeState h) ∧
    step (storeState h) = .next (pendingState h) ∧
    step (pendingState h) = .returned (returnedState h) ∧
    Nonempty (Joint e (storeState h) .store) ∧
    Nonempty (Joint e (pendingState h) .pending) ∧
    Nonempty (ReturnView h (returnedState h)) :=
  ⟨zero_step h hi, store_step h, next_step h, ⟨storeJoint h hi⟩, ⟨pendingJoint h hi⟩, ⟨returnView h hi⟩⟩

end CLPoly.Impl.SparseHeapRootReturned
