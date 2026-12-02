/- S2b-13 derived finite equal-parent segment, no search runner.
   Decomposition approved by supervisor Agent simulated S2b-12/R1. -/
import CLPoly.Impl.SparseHeapParentRound
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapEqualParent
open SparseDivState SparseHeapStep SparseHeapRelations SparseHeapEmpty SparseHeapNext SparseHeapAt
open SparseHeapFixedMap

/-- Internal layout presentation; the public bridge derives it from Cursor. -/
structure Segment (st : SparseHeapStep.State) where
  n : Nat
  size : st.heapSize.toNat = n
  point : st.point = .parentEqual
  index : UInt64
  i1 : st.i1 = .value index
  bound : index.toNat < n
  distinct : Distinct st.memory
  heap : PointerFacts st.memory st.heap
  active : heap.offset.toNat+n ≤ heap.count.toNat
  newNode : NodeFacts st.memory st.newNode
  old : Ownership st (fullShape n)
  noCandidate : old.candidate = none
  target : Bucket
  pre : List (Nat × Bucket)
  post : List (Nat × Bucket)
  owners : old.owners = pre ++ (index.toNat,target) :: post
  mono : newNode.node.mono = .value target.key
  fresh : st.newNode ∉ old.owners.flatMap (fun ib => ib.2.members)
  order : OrderedOutside old []

variable {st : SparseHeapStep.State}
theorem target_mem (s : Segment st) : (s.index.toNat,s.target) ∈ s.old.owners := by
  rw [s.owners]; simp

theorem target_read (s : Segment st) : readHeap st.memory st.heap s.index = .ok s.target.head := by
  obtain ⟨i,hi,hr⟩ := s.old.slot _ (target_mem s)
  have he : i = s.index := UInt64.toNat_inj.mp hi
  simpa only [he] using hr

theorem target_fresh (s : Segment st) : st.newNode ∉ s.target.members := by
  intro hn
  exact s.fresh (List.mem_flatMap.mpr ⟨_,target_mem s,hn⟩)

theorem writable (s : Segment st) : s.heap.offset.toNat+s.index.toNat < s.heap.count.toNat := by
  have hh := s.active; have hb := s.bound; omega

def afterGuard (_s : Segment st) : SparseHeapStep.State := {st with point := .parentNext}
def afterLink (s : Segment st) : SparseHeapStep.State :=
  {st with point := .parentStore,memory := writeNext s.newNode s.target.head}
def linkedHeap (s : Segment st) : PointerFacts (afterLink s).memory st.heap :=
  pointerFacts_transport (writeNext_tags s.newNode s.target.head) rfl s.heap
def afterStore (s : Segment st) : SparseHeapStep.State :=
  {st with point := .returned,memory := writeAt (linkedHeap s) s.index st.newNode}

theorem linked_distinct (s : Segment st) : Distinct (afterLink s).memory :=
  sameTags_distinct (writeNext_tags s.newNode s.target.head) s.distinct

theorem final_distinct (s : Segment st) : Distinct (afterStore s).memory :=
  sameTags_distinct (tags (linkedHeap s) s.index st.newNode) (linked_distinct s)

theorem guard_transition (s : Segment st) : transition st = .ok (afterGuard s) := by
  have hn : mono st.memory st.newNode = .ok s.target.key := by
    simp only [mono,node_resolves s.distinct s.newNode,except_bind_ok,s.mono,value]
  have hc := s.old.chains _ (target_mem s)
  have ht : heapMono st.memory st.heap s.index = .ok s.target.key := by
    simp only [heapMono,target_read s,except_bind_ok]
    exact SparseHeapRootInit.chain_mono hc.1 hc.2
  simp only [transition,s.point,validate_of_distinct s.distinct,except_bind_ok,s.i1,value,
    hn,ht,beq_self_eq_true,if_true,advance,except_pure,afterGuard]

theorem link_transition (s : Segment st) : transition (afterGuard s) = .ok (afterLink s) := by
  simp only [transition,afterGuard,validate_of_distinct s.distinct,except_bind_ok,s.i1,value,
    target_read s,writeNext_ok s.distinct s.newNode s.target.head,except_pure,afterLink]

theorem store_transition (s : Segment st) : transition (afterLink s) = .ok (afterStore s) := by
  have hw := write_ok (linked_distinct s) (linkedHeap s) s.index st.newNode (writable s)
  have hd := linked_distinct s
  simp only [afterLink] at hw hd
  simp only [transition,afterLink,validate_of_distinct hd,except_bind_ok,s.i1,value,
    hw,except_pure,afterStore]

theorem three_steps (s : Segment st) : step st = .next (afterGuard s) ∧
    step (afterGuard s) = .next (afterLink s) ∧ step (afterLink s) = .returned (afterStore s) := by
  simp only [step,guard_transition s,link_transition s,store_transition s]
  exact ⟨rfl,rfl,rfl⟩

def newBucket (s : Segment st) : Bucket := ⟨st.newNode,s.target.key,st.newNode::s.target.members⟩

theorem linked_new_chain (s : Segment st) : Chain (afterLink s).memory s.target.key st.newNode
    (st.newNode::s.target.members) := by
  let p := afterWrite s.newNode s.target.head
  have hc := s.old.chains _ (target_mem s)
  exact Chain.cons st.newNode s.target.head s.target.members p.idx p.offset.toNat p.obj p.node
    (node_resolves (linked_distinct s) p) s.mono rfl
    (chain_writeNext s.distinct s.newNode s.target.head (target_fresh s) hc.2) (target_fresh s)

theorem final_new_chain (s : Segment st) : Chain (afterStore s).memory s.target.key st.newNode
    (st.newNode::s.target.members) :=
  chain_preserved (linked_distinct s) (linkedHeap s) s.index st.newNode (linked_new_chain s)

theorem other_member (s : Segment st) (ib : Nat × Bucket) (hi : ib ∈ s.pre++s.post) : ib ∈ s.old.owners := by
  rw [s.owners]
  rcases List.mem_append.mp hi with hp | ht
  · exact List.mem_append_left _ hp
  · exact List.mem_append_right _ (List.mem_cons_of_mem _ ht)

theorem other_index (s : Segment st) (ib : Nat × Bucket) (hi : ib ∈ s.pre++s.post) : ib.1 ≠ s.index.toNat := by
  have hd : (s.old.owners.map Prod.fst).Nodup := by
    rw [s.old.domain,SparseHeapRootReturned.full_indices]; exact List.nodup_range
  rw [s.owners,List.map_append,List.map_cons] at hd
  rcases List.mem_append.mp hi with hp | ht
  · exact (List.nodup_append.mp hd).2.2 _ (List.mem_map.mpr ⟨ib,hp,rfl⟩) _ (by simp)
  · intro he
    apply (List.nodup_cons.mp (List.nodup_append.mp hd).2.1).1
    exact List.mem_map.mpr ⟨ib,ht,he⟩

theorem linked_other_chain (s : Segment st) (ib : Nat × Bucket) (hi : ib ∈ s.pre++s.post) :
    BucketRep (afterLink s).memory ib.2 := by
  have hc := s.old.chains ib (other_member s ib hi)
  have hf : st.newNode ∉ ib.2.members := by
    intro hn; exact s.fresh (List.mem_flatMap.mpr ⟨ib,other_member s ib hi,hn⟩)
  exact ⟨hc.1,chain_writeNext s.distinct s.newNode s.target.head hf hc.2⟩

theorem final_other_chain (s : Segment st) (ib : Nat × Bucket) (hi : ib ∈ s.pre++s.post) :
    BucketRep (afterStore s).memory ib.2 := by
  have hc := linked_other_chain s ib hi
  exact ⟨hc.1,chain_preserved (linked_distinct s) (linkedHeap s) s.index st.newNode hc.2⟩

theorem final_target (s : Segment st) : readHeap (afterStore s).memory st.heap s.index = .ok st.newNode :=
  read_target (linked_distinct s) (linkedHeap s) s.index st.newNode (writable s)

theorem final_other_read (s : Segment st) (i : UInt64) (hi : i ≠ s.index) :
    readHeap (afterStore s).memory st.heap i = readHeap st.memory st.heap i :=
  (read_other (linked_distinct s) (linkedHeap s) s.index i st.newNode hi (writable s)).trans
    (readHeap_writeNext s.newNode s.target.head i)

def returnedList (s : Segment st) : List (Nat × Bucket) := s.pre++(s.index.toNat,newBucket s)::s.post

theorem returned_domain (s : Segment st) : (returnedList s).map Prod.fst = List.range s.n := by
  have hd := s.old.domain
  rw [SparseHeapRootReturned.full_indices,s.owners] at hd
  simpa only [returnedList,List.map_append,List.map_cons] using hd

theorem returned_inventory_list (s : Segment st) :
    ((returnedList s).flatMap fun ib => ib.2.members).Perm
      ((s.old.owners.flatMap fun ib => ib.2.members)++[st.newNode]) := by
  let l := s.pre.flatMap (fun ib => ib.2.members)
  let tail := s.target.members++s.post.flatMap (fun ib => ib.2.members)
  have hp := (List.perm_append_comm (l₁ := l) (l₂ := [st.newNode])).append_right tail
  have hp' := hp.trans (List.perm_append_comm (l₁ := [st.newNode]) (l₂ := l++tail))
  simpa only [returnedList,s.owners,List.flatMap_append,List.flatMap_cons,newBucket,
    List.singleton_append,List.append_assoc,l,tail] using hp'

theorem returned_nodup (s : Segment st) :
    ((returnedList s).flatMap fun ib => ib.2.members).Nodup := by
  have hn := s.old.noDuplicate
  simp only [s.noCandidate,Option.toList_none,List.flatMap_nil,List.append_nil] at hn
  have hh : (st.newNode::(s.old.owners.flatMap fun ib => ib.2.members)).Nodup :=
    List.nodup_cons.mpr ⟨s.fresh,hn⟩
  have ht : ((s.old.owners.flatMap fun ib => ib.2.members)++[st.newNode]).Nodup :=
    (List.perm_append_comm (l₁ := [st.newNode]) (l₂ := _)).nodup_iff.mp hh
  exact (returned_inventory_list s).nodup_iff.mpr ht

end CLPoly.Impl.SparseHeapEqualParent
