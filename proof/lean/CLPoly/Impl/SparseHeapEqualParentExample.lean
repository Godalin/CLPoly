/- S2b-13 lawful a=1, offset1/full heap, two-node old target chain. -/
import CLPoly.Impl.SparseHeapEqualParentBridge
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapEqualParentExample
open SparseDivState SparseHeapStep SparseHeapRelations SparseHeapEmpty SparseHeapAt SparseHeapFixedMap

def addr (i : Nat) : Address := .at ⟨2⟩ (UInt64.ofNat i)
def degree : Nat → Int64 | 0 => 100 | 2 => 70 | _ => 80
def node (i : Nat) : Node := ⟨.value (degree i),.value (UInt64.ofNat (1000+i)),
  .value ⟨⟨20⟩,.null,0⟩,
  if i = 1 then .value (addr 3) else if i = 4 then .uninitialized else .value .null⟩
def nodes : NodeAllocation := ⟨⟨2⟩,.value 5,.live,
  #[.value (node 0),.value (node 1),.value (node 2),.value (node 3),.value (node 4)]⟩
def pointers : PointerAllocation := ⟨⟨1⟩,.value 4,.live,
  #[.uninitialized,.value (addr 0),.value (addr 1),.value (addr 2)]⟩
def memory : HeapMemory := ⟨#[],#[nodes],#[pointers],.value 0⟩
def initial : SparseHeapStep.State :=
  {memory := memory,heap := .at ⟨1⟩ 1,heapSize := 3,newNode := addr 4,
   point := .insertEnter,frame := ⟨.outerGuard,91⟩}

theorem distinct : Distinct memory := by
  simp [Distinct,identities,memory,nodes,pointers,List.eraseDups_cons]

def heapFacts : PointerFacts memory initial.heap where
  idx := 0
  obj := pointers
  offset := 1
  count := 4
  address := rfl
  slot := rfl
  unique := by decide
  noNodes := by simp [memory,nodes,pointers]
  noVectors := by simp [memory]
  alive := rfl
  countCell := rfl
  extent := rfl
  writable := by decide

def nodeFacts (i : Fin 5) : NodeFacts memory (addr i.val) where
  idx := 0
  obj := nodes
  offset := UInt64.ofNat i.val
  count := 5
  node := node i.val
  address := rfl
  slot := rfl
  unique := by decide
  noPointers := by simp [memory,nodes,pointers]
  noVectors := by simp [memory]
  alive := rfl
  countCell := rfl
  extent := rfl
  writable := by
    rcases i with ⟨k,hk⟩
    have hh : k=0 ∨ k=1 ∨ k=2 ∨ k=3 ∨ k=4 := by omega
    rcases hh with h|h|h|h|h <;> subst k <;> dsimp only <;> decide
  nodeSlot := by
    rcases i with ⟨k,hk⟩
    have hh : k=0 ∨ k=1 ∨ k=2 ∨ k=3 ∨ k=4 := by omega
    rcases hh with h|h|h|h|h <;> subst k <;> rfl

def root : Bucket := ⟨addr 0,100,[addr 0]⟩
def target : Bucket := ⟨addr 1,80,[addr 1,addr 3]⟩
def other : Bucket := ⟨addr 2,70,[addr 2]⟩
theorem root_chain : Chain memory 100 (addr 0) [addr 0] :=
  Chain.cons (addr 0) .null [] 0 0 nodes (node 0)
    (node_resolves distinct (nodeFacts 0)) rfl rfl Chain.nil (by simp)
theorem tail_chain : Chain memory 80 (addr 3) [addr 3] :=
  Chain.cons (addr 3) .null [] 0 3 nodes (node 3)
    (node_resolves distinct (nodeFacts 3)) rfl rfl Chain.nil (by simp)
theorem target_chain : Chain memory 80 (addr 1) [addr 1,addr 3] :=
  Chain.cons (addr 1) (addr 3) [addr 3] 0 1 nodes (node 1)
    (node_resolves distinct (nodeFacts 1)) rfl rfl tail_chain (by decide)
theorem other_chain : Chain memory 70 (addr 2) [addr 2] :=
  Chain.cons (addr 2) .null [] 0 2 nodes (node 2)
    (node_resolves distinct (nodeFacts 2)) rfl rfl Chain.nil (by simp)

def ownership : Ownership initial (fullShape 3) where
  owners := [(0,root),(1,target),(2,other)]
  domain := by decide
  slot := by
    intro ib hi
    simp only [List.mem_cons,List.not_mem_nil,or_false] at hi
    rcases hi with h|h|h <;> subst ib
    · exact ⟨0,rfl,read_value distinct heapFacts 0 (addr 0) (by decide) rfl⟩
    · exact ⟨1,rfl,read_value distinct heapFacts 1 (addr 1) (by decide) rfl⟩
    · exact ⟨2,rfl,read_value distinct heapFacts 2 (addr 2) (by decide) rfl⟩
  chains := by
    intro ib hi
    simp only [List.mem_cons,List.not_mem_nil,or_false] at hi
    rcases hi with h|h|h <;> subst ib
    · exact ⟨by simp [root],root_chain⟩
    · exact ⟨by simp [target],target_chain⟩
    · exact ⟨by simp [other],other_chain⟩
  candidate := none
  candidateRep := by intro b hb; cases hb
  noDuplicate := by decide

def fixed : FixedHeap initial 3 where
  old := ownership
  noCandidate := rfl
  order := by
    intro par child hp hc hpos hrel _
    change par ∈ [(0,root),(1,target),(2,other)] at hp
    change child ∈ [(0,root),(1,target),(2,other)] at hc
    simp only [List.mem_cons,List.not_mem_nil,or_false] at hp hc
    rcases hp with h|h|h <;> subst par
    all_goals rcases hc with h|h|h <;> subst child
    all_goals first | exact (by decide) | contradiction

def entry : SparseHeapParent.Entry initial where
  n := 3
  positive := by decide
  size := rfl
  fixed := fixed
  distinct := distinct
  heap := heapFacts
  extent := by decide
  newNode := nodeFacts 4
  key := 80
  mono := rfl
  smaller := by
    have he := lookup_eq fixed (by decide : 0<3) (b := root) (by simp [fixed,ownership])
    rw [← he]
    decide
  fresh := by decide

def first := SparseHeapParentInit.firstCursor entry

theorem equal_key : entry.key = (bucket entry.fixed first.index.toNat first.bound).key := by
  change (80 : Int64) = (bucket fixed 1 (by decide)).key
  have he := lookup_eq fixed (by decide : 1<3) (b := target) (by simp [fixed,ownership])
  rw [← he]; rfl

theorem not_greater : ¬entry.key > (bucket entry.fixed first.index.toNat first.bound).key := by
  rw [equal_key]
  exact Int64.not_lt.mpr (Int64.le_refl _)

def stoppedCursor := SparseHeapParentRound.equalCursor first not_greater

def stoppedState : SparseHeapStep.State := SparseHeapParentRound.equalState first

def segment : SparseHeapEqualParent.Segment stoppedState where
  n := 3
  size := rfl
  point := rfl
  index := 1
  i1 := rfl
  bound := by decide
  distinct := distinct
  heap := heapFacts
  active := by decide
  newNode := nodeFacts 4
  old := SparseHeapParent.cursorOwnership stoppedCursor
  noCandidate := rfl
  target := target
  pre := [(0,root)]
  post := [(2,other)]
  owners := rfl
  mono := rfl
  fresh := by decide
  order := fixed.order

theorem lawful : Nonempty (SparseHeapParent.Entry initial) ∧
    Nonempty (SparseHeapParent.Cursor entry stoppedState .equal) ∧
    segment.index = 1 ∧ segment.heap.offset = 1 ∧
    segment.heap.offset.toNat+segment.n = segment.heap.count.toNat ∧
    segment.target.members.length = 2 ∧ segment.newNode.node.next = .uninitialized :=
  ⟨⟨entry⟩,⟨stoppedCursor⟩,rfl,rfl,rfl,rfl,rfl⟩

theorem actual_three_steps : step stoppedState = .next (SparseHeapEqualParent.afterGuard segment) ∧
    step (SparseHeapEqualParent.afterGuard segment) = .next (SparseHeapEqualParent.afterLink segment) ∧
    step (SparseHeapEqualParent.afterLink segment) = .returned (SparseHeapEqualParent.afterStore segment) :=
  SparseHeapEqualParent.three_steps segment

theorem actual_return_spec : Nonempty (SparseHeapEqualParent.ReturnSpec segment
    (SparseHeapEqualParent.afterStore segment)) := ⟨SparseHeapEqualParent.returnSpec segment⟩
end CLPoly.Impl.SparseHeapEqualParentExample
