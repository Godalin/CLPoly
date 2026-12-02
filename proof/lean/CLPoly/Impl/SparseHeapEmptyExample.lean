/- Non-vacuity witness only; universal safety is four_steps, not this example. -/
import CLPoly.Impl.SparseHeapEmptyInsert
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapEmpty.Example
open SparseDivState SparseHeapStep SparseHeapEmpty

def node : Node := ⟨.value 7, .uninitialized, .uninitialized, .uninitialized⟩
def nodes : NodeAllocation := ⟨⟨2⟩, .value 1, .live, #[.value node]⟩
def pointers : PointerAllocation :=
  ⟨⟨1⟩, .value 3, .live, #[.uninitialized, .uninitialized, .uninitialized]⟩
def memory : HeapMemory := ⟨#[], #[nodes], #[pointers], .uninitialized⟩
def initial : SparseHeapStep.State :=
  {memory := memory, heap := .at ⟨1⟩ 1, heapSize := 0, newNode := .at ⟨2⟩ 0,
   point := .insertEnter, frame := ⟨.insertEmptyGuard, 99⟩}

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

def nodeFacts : NodeFacts memory initial.newNode where
  idx := 0
  obj := nodes
  offset := 0
  count := 1
  node := node
  address := rfl
  slot := rfl
  unique := by decide
  noPointers := by simp [memory, nodes, pointers]
  noVectors := by simp [memory]
  alive := rfl
  countCell := rfl
  extent := rfl
  writable := by decide
  nodeSlot := rfl

def entry : Entry initial 7 where
  point := rfl
  size := rfl
  distinct := by simp [Distinct, identities, initial, memory, nodes, pointers, List.eraseDups_cons]
  heap := heapFacts
  newNode := nodeFacts
  mono := rfl

theorem nonvacuous : Nonempty (Entry initial 7) ∧
    initial.heap = .at ⟨1⟩ 1 ∧ entry.newNode.node.next = .uninitialized ∧
    entry.heap.obj.slots[1]? = some .uninitialized ∧
    initial.i = .uninitialized ∧ initial.j = .uninitialized ∧
    initial.s = .uninitialized ∧ initial.i1 = .uninitialized :=
  ⟨⟨entry⟩, rfl, rfl, rfl, rfl, rfl, rfl, rfl⟩

theorem example_return : step (afterStore entry) = .returned (afterNext entry) := next_step entry

theorem example_chain : SparseHeapRelations.Chain (afterNext entry).memory 7 initial.newNode [initial.newNode] :=
  final_chain entry

end CLPoly.Impl.SparseHeapEmpty.Example
