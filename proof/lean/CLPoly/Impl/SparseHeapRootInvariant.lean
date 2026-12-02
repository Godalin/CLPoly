/- S2b-6 CANDIDATE joint relation, no preservation/order/run theorem.
   The fixed map is anchored to one entry, never repicked between iterations. -/
import CLPoly.Impl.SparseHeapFixedMap
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapRootInvariant
open SparseDivState SparseHeapStep SparseHeapRelations SparseHeapEmpty
open SparseHeapFixedMap SparseHeapPath

structure Entry (initial : SparseHeapStep.State) where
  n : Nat
  positive : 0 < n
  size : initial.heapSize.toNat = n
  fixed : FixedHeap initial n
  distinct : Distinct initial.memory
  heap : PointerFacts initial.memory initial.heap
  capacity : heap.offset.toNat + (n+1) ≤ heap.count.toNat
  newNode : NodeFacts initial.memory initial.newNode
  key : Int64
  mono : newNode.node.mono = .value key
  bigger : key > (bucket fixed 0 positive).key
  fresh : initial.newNode ∉ fixed.old.owners.flatMap (fun ib => ib.2.members)

/-- Already-moved destinations are exactly the prefix before the current hole.
    No value is assigned to H₀(n); moved destinations use H₀(parent k). -/
structure Progress (n : Nat) where
  moved : List Nat
  hole : Nat
  remaining : List Nat
  path : UpPath n 0 (moved ++ hole :: remaining)

def origin (moved : List Nat) (k : Nat) : Nat :=
  if k ∈ moved then parentNat k else k

theorem origin_initial (k : Nat) : origin [] k = k := by simp [origin]

theorem progress_hole_bound {n : Nat} (p : Progress n) : p.hole ≤ n :=
  member_le p.path (by simp)

theorem progress_nodup {n : Nat} (p : Progress n) :
    (p.moved ++ p.hole :: p.remaining).Nodup := nodup p.path

theorem hole_not_moved {n : Nat} (p : Progress n) : p.hole ∉ p.moved := by
  have hn := progress_nodup p
  intro hm
  exact (List.nodup_append.mp hn).2.2 _ hm _ (by simp) rfl

theorem virtual_moved_or_hole {n : Nat} (p : Progress n) : n ∈ p.moved ∨ p.hole = n := by
  obtain ⟨tail, ht⟩ := starts p.path
  cases hm : p.moved with
  | nil =>
    right
    rw [hm] at ht
    exact (List.cons.inj ht).1
  | cons k ks =>
    left
    rw [hm] at ht
    have he : k = n := (List.cons.inj ht).1
    simp [he]

theorem origin_bound {n k : Nat} (p : Progress n) (hk : k < n+1) (hne : k ≠ p.hole) :
    origin p.moved k < n := by
  unfold origin
  split
  · rename_i hm
    have hpos : p.hole < k :=
      (List.pairwise_append.mp (descending p.path)).2.2 _ hm _ (by simp)
    have := parentNat_lt (x := k) (by omega)
    omega
  · rename_i hm
    have hv := virtual_moved_or_hole p
    have hkn : k ≠ n := by
      intro he
      subst k
      rcases hv with hv | hv
      · exact hm hv
      · exact hne hv.symm
    omega

theorem owner_origin_bound {n : Nat} (p : Progress n) {st : SparseHeapStep.State}
    (o : Ownership st (SparseHeapRootRound.holeShape (n+1) p.hole))
    (ib : Nat × Bucket) (hi : ib ∈ o.owners) : origin p.moved ib.1 < n := by
  have hm : ib.1 ∈ SparseHeapOwnerRelocate.indices (n+1) p.hole := by
    rw [← SparseHeapOwnerRelocate.owned_indices]
    change ib.1 ∈ ownedIndices (SparseHeapRootRound.holeShape (n+1) p.hole)
    rw [← o.domain]
    exact List.mem_map.mpr ⟨ib, hi, rfl⟩
  have hb := SparseHeapOwnerRelocate.mem_indices.mp hm
  exact origin_bound p hb.1 hb.2

/-- No edge order is installed as an input field. It must eventually follow
    from this actual origin map plus Entry.fixed.order. -/
structure MapView {initial : SparseHeapStep.State} (e : Entry initial)
    (st : SparseHeapStep.State) (p : Progress e.n) where
  owners : Ownership st (SparseHeapRootRound.holeShape (e.n+1) p.hole)
  noCandidate : owners.candidate = none
  actualMap : ∀ ib (hi : ib ∈ owners.owners),
    ib.2 = bucket e.fixed (origin p.moved ib.1) (owner_origin_bound p owners ib hi)
  looseFresh : st.newNode ∉ owners.owners.flatMap (fun ib => ib.2.members)
  inventory : ((owners.owners.flatMap fun ib => ib.2.members) ++ [st.newNode]).Perm
    ((e.fixed.old.owners.flatMap fun ib => ib.2.members) ++ [initial.newNode])

inductive Phase where
  | test | move | setI | setJ | store | pending
  deriving DecidableEq

def phasePC : Phase → PC
  | .test => .rootTest | .move => .rootMove | .setI => .rootSetI
  | .setJ => .rootSetJ | .store => .rootStore | .pending => .rootNext

/-- At setI the memory map has ALREADY advanced; only the local i is old.
    At setJ, j is the old source, including zero. At test with i=0 it is
    deliberately unrestricted (legal unused wrap), not modeled as a fault. -/
def Locals (st : SparseHeapStep.State) {n : Nat} (p : Progress n) (ph : Phase) : Prop :=
  match ph with
  | .test => ∃ i, st.i = .value i ∧ i.toNat = p.hole ∧
      (0 < i.toNat → st.j = .value ((i-1) >>> 1))
  | .move => ∃ i, st.i = .value i ∧ i.toNat = p.hole ∧ 0 < i.toNat ∧
      st.j = .value ((i-1) >>> 1)
  | .setI => ∃ oldI j pre,
      st.i = .value oldI ∧ st.j = .value j ∧ j.toNat = p.hole ∧
      0 < oldI.toNat ∧ j = (oldI-1) >>> 1 ∧ p.moved = pre ++ [oldI.toNat]
  | .setJ => p.moved ≠ [] ∧ ∃ i, st.i = .value i ∧ i.toNat = p.hole ∧ st.j = .value i
  | .store | .pending => st.i = .value 0 ∧ p.hole = 0

structure Joint {initial : SparseHeapStep.State} (e : Entry initial)
    (st : SparseHeapStep.State) (ph : Phase) where
  progress : Progress e.n
  point : st.point = phasePC ph
  locals : Locals st progress ph
  size : st.heapSize.toNat = e.n+1
  heapSame : st.heap = initial.heap
  newSame : st.newNode = initial.newNode
  frame : st.frame = initial.frame
  sSame : st.s = initial.s
  i1Same : st.i1 = initial.i1
  distinct : Distinct st.memory
  nodesSame : st.memory.nodes = initial.memory.nodes
  vectorsSame : st.memory.vectors = initial.memory.vectors
  primeSame : st.memory.currentPrime = initial.memory.currentPrime
  heap : PointerFacts st.memory st.heap
  sameHeapIndex : heap.idx = e.heap.idx
  otherPointerObjects : ∀ k, k ≠ e.heap.idx → st.memory.pointerArrays[k]? = initial.memory.pointerArrays[k]?
  sameAllocation : heap.obj.objectId = e.heap.obj.objectId
  sameOffset : heap.offset = e.heap.offset
  sameCount : heap.count = e.heap.count
  capacity : heap.offset.toNat + (e.n+1) ≤ heap.count.toNat
  newNode : NodeFacts st.memory st.newNode
  mono : newNode.node.mono = .value e.key
  quotientSame : newNode.node.quotientIndex = e.newNode.node.quotientIndex
  iteratorSame : newNode.node.divisorIterator = e.newNode.node.divisorIterator
  nextUnchanged : newNode.node.next = e.newNode.node.next
  map : MapView e st progress
  pending : ph = .pending → readHeap st.memory st.heap 0 = .ok st.newNode

theorem joint_domain {initial st : SparseHeapStep.State} {e : Entry initial}
    {ph : Phase} (h : Joint e st ph) :
    h.map.owners.owners.map Prod.fst = SparseHeapOwnerRelocate.indices (e.n+1) h.progress.hole := by
  simpa only [SparseHeapRootRound.holeShape, SparseHeapOwnerRelocate.owned_indices]
    using h.map.owners.domain

theorem joint_unique {initial st : SparseHeapStep.State} {e : Entry initial}
    {ph : Phase} (h : Joint e st ph) {a b : Nat × Bucket}
    (ha : a ∈ h.map.owners.owners) (hb : b ∈ h.map.owners.owners) (he : a.1 = b.1) : a = b := by
  apply SparseHeapOwnerRelocate.index_unique _ ha hb he
  rw [joint_domain h]
  exact List.nodup_range.filter _

theorem joint_actual_slot {initial st : SparseHeapStep.State} {e : Entry initial}
    {ph : Phase} (h : Joint e st ph) (ib : Nat × Bucket) (hi : ib ∈ h.map.owners.owners) :
    ∃ k : UInt64, k.toNat = ib.1 ∧ readHeap st.memory st.heap k = .ok
      (bucket e.fixed (origin h.progress.moved ib.1) (owner_origin_bound h.progress h.map.owners ib hi)).head := by
  obtain ⟨k, hk, hr⟩ := h.map.owners.slot ib hi
  exact ⟨k, hk, by simpa only [h.map.actualMap ib hi] using hr⟩

/-- Initialization PCs expose size increment timing without executing them.
    Their preservation is a later module's obligation. -/
def Initialization {initial : SparseHeapStep.State} (e : Entry initial)
    (st : SparseHeapStep.State) : Prop :=
  st.memory = initial.memory ∧ st.heap = initial.heap ∧ st.newNode = initial.newNode ∧
  ((st.point = .rootInitI ∧ st.heapSize.toNat = e.n) ∨
   (st.point = .rootIncrement ∧ st.heapSize.toNat = e.n ∧
      ∃ i, st.i = .value i ∧ i.toNat = e.n) ∨
   (st.point = .rootInitJ ∧ st.heapSize.toNat = e.n+1 ∧
      ∃ i, st.i = .value i ∧ i.toNat = e.n))

def initialProgress (n : Nat) (tail : List Nat) (h : UpPath n 0 (n :: tail)) : Progress n :=
  ⟨[], n, tail, h⟩

theorem initial_domain (n : Nat) :
    ownedIndices (SparseHeapRootRound.holeShape (n+1) n) = List.range n := by
  unfold SparseHeapRootRound.holeShape
  rw [SparseHeapOwnerRelocate.owned_indices]
  simp only [SparseHeapOwnerRelocate.indices, List.range_succ, List.filter_append,
    List.filter_cons, bne_self_eq_false, List.filter_nil, Bool.false_eq_true, reduceIte,
    List.append_nil]
  apply List.filter_eq_self.mpr
  intro k hk
  have := List.mem_range.mp hk
  simp; omega

/-- Initial owner map is constructed from the actual full entry owners, not
    postulated as the correct later Ownership. Only size/PC/locals may differ. -/
def initialOwners {initial st : SparseHeapStep.State} (e : Entry initial)
    (hm : st.memory = initial.memory) (hh : st.heap = initial.heap) :
    Ownership st (SparseHeapRootRound.holeShape (e.n+1) e.n) where
  owners := e.fixed.old.owners
  domain := (domain e.fixed).trans (initial_domain e.n).symm
  slot := by intro ib hi; simpa only [hm, hh] using e.fixed.old.slot ib hi
  chains := by intro ib hi; simpa only [hm] using e.fixed.old.chains ib hi
  candidate := none
  candidateRep := by intro b hb; cases hb
  noDuplicate := by simpa only [e.fixed.noCandidate] using e.fixed.old.noDuplicate

def initialMap {initial st : SparseHeapStep.State} (e : Entry initial)
    (hm : st.memory = initial.memory) (hh : st.heap = initial.heap)
    (hn : st.newNode = initial.newNode) (tail : List Nat) (hp : UpPath e.n 0 (e.n :: tail)) :
    MapView e st (initialProgress e.n tail hp) where
  owners := initialOwners e hm hh
  noCandidate := rfl
  actualMap := by
    intro ib hi
    exact lookup_eq e.fixed _ hi
  looseFresh := by simpa only [hn] using e.fresh
  inventory := by simpa only [hn] using (List.Perm.refl
      ((e.fixed.old.owners.flatMap fun ib => ib.2.members) ++ [initial.newNode]))

end CLPoly.Impl.SparseHeapRootInvariant
