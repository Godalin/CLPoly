/- S2b-16 independent slot fixture: growth slot uninitialized, offset1, new.next uninitialized. -/
import CLPoly.Impl.SparseHeapSlotFirst
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapSlotMoveExample
open SparseDivState SparseHeapStep SparseHeapEmpty SparseHeapRelations SparseHeapAt SparseHeapFixedMap

def addr (i : Nat) : Address := .at ⟨2⟩ (UInt64.ofNat i)
def degree : Nat → Int64
  | 0 => 100 | 1 => 80 | 2 => 70 | 3 => 60 | 4 => 50 | 5 => 40 | 6 => 30 | _ => 65
def node (i : Nat) : Node := ⟨.value (degree i),.value (UInt64.ofNat (1000+i)),
  .value ⟨⟨20⟩,.null,0⟩,if i = 7 then .uninitialized else .value .null⟩
def nodes : NodeAllocation := ⟨⟨2⟩,.value 8,.live,
  #[.value (node 0),.value (node 1),.value (node 2),.value (node 3),
    .value (node 4),.value (node 5),.value (node 6),.value (node 7)]⟩
def pointers : PointerAllocation := ⟨⟨1⟩,.value 9,.live,
  #[.uninitialized,.value (addr 0),.value (addr 1),.value (addr 2),.value (addr 3),
    .value (addr 4),.value (addr 5),.value (addr 6),.uninitialized]⟩
def memory : HeapMemory := ⟨#[],#[nodes],#[pointers],.value 0⟩
def initial : SparseHeapStep.State :=
  {memory := memory,heap := .at ⟨1⟩ 1,heapSize := 7,
   newNode := addr 7,point := .insertEnter,frame := ⟨.outerGuard,1311768467463790320⟩}
theorem distinct : Distinct memory := by
  simp [Distinct,identities,memory,nodes,pointers,List.eraseDups_cons]

def heapFacts : PointerFacts memory initial.heap where
  idx := 0
  obj := pointers
  offset := 1
  count := 9
  address := rfl
  slot := rfl
  unique := by decide
  noNodes := by simp [memory,nodes,pointers]
  noVectors := by simp [memory]
  alive := rfl
  countCell := rfl
  extent := rfl
  writable := by decide

def nodeFacts (i : Fin 8) : NodeFacts memory (addr i.val) where
  idx := 0
  obj := nodes
  offset := UInt64.ofNat i.val
  count := 8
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
    have hh : k = 0 ∨ k = 1 ∨ k = 2 ∨ k = 3 ∨ k = 4 ∨ k = 5 ∨ k = 6 ∨ k = 7 := by omega
    rcases hh with h|h|h|h|h|h|h|h <;> subst k <;> dsimp only <;> decide
  nodeSlot := by
    rcases i with ⟨k,hk⟩
    have hh : k = 0 ∨ k = 1 ∨ k = 2 ∨ k = 3 ∨ k = 4 ∨ k = 5 ∨ k = 6 ∨ k = 7 := by omega
    rcases hh with h|h|h|h|h|h|h|h <;> subst k <;> rfl

def bucket (i : Nat) : Bucket := ⟨addr i,degree i,[addr i]⟩
def owners : List (Nat × Bucket) := [(0,bucket 0),(1,bucket 1),(2,bucket 2),(3,bucket 3),
  (4,bucket 4),(5,bucket 5),(6,bucket 6)]
theorem chain (i : Fin 7) : Chain memory (degree i.val) (addr i.val) [addr i.val] := by
  rcases i with ⟨k,hk⟩
  have hh : k = 0 ∨ k = 1 ∨ k = 2 ∨ k = 3 ∨ k = 4 ∨ k = 5 ∨ k = 6 := by omega
  rcases hh with h|h|h|h|h|h|h <;> subst k
  · exact Chain.cons (addr 0) .null [] 0 0 nodes (node 0)
      (node_resolves distinct (nodeFacts (0 : Fin 8))) rfl rfl Chain.nil (by simp)
  · exact Chain.cons (addr 1) .null [] 0 1 nodes (node 1)
      (node_resolves distinct (nodeFacts (1 : Fin 8))) rfl rfl Chain.nil (by simp)
  · exact Chain.cons (addr 2) .null [] 0 2 nodes (node 2)
      (node_resolves distinct (nodeFacts (2 : Fin 8))) rfl rfl Chain.nil (by simp)
  · exact Chain.cons (addr 3) .null [] 0 3 nodes (node 3)
      (node_resolves distinct (nodeFacts (3 : Fin 8))) rfl rfl Chain.nil (by simp)
  · exact Chain.cons (addr 4) .null [] 0 4 nodes (node 4)
      (node_resolves distinct (nodeFacts (4 : Fin 8))) rfl rfl Chain.nil (by simp)
  · exact Chain.cons (addr 5) .null [] 0 5 nodes (node 5)
      (node_resolves distinct (nodeFacts (5 : Fin 8))) rfl rfl Chain.nil (by simp)
  · exact Chain.cons (addr 6) .null [] 0 6 nodes (node 6)
      (node_resolves distinct (nodeFacts (6 : Fin 8))) rfl rfl Chain.nil (by simp)

def ownership : Ownership initial (fullShape 7) where
  owners := owners
  domain := by decide
  slot := by
    intro ib hi
    simp only [owners,List.mem_cons,List.not_mem_nil,or_false] at hi
    rcases hi with h|h|h|h|h|h|h <;> subst ib
    · exact ⟨0,rfl,read_value distinct heapFacts 0 (addr 0) (by decide) rfl⟩
    · exact ⟨1,rfl,read_value distinct heapFacts 1 (addr 1) (by decide) rfl⟩
    · exact ⟨2,rfl,read_value distinct heapFacts 2 (addr 2) (by decide) rfl⟩
    · exact ⟨3,rfl,read_value distinct heapFacts 3 (addr 3) (by decide) rfl⟩
    · exact ⟨4,rfl,read_value distinct heapFacts 4 (addr 4) (by decide) rfl⟩
    · exact ⟨5,rfl,read_value distinct heapFacts 5 (addr 5) (by decide) rfl⟩
    · exact ⟨6,rfl,read_value distinct heapFacts 6 (addr 6) (by decide) rfl⟩
  chains := by
    intro ib hi
    simp only [owners,List.mem_cons,List.not_mem_nil,or_false] at hi
    rcases hi with h|h|h|h|h|h|h <;> subst ib
    · change BucketRep memory (bucket 0)
      exact ⟨by simp [bucket],chain (0 : Fin 7)⟩
    · change BucketRep memory (bucket 1)
      exact ⟨by simp [bucket],chain (1 : Fin 7)⟩
    · change BucketRep memory (bucket 2)
      exact ⟨by simp [bucket],chain (2 : Fin 7)⟩
    · change BucketRep memory (bucket 3)
      exact ⟨by simp [bucket],chain (3 : Fin 7)⟩
    · change BucketRep memory (bucket 4)
      exact ⟨by simp [bucket],chain (4 : Fin 7)⟩
    · change BucketRep memory (bucket 5)
      exact ⟨by simp [bucket],chain (5 : Fin 7)⟩
    · change BucketRep memory (bucket 6)
      exact ⟨by simp [bucket],chain (6 : Fin 7)⟩
  candidate := none
  candidateRep := by intro b h; cases h
  noDuplicate := by decide

def fixed : FixedHeap initial 7 where
  old := ownership
  noCandidate := rfl
  order := by
    intro par child hp hc hpos he _
    change par ∈ owners at hp
    change child ∈ owners at hc
    simp only [owners,List.mem_cons,List.not_mem_nil,or_false] at hp hc
    rcases hp with h|h|h|h|h|h|h <;> subst par
    all_goals rcases hc with h|h|h|h|h|h|h <;> subst child
    all_goals first | exact (by decide) | contradiction | (exfalso; exact (by decide) hpos) | (exfalso; exact (by decide) he)

def entry : SparseHeapParent.Entry initial where
  n := 7
  positive := by decide
  size := rfl
  fixed := fixed
  distinct := distinct
  heap := heapFacts
  extent := by decide
  newNode := nodeFacts (7 : Fin 8)
  key := 65
  mono := rfl
  smaller := by
    have he := lookup_eq fixed (by decide : 0 < 7) (b := bucket 0) (by simp [fixed,ownership,owners])
    rw [← he]
    decide
  fresh := by decide

open SparseHeapParent SparseHeapParentRound SparseHeapSlotInit SparseHeapSlotFirst

theorem growth : GrowthLayout entry := by unfold GrowthLayout; decide

def start := SparseHeapParentInit.firstCursor entry
theorem positive_guard : entry.key > (SparseHeapFixedMap.bucket entry.fixed start.index.toNat start.bound).key := by
  change (65 : Int64) > (SparseHeapFixedMap.bucket fixed 3 (by decide)).key
  have he := lookup_eq fixed (by decide : 3 < 7) (b := bucket 3) (by simp [fixed,ownership,owners])
  rw [← he]
  decide

def updated := updateCursor start positive_guard
def second := nextCursor updated

theorem stop_guard : ¬entry.key > (SparseHeapFixedMap.bucket entry.fixed second.index.toNat second.bound).key := by
  change ¬(65 : Int64) > (SparseHeapFixedMap.bucket fixed 1 (by decide)).key
  have he := lookup_eq fixed (by decide : 1 < 7) (b := bucket 1) (by simp [fixed,ownership,owners])
  rw [← he]
  decide

def stopped := equalCursor second stop_guard

theorem unequal : entry.key ≠ (SparseHeapFixedMap.bucket entry.fixed stopped.index.toNat stopped.bound).key := by
  change (65 : Int64) ≠ (SparseHeapFixedMap.bucket fixed 1 (by decide)).key
  have he := lookup_eq fixed (by decide : 1 < 7) (b := bucket 1) (by simp [fixed,ownership,owners])
  rw [← he]
  decide

theorem needs_move : ((equalState second).heapSize-1) >>> 1 ≠ stopped.index :=
  first_guard_move stopped (b := 3) (bs := []) rfl

theorem lawful : Nonempty (Entry initial) ∧ GrowthLayout entry ∧
    entry.newNode.node.next = .uninitialized ∧ initial.heap = .at ⟨1⟩ 1 ∧
    pointers.slots[8]? = some .uninitialized := ⟨⟨entry⟩,growth,rfl,rfl,rfl⟩

/-- Actual runtime fixture State, certified by the already built cursor. -/
def stoppedState : SparseHeapStep.State :=
  {initial with point := .parentEqual,i1 := .value 1}
def atStop : Cursor entry stoppedState .equal := stopped

theorem initialized :
    Nonempty (First atStop (testState atStop)) := ⟨first atStop growth unequal⟩
end CLPoly.Impl.SparseHeapSlotMoveExample
