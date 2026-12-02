/- S2b-5 non-vacuity: offset=1, source j=0, duplicate physical value after copy. -/
import CLPoly.Impl.SparseHeapRootRound
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapRootRound.Example
open SparseDivState SparseHeapStep SparseHeapEmpty SparseHeapRelations SparseHeapAt SparseHeapRootRound

def addr (i : UInt64) : Address := .at ⟨2⟩ i
def sourceNode : Node := ⟨.value 5, .uninitialized, .uninitialized, .value .null⟩
def newNode : Node := ⟨.value 9, .uninitialized, .uninitialized, .uninitialized⟩
def nodes : NodeAllocation := ⟨⟨2⟩, .value 2, .live, #[.value sourceNode, .value newNode]⟩
def pointers : PointerAllocation :=
  ⟨⟨1⟩, .value 3, .live, #[.uninitialized, .value (addr 0), .uninitialized]⟩
def memory : HeapMemory := ⟨#[], #[nodes], #[pointers], .uninitialized⟩
def initial : SparseHeapStep.State :=
  {memory := memory, heap := .at ⟨1⟩ 1, heapSize := 2, newNode := addr 1,
   point := .rootTest, i := .value 1, j := .value 0, frame := ⟨.insertRootSiftGuard, 31⟩}

theorem distinct : Distinct memory := by
  simp [Distinct, identities, memory, nodes, pointers, List.eraseDups_cons]

def heapFacts : PointerFacts memory initial.heap where
  idx := 0
  obj := pointers
  offset := 1
  count := 3
  address := rfl
  slot := rfl
  unique := by decide
  noNodes := by simp [memory, nodes, pointers]
  noVectors := by simp [memory]
  alive := rfl
  countCell := rfl
  extent := rfl
  writable := by decide

def nodeFacts (i : UInt64) (n : Node) (hi : i.toNat < 2)
    (hs : nodes.slots[i.toNat]? = some (.value n)) : NodeFacts memory (addr i) where
  idx := 0
  obj := nodes
  offset := i
  count := 2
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

def source : Bucket := ⟨addr 0, 5, [addr 0]⟩
theorem source_chain : Chain memory 5 (addr 0) [addr 0] :=
  Chain.cons (addr 0) .null [] 0 0 nodes sourceNode
    (node_resolves distinct (nodeFacts 0 sourceNode (by decide) rfl)) rfl rfl Chain.nil (by simp)

def ownership : Ownership initial (holeShape 2 1) where
  owners := [(0, source)]
  domain := by decide
  slot := by
    intro ib hi
    have he : ib = (0, source) := by simpa using hi
    subst ib
    exact ⟨0, rfl, read_value distinct heapFacts 0 (addr 0) (by decide) rfl⟩
  chains := by
    intro ib hi
    have he : ib = (0, source) := by simpa using hi
    subst ib
    exact ⟨by simp [source], source_chain⟩
  candidate := none
  candidateRep := by intro b h; cases h
  noDuplicate := by decide

def entry : Entry initial where
  point := rfl
  i := 1
  j := 0
  iCell := rfl
  jCell := rfl
  positive := by decide
  parent := rfl
  virtualSlot := 1
  size := rfl
  upper := by decide
  distinct := distinct
  heap := heapFacts
  destination := by decide
  old := ownership
  noCandidate := rfl
  source := source
  sourceMember := by simp [ownership]
  newNode := nodeFacts 1 newNode (by decide) rfl
  fresh := by decide

theorem nonvacuous : Nonempty (Entry initial) ∧ initial.heap = .at ⟨1⟩ 1 ∧
    entry.i = 1 ∧ entry.j = 0 ∧ entry.newNode.node.next = .uninitialized :=
  ⟨⟨entry⟩, rfl, rfl, rfl, rfl⟩

theorem duplicate_physical :
    (pointerAfter entry.heap entry.i entry.source.head).obj.slots[1]? = some (.value (addr 0)) ∧
    (pointerAfter entry.heap entry.i entry.source.head).obj.slots[2]? = some (.value (addr 0)) := ⟨rfl, rfl⟩

theorem wrapped : ((entry.j - 1) >>> 1).toNat = 2^63-1 := zero_wrap entry rfl

theorem skip_wrapped_read : step (afterSetJ entry) = .next {afterSetJ entry with point := .rootStore} :=
  zero_next_test entry rfl

theorem still_loose : (ledgerAt entry .nextTest).loose = [initial.newNode] ∧
    initial.newNode ∉ (copiedOwnership entry).owners.flatMap (fun ib => ib.2.members) :=
  ⟨rfl, copied_fresh entry⟩

end CLPoly.Impl.SparseHeapRootRound.Example
