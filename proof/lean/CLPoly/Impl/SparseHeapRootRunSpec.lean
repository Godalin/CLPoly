/- S2b-11 endpoint model specification tied to the original entry. -/
import CLPoly.Impl.SparseHeapRootEntryRun
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapRootRunSpec
open SparseDivState SparseHeapStep SparseHeapEmpty SparseHeapNext SparseHeapRelations
open SparseHeapRootInvariant SparseHeapRootReturned SparseHeapRootFinish SparseHeapRootValid
variable {initial st out : SparseHeapStep.State} {e : Entry initial}

/-- Joint's exact table frame implies full ID projection preservation. -/
theorem joint_tags (h : Joint e st .test) : SameTags initial.memory st.memory := by
  refine ⟨?_,by rw [h.nodesSame],by rw [h.vectorsSame]⟩
  apply Array.ext_getElem?
  intro k
  simp only [Array.getElem?_map]
  by_cases hk : k = e.heap.idx
  · subst k
    have hs : st.memory.pointerArrays[e.heap.idx]? = some h.heap.obj := by
      simpa only [h.sameHeapIndex] using h.heap.slot
    rw [hs,e.heap.slot]
    simp only [Option.map_some]
    exact congrArg some h.sameAllocation
  · rw [h.otherPointerObjects k hk]

theorem original_node_at_endpoint (h : Joint e st .test) {a : Address} {idx pos : Nat}
    {obj : NodeAllocation} {n : Node} (hr : nodeObject initial.memory a = .ok (idx,obj,pos,n)) :
    nodeObject st.memory a = .ok (idx,obj,pos,n) := by
  obtain ⟨p,hidx,hobj,hpos,hn⟩ := facts_of_resolution hr
  have hh := node_resolves h.distinct (nodeFacts_transport (joint_tags h) h.nodesSame p)
  simpa only [nodeFacts_transport,hidx,hobj,hpos,hn] using hh

theorem final_old_node (hf : Final e out) {a : Address} (hne : a ≠ initial.newNode)
    {idx pos : Nat} {obj : NodeAllocation} {n : Node}
    (hr : nodeObject initial.memory a = .ok (idx,obj,pos,n)) :
    ∃ ob, nodeObject out.memory a = .ok (idx,ob,pos,n) := by
  obtain ⟨prior,h,hi,⟨rv⟩⟩ := hf
  rw [rv.actual]
  exact old_node_full h (by simpa only [h.newSame] using hne) (original_node_at_endpoint h hr)

/-- Caller fields and unmodified tables are related to initial, not an arbitrary endpoint. -/
theorem final_frame (hf : Final e out) :
    out.heap = initial.heap ∧ out.newNode = initial.newNode ∧ out.frame = initial.frame ∧
    out.s = initial.s ∧ out.i1 = initial.i1 ∧ out.memory.vectors = initial.memory.vectors ∧
    out.memory.currentPrime = initial.memory.currentPrime ∧
    identities out.memory = identities initial.memory ∧ out.heapSize.toNat = e.n+1 ∧
    out.i = .value 0 ∧ out.point = .returned := by
  obtain ⟨prior,h,hi,⟨rv⟩⟩ := hf
  rw [rv.actual]
  refine ⟨h.heapSame,h.newSame,h.frame,h.sSame,h.i1Same,h.vectorsSame,h.primeSame,?_,h.size,hi,rfl⟩
  exact (returned_frame h).2.trans (sameTags_identities (joint_tags h))

theorem final_new_node (hf : Final e out) :
    ∃ p : NodeFacts out.memory initial.newNode,
      p.node = {e.newNode.node with next := .value .null} := by
  obtain ⟨prior,h,hi,⟨rv⟩⟩ := hf
  have hmono : h.newNode.node.mono = e.newNode.node.mono := h.mono.trans e.mono.symm
  have node_ext : ∀ a b : Node, a.mono = b.mono → a.quotientIndex = b.quotientIndex →
      a.divisorIterator = b.divisorIterator → a.next = b.next → a = b := by
    intro a b
    cases a; cases b
    intro h1 h2 h3 h4
    cases h1; cases h2; cases h3; cases h4
    rfl
  have hn := node_ext h.newNode.node e.newNode.node hmono h.quotientSame h.iteratorSame h.nextUnchanged
  refine ⟨{rv.node with address := h.newSame.symm.trans rv.node.address}, ?_⟩
  simpa only [hn] using rv.onlyNext

theorem final_ownership (hf : Final e out) :
    ∃ o : Ownership out (SparseHeapFixedMap.fullShape (e.n+1)),
      o.candidate = none ∧ OrderedOutside o [] ∧
      Conserves o [] ((e.fixed.old.owners.flatMap fun ib => ib.2.members) ++ [initial.newNode]) := by
  obtain ⟨prior,h,hi,⟨rv⟩⟩ := hf
  exact ⟨rv.owners,rv.noCandidate,rv.order,rv.inventory⟩

/-- Endpoint new lookup is exactly the initial allocation/slot/node. -/
theorem endpoint_new_layout (h : Joint e st .test) :
    h.newNode.idx = e.newNode.idx ∧ h.newNode.obj = e.newNode.obj ∧
    h.newNode.offset = e.newNode.offset ∧ h.newNode.node = e.newNode.node := by
  have ha := original_node_at_endpoint h (node_resolves e.distinct e.newNode)
  have hb := node_resolves h.distinct h.newNode
  have hb' := (congrArg (nodeObject st.memory) h.newSame).symm.trans hb
  have hh := Except.ok.inj (hb'.symm.trans ha)
  have hidx := congrArg (fun t : Nat × NodeAllocation × Nat × Node => t.1) hh
  have hobj := congrArg (fun t : Nat × NodeAllocation × Nat × Node => t.2.1) hh
  have hoff := congrArg (fun t : Nat × NodeAllocation × Nat × Node => t.2.2.1) hh
  have hn := congrArg (fun t : Nat × NodeAllocation × Nat × Node => t.2.2.2) hh
  exact ⟨hidx,hobj,UInt64.toNat_inj.mp hoff,hn⟩

theorem final_nodes_exact (hf : Final e out) :
    out.memory.nodes = (writeNext e.newNode .null).nodes := by
  obtain ⟨prior,h,hi,⟨rv⟩⟩ := hf
  obtain ⟨hi',ho,hoff,hn⟩ := endpoint_new_layout h
  simp only [rv.actual,returnedState,writeNext,pendingNode,nodeFacts_transport,pendingState,
    SparseHeapAt.writeAt,h.nodesSame,hi',ho,hoff,hn]

theorem final_other_pointer_object (hf : Final e out) (k : Nat) (hk : k ≠ e.heap.idx) :
    out.memory.pointerArrays[k]? = initial.memory.pointerArrays[k]? := by
  obtain ⟨prior,h,hi,⟨rv⟩⟩ := hf
  rw [rv.actual]
  exact (other_pointer_object h k (by simpa only [h.sameHeapIndex] using hk)).trans
    (h.otherPointerObjects k hk)

theorem final_heap_layout (hf : Final e out) :
    ∃ p : PointerFacts out.memory initial.heap,
      p.idx = e.heap.idx ∧ p.offset = e.heap.offset ∧ p.count = e.heap.count ∧
      p.obj.objectId = e.heap.obj.objectId ∧ p.obj.life = e.heap.obj.life ∧
      p.obj.count = e.heap.obj.count := by
  obtain ⟨prior,h,hi,⟨rv⟩⟩ := hf
  rw [rv.actual]
  let p := finalHeap h
  refine ⟨{p with address := h.heapSame.symm.trans p.address},h.sameHeapIndex,h.sameOffset,
    h.sameCount,h.sameAllocation,?_,?_⟩
  · exact h.heap.alive.trans e.heap.alive.symm
  · exact h.heap.countCell.trans ((congrArg Cell.value h.sameCount).trans e.heap.countCell.symm)

/-- Same actual returned out, exact execution and original-entry model contract. -/
theorem root_model_correct (he : initial.point = .insertEnter) :
    ∃ out, SparseHeapRootEntryRun.root e he = .returned out ∧
      SparseHeapRootRun.Executes initial out ∧ Final e out ∧
      (∃ o : Ownership out (SparseHeapFixedMap.fullShape (e.n+1)), o.candidate = none ∧
        OrderedOutside o [] ∧ Conserves o []
        ((e.fixed.old.owners.flatMap fun ib => ib.2.members) ++ [initial.newNode])) ∧
      (∃ p : NodeFacts out.memory initial.newNode,
        p.node = {e.newNode.node with next := .value .null}) := by
  obtain ⟨out,hr,hf,hx⟩ := SparseHeapRootEntryRun.root_correct e he
  exact ⟨out,hr,hx,hf,final_ownership hf,final_new_node hf⟩
end CLPoly.Impl.SparseHeapRootRunSpec
