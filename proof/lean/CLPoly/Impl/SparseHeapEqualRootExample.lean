/- S2b-4 non-vacuity only: full heap, two-node root chain, same allocation. -/
import CLPoly.Impl.SparseHeapEqualRoot
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapEqualRoot.Example
open SparseDivState SparseHeapStep SparseHeapRelations SparseHeapEmpty SparseHeapEqualRoot

def addr (i : UInt64) : Address := .at ⟨2⟩ i
def node0 : Node := ⟨.value 5, .uninitialized, .uninitialized, .value (addr 1)⟩
def node1 : Node := ⟨.value 5, .uninitialized, .uninitialized, .value .null⟩
def newNode : Node := ⟨.value 5, .uninitialized, .uninitialized, .uninitialized⟩
def nodes : NodeAllocation := ⟨⟨2⟩, .value 3, .live, #[.value node0, .value node1, .value newNode]⟩
def pointers : PointerAllocation := ⟨⟨1⟩, .value 1, .live, #[.value (addr 0)]⟩
def memory : HeapMemory := ⟨#[], #[nodes], #[pointers], .uninitialized⟩
def initial : SparseHeapStep.State :=
  {memory := memory, heap := .at ⟨1⟩ 0, heapSize := 1, newNode := addr 2,
   point := .insertEnter, frame := ⟨.insertEqualGuard, 17⟩}

theorem distinct : Distinct memory := by
  simp [Distinct, identities, memory, nodes, pointers, List.eraseDups_cons]

def heapFacts : PointerFacts memory initial.heap where
  idx := 0
  obj := pointers
  offset := 0
  count := 1
  address := rfl
  slot := rfl
  unique := by decide
  noNodes := by simp [memory, nodes, pointers]
  noVectors := by simp [memory]
  alive := rfl
  countCell := rfl
  extent := rfl
  writable := by decide

def nodeFacts (i : UInt64) (n : Node) (hi : i.toNat < 3)
    (hs : nodes.slots[i.toNat]? = some (.value n)) : NodeFacts memory (addr i) where
  idx := 0
  obj := nodes
  offset := i
  count := 3
  node := n
  address := rfl
  slot := rfl
  unique := by decide
  noPointers := by simp [memory, nodes, pointers]
  noVectors := by simp [memory]
  alive := rfl
  countCell := rfl
  extent := rfl
  writable := hi
  nodeSlot := hs

def rootBucket : Bucket := ⟨addr 0, 5, [addr 0, addr 1]⟩
theorem old_chain : Chain memory 5 (addr 0) [addr 0, addr 1] := by
  have tail : Chain memory 5 (addr 1) [addr 1] :=
    Chain.cons (addr 1) .null [] 0 1 nodes node1
      (node_resolves distinct (nodeFacts 1 node1 (by decide) rfl)) rfl rfl Chain.nil (by simp)
  exact Chain.cons (addr 0) (addr 1) [addr 1] 0 0 nodes node0
    (node_resolves distinct (nodeFacts 0 node0 (by decide) rfl)) rfl rfl tail (by decide)

def ownership : Ownership initial (fullShape 1) where
  owners := [(0, rootBucket)]
  domain := by simp [owned_full]
  slot := by
    intro ib hi
    have he : ib = (0, rootBucket) := by simpa using hi
    subst ib
    exact ⟨0, rfl, readHeap_zero distinct heapFacts rfl⟩
  chains := by
    intro ib hi
    have he : ib = (0, rootBucket) := by simpa using hi
    subst ib
    exact ⟨by simp [rootBucket], old_chain⟩
  candidate := none
  candidateRep := by intro b h; cases h
  noDuplicate := by decide

theorem old_order : OrderedOutside ownership [] := by
  intro _ child _ hc hpos
  have he : child = (0, rootBucket) := by simpa [ownership] using hc
  subst child
  exact False.elim (Nat.not_lt_zero _ hpos)

def entry : Entry initial where
  point := rfl
  positive := by decide
  distinct := distinct
  heap := heapFacts
  active := by decide
  newNode := nodeFacts 2 newNode (by decide) rfl
  old := ownership
  noCandidate := rfl
  root := rootBucket
  tail := []
  owners := rfl
  mono := rfl
  fresh := by decide
  order := old_order

theorem nonvacuous : Nonempty (Entry initial) ∧
    entry.heap.count.toNat = initial.heapSize.toNat ∧
    entry.newNode.node.next = .uninitialized ∧
    entry.newNode.obj.objectId = nodes.objectId ∧
    entry.root.members = [addr 0, addr 1] ∧
    initial.newNode = addr 2 := ⟨⟨entry⟩, rfl, rfl, rfl, rfl, rfl⟩

theorem example_return : step (afterLink entry) = .returned (afterStore entry) := store_step entry

theorem example_chain : Chain (afterStore entry).memory 5 (addr 2) [addr 2, addr 0, addr 1] :=
  final_new_chain entry

end CLPoly.Impl.SparseHeapEqualRoot.Example
