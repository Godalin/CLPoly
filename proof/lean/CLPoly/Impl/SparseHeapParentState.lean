/- S2b-12 parent search relation. Supervisor simulated S2b-11/R1 plan.
   No growth capacity, no runner, no writes, no native-source discharge. -/
import CLPoly.Impl.SparseHeapRootInit
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapParent
open SparseDivState SparseHeapStep SparseHeapRelations SparseHeapEmpty SparseHeapFixedMap SparseHeapPath

structure Entry (initial : SparseHeapStep.State) where
  n : Nat
  positive : 0 < n
  size : initial.heapSize.toNat = n
  fixed : FixedHeap initial n
  distinct : Distinct initial.memory
  heap : PointerFacts initial.memory initial.heap
  extent : heap.offset.toNat+n ≤ heap.count.toNat
  newNode : NodeFacts initial.memory initial.newNode
  key : Int64
  mono : newNode.node.mono = .value key
  smaller : key < (bucket fixed 0 positive).key
  fresh : initial.newNode ∉ fixed.old.owners.flatMap (fun ib => ib.2.members)

inductive Phase where
  | test | update | equal
  deriving DecidableEq

def phasePC : Phase → PC
  | .test => .parentTest | .update => .parentUpdate | .equal => .parentEqual

/-- Frame normal form, not an executor. All non-i1 locals may be uninitialized. -/
def cursorState (initial : SparseHeapStep.State) (ph : Phase) (i : UInt64) : SparseHeapStep.State :=
  {initial with point := phasePC ph, i1 := .value i}

structure Cursor {initial : SparseHeapStep.State} (e : Entry initial)
    (st : SparseHeapStep.State) (ph : Phase) where
  index : UInt64
  actual : st = cursorState initial ph index
  bound : index.toNat < e.n
  passed : List Nat
  path : UpPath e.n index.toNat (e.n :: (passed ++ [index.toNat]))
  crossed : ∀ k, k ∈ passed → ∃ hk : k < e.n, (bucket e.fixed k hk).key < e.key
  positiveGuard : ph = .update → e.key > (bucket e.fixed index.toNat bound).key
  stopped : ph = .equal → e.key ≤ (bucket e.fixed index.toNat bound).key

/-- Extend only a ghost finite path, not C++ execution. -/
theorem extend_parent {x a : Nat} {xs : List Nat} (h : UpPath x a xs) (hp : 0 < a) :
    UpPath x (parentNat a) (xs ++ [parentNat a]) := by
  induction h with
  | here a => exact .step a (parentNat a) [parentNat a] hp (.here _)
  | step x a tail hx rest ih => exact .step x (parentNat a) _ hx (ih hp)

variable {initial st : SparseHeapStep.State} {e : Entry initial} {ph : Phase}

theorem cursor_frame (r : Cursor e st ph) :
    st.memory = initial.memory ∧ st.heapSize = initial.heapSize ∧
    (st.heap,st.newNode,st.i,st.j,st.s,st.frame) =
      (initial.heap,initial.newNode,initial.i,initial.j,initial.s,initial.frame) ∧
    st.i1 = .value r.index ∧ st.point = phasePC ph := by
  simp [r.actual,cursorState]

theorem entry_extent (e : Entry initial) : entryExtent initial = .ok () := by
  have hb : ¬e.heap.offset.toNat+initial.heapSize.toNat > e.heap.obj.slots.size := by
    rw [e.size,← e.heap.extent]
    have hh := e.extent
    omega
  simp only [entryExtent,pointer_resolves e.distinct e.heap,except_bind_ok,
    e.heap.countCell,value,e.heap.extent,bne_self_eq_false,Bool.false_eq_true,if_false,hb,except_pure]

theorem new_mono (e : Entry initial) : mono initial.memory initial.newNode = .ok e.key := by
  simp only [mono,node_resolves e.distinct e.newNode,except_bind_ok,e.mono,value]

theorem bucket_read (e : Entry initial) (i : UInt64) (hi : i.toNat < e.n) :
    readHeap initial.memory initial.heap i = .ok (bucket e.fixed i.toNat hi).head := by
  obtain ⟨k,hk,hr⟩ := actual_slot e.fixed i.toNat hi
  have he : k = i := UInt64.toNat_inj.mp hk
  simpa only [he] using hr

theorem bucket_mono (e : Entry initial) (i : UInt64) (hi : i.toNat < e.n) :
    heapMono initial.memory initial.heap i = .ok (bucket e.fixed i.toNat hi).key := by
  have hc := actual_chain e.fixed i.toNat hi
  simp only [heapMono,bucket_read e i hi,except_bind_ok]
  exact SparseHeapRootInit.chain_mono hc.1 hc.2

theorem cursor_bucket_mono (r : Cursor e st ph) :
    heapMono st.memory st.heap r.index = .ok (bucket e.fixed r.index.toNat r.bound).key := by
  simpa only [r.actual,cursorState] using bucket_mono e r.index r.bound

theorem cursor_new_mono (r : Cursor e st ph) : mono st.memory st.newNode = .ok e.key := by
  simpa only [r.actual,cursorState] using new_mono e

/-- The same complete old buckets, realized in the current actual read-only state. -/
def cursorOwnership (r : Cursor e st ph) : Ownership st (fullShape e.n) where
  owners := e.fixed.old.owners
  domain := e.fixed.old.domain
  slot := by
    intro ib hi
    simpa only [r.actual,cursorState] using e.fixed.old.slot ib hi
  chains := by
    intro ib hi
    simpa only [r.actual,cursorState] using e.fixed.old.chains ib hi
  candidate := none
  candidateRep := by intro b hb; cases hb
  noDuplicate := by simpa only [e.fixed.noCandidate] using e.fixed.old.noDuplicate

theorem cursor_order (r : Cursor e st ph) : OrderedOutside (cursorOwnership r) [] := e.fixed.order

theorem cursor_inventory (r : Cursor e st ph) :
    Conserves (cursorOwnership r) [st.newNode]
      ((e.fixed.old.owners.flatMap fun ib => ib.2.members) ++ [initial.newNode]) := by
  simp only [Conserves,cursorOwnership,Option.toList_none,List.flatMap_nil,List.append_nil,
    r.actual,cursorState]
  exact List.Perm.refl _

theorem cursor_fresh (r : Cursor e st ph) :
    st.newNode ∉ (cursorOwnership r).owners.flatMap (fun ib => ib.2.members) := by
  simpa only [r.actual,cursorState] using e.fresh

end CLPoly.Impl.SparseHeapParent
