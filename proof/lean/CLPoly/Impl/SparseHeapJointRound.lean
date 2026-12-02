/- S2b-7: actual frozen four-step joint preservation, not a loop runner. -/
import CLPoly.Impl.SparseHeapMapOrder
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapJointRound
open SparseDivState SparseHeapStep SparseHeapRelations SparseHeapEmpty SparseHeapAt
open SparseHeapFixedMap SparseHeapRootInvariant SparseHeapProgress SparseHeapOwnerRelocate

/-- Only a type/frame transport: the owner list and candidate are unchanged. -/
def retarget {st : SparseHeapStep.State} {s : Shape} (o : Ownership st s)
    (out : SparseHeapStep.State) (t : Shape) (hm : out.memory = st.memory)
    (hh : out.heap = st.heap) (hd : ownedIndices t = ownedIndices s) : Ownership out t where
  owners := o.owners
  domain := o.domain.trans hd.symm
  slot := by intro ib hi; simpa only [hm, hh] using o.slot ib hi
  chains := by intro ib hi; simpa only [hm] using o.chains ib hi
  candidate := o.candidate
  candidateRep := by intro b hb; simpa only [hm] using o.candidateRep b hb
  noDuplicate := o.noDuplicate

theorem local_i {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) {i : UInt64} (hi : st.i = .value i) : i.toNat = h.progress.hole := by
  obtain ⟨k, hk, he, _⟩ := h.locals
  have hk' : k = i := by simpa only [hi, Cell.value.injEq] using hk.symm
  simpa only [hk'] using he

theorem local_j {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) {i : UInt64} (hi : st.i = .value i) (hp : 0 < i.toNat) :
    st.j = .value ((i-1) >>> 1) := by
  obtain ⟨k, hk, _, hj⟩ := h.locals
  have hk' : k = i := by simpa only [hi, Cell.value.injEq] using hk.symm
  subst k; exact hj hp

theorem positive_hole {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) {i : UInt64} (hi : st.i = .value i) (hp : 0 < i.toNat) :
    0 < h.progress.hole := by rw [← local_i h hi]; exact hp

theorem source_nat {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) {i : UInt64} (hi : st.i = .value i) (hp : 0 < i.toNat) :
    ((i-1) >>> 1).toNat = parentNat h.progress.hole := by
  rw [parent_machine hp, local_i h hi]

theorem source_member {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) {i : UInt64} (hi : st.i = .value i) (hp : 0 < i.toNat) :
    (((i-1) >>> 1).toNat,
      bucket e.fixed (parentNat h.progress.hole) (source_bound h.progress (positive_hole h hi hp)))
      ∈ h.map.owners.owners := by
  have hh := positive_hole h hi hp
  have hm : parentNat h.progress.hole ∈ h.map.owners.owners.map Prod.fst := by
    rw [joint_domain h]
    apply mem_indices.mpr
    have hb := source_bound h.progress hh
    have hl := parentNat_lt hh
    exact ⟨by omega, by omega⟩
  obtain ⟨ib, hib, he⟩ := List.mem_map.mp hm
  have hb := h.map.actualMap ib hib
  have hor : origin h.progress.moved ib.1 = parentNat h.progress.hole := by
    rw [he]; exact origin_source h.progress hh
  have heq : ib = (parentNat h.progress.hole,
      bucket e.fixed (parentNat h.progress.hole) (source_bound h.progress hh)) := by
    apply Prod.ext he
    simpa only [hor] using hb
  rw [source_nat h hi hp, ← heq]
  exact hib

noncomputable def roundEntry {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) (i : UInt64) (hi : st.i = .value i) (hp : 0 < i.toNat) :
    SparseHeapRootRound.Entry st where
  point := h.point
  i := i
  j := (i-1) >>> 1
  iCell := hi
  jCell := local_j h hi hp
  positive := hp
  parent := rfl
  virtualSlot := e.n
  size := h.size
  upper := by rw [local_i h hi]; exact progress_hole_bound h.progress
  distinct := h.distinct
  heap := h.heap
  destination := by
    have hb := progress_hole_bound h.progress
    have hc := h.capacity
    rw [local_i h hi]
    omega
  old := retarget h.map.owners st (SparseHeapRootRound.holeShape st.heapSize.toNat i.toNat)
    rfl rfl (by rw [h.size, local_i h hi])
  noCandidate := h.map.noCandidate
  source := bucket e.fixed (parentNat h.progress.hole) (source_bound h.progress (positive_hole h hi hp))
  sourceMember := source_member h hi hp
  newNode := h.newNode
  fresh := h.map.looseFresh

def nextProgress {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) (i : UInt64) (hi : st.i = .value i) (hp : 0 < i.toNat) : Progress e.n :=
  advance h.progress (positive_hole h hi hp)

noncomputable def copiedOwners {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) (i : UInt64) (hi : st.i = .value i) (hp : 0 < i.toNat) :
    Ownership (SparseHeapRootRound.afterCopy (roundEntry h i hi hp))
      (SparseHeapRootRound.holeShape (e.n+1) (nextProgress h i hi hp).hole) :=
  retarget (SparseHeapRootRound.copiedOwnership (roundEntry h i hi hp)) _ _ rfl rfl
    (by rw [h.size]; simp only [roundEntry, nextProgress, SparseHeapProgress.advance, source_nat h hi hp])

noncomputable def copiedMap {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) (i : UInt64) (hi : st.i = .value i) (hp : 0 < i.toNat) :
    MapView e (SparseHeapRootRound.afterCopy (roundEntry h i hi hp)) (nextProgress h i hi hp) where
  owners := copiedOwners h i hi hp
  noCandidate := rfl
  actualMap := by
    intro ib hib
    obtain ⟨old, hold, he⟩ := relocate_members.mp hib
    subst ib
    by_cases hj : old.1 = ((i-1) >>> 1).toNat
    · have ho := SparseHeapRootRound.source_unique (roundEntry h i hi hp) old hold hj
      subst old
      simp only [moveIndex, roundEntry, if_true, nextProgress, SparseHeapProgress.advance,
        local_i h hi, origin_at_hole]
    · have hni : old.1 ≠ i.toNat :=
        SparseHeapRootRound.owner_not_hole (roundEntry h i hi hp) old hold
      have hnh : old.1 ≠ h.progress.hole := by simpa only [local_i h hi] using hni
      have hm := h.map.actualMap old hold
      change old.2 = bucket e.fixed
        (origin (h.progress.moved ++ [h.progress.hole])
          (moveIndex i.toNat ((i-1) >>> 1).toNat old.1)) _
      simpa only [moveIndex, if_neg hj, origin_other h.progress hnh] using hm
  looseFresh := SparseHeapRootRound.copied_fresh (roundEntry h i hi hp)
  inventory := by
    have hp' := (relocate_inventory h.map.owners.owners i.toNat ((i-1) >>> 1).toNat).append_right [st.newNode]
    exact hp'.trans h.map.inventory

def mapReframe {initial st : SparseHeapStep.State} {e : Entry initial} {p : Progress e.n}
    (m : MapView e st p) (out : SparseHeapStep.State) (hm : out.memory = st.memory)
    (hh : out.heap = st.heap) (hn : out.newNode = st.newNode) : MapView e out p where
  owners := retarget m.owners out _ hm hh rfl
  noCandidate := m.noCandidate
  actualMap := m.actualMap
  looseFresh := by simpa only [hn] using m.looseFresh
  inventory := by simpa only [hn] using m.inventory

noncomputable def guardJoint {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) (i : UInt64) (hi : st.i = .value i) (hp : 0 < i.toNat) :
    Joint e (SparseHeapRootRound.afterGuard (roundEntry h i hi hp)) .move :=
  {h with
    point := rfl
    locals := ⟨i, hi, local_i h hi, hp, local_j h hi hp⟩
    map := mapReframe h.map _ rfl rfl rfl
    pending := by intro he; cases he}

noncomputable def copyJoint {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) (i : UInt64) (hi : st.i = .value i) (hp : 0 < i.toNat) :
    Joint e (SparseHeapRootRound.afterCopy (roundEntry h i hi hp)) .setI where
  progress := nextProgress h i hi hp
  point := rfl
  locals := ⟨i, (i-1) >>> 1, h.progress.moved, hi, local_j h hi hp, source_nat h hi hp,
    hp, rfl, by simp only [nextProgress, SparseHeapProgress.advance, local_i h hi]⟩
  size := h.size
  heapSame := h.heapSame
  newSame := h.newSame
  frame := h.frame
  sSame := h.sSame
  i1Same := h.i1Same
  distinct := SparseHeapRootRound.copied_distinct (roundEntry h i hi hp)
  nodesSame := h.nodesSame
  vectorsSame := h.vectorsSame
  primeSame := h.primeSame
  heap := pointerAfter h.heap i (roundEntry h i hi hp).source.head
  sameHeapIndex := h.sameHeapIndex
  otherPointerObjects := by
    intro k hk
    have hki : k ≠ h.heap.idx := by simpa only [h.sameHeapIndex] using hk
    exact (SparseHeapRootRound.other_pointer_object (roundEntry h i hi hp) k hki).trans
      (h.otherPointerObjects k hk)
  sameAllocation := h.sameAllocation
  sameOffset := h.sameOffset
  sameCount := h.sameCount
  capacity := h.capacity
  newNode := SparseHeapRootRound.copiedNew (roundEntry h i hi hp)
  mono := h.mono
  quotientSame := h.quotientSame
  iteratorSame := h.iteratorSame
  nextUnchanged := h.nextUnchanged
  map := copiedMap h i hi hp
  pending := by intro he; cases he

noncomputable def setIJoint {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) (i : UInt64) (hi : st.i = .value i) (hp : 0 < i.toNat) :
    Joint e (SparseHeapRootRound.afterSetI (roundEntry h i hi hp)) .setJ :=
  {copyJoint h i hi hp with
    point := rfl
    locals := ⟨by change h.progress.moved ++ [h.progress.hole] ≠ []; simp,
      (i-1) >>> 1, rfl, source_nat h hi hp, local_j h hi hp⟩
    map := mapReframe (copiedMap h i hi hp) _ rfl rfl rfl
    pending := by intro he; cases he}

noncomputable def setJJoint {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) (i : UInt64) (hi : st.i = .value i) (hp : 0 < i.toNat) :
    Joint e (SparseHeapRootRound.afterSetJ (roundEntry h i hi hp)) .test :=
  {copyJoint h i hi hp with
    point := rfl
    locals := ⟨(i-1) >>> 1, rfl, source_nat h hi hp, by intro _; rfl⟩
    map := mapReframe (copiedMap h i hi hp) _ rfl rfl rfl
    pending := by intro he; cases he}

theorem four_step_joint {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) (i : UInt64) (hi : st.i = .value i) (hp : 0 < i.toNat) :
    let r := roundEntry h i hi hp
    step st = .next (SparseHeapRootRound.afterGuard r) ∧
    step (SparseHeapRootRound.afterGuard r) = .next (SparseHeapRootRound.afterCopy r) ∧
    step (SparseHeapRootRound.afterCopy r) = .next (SparseHeapRootRound.afterSetI r) ∧
    step (SparseHeapRootRound.afterSetI r) = .next (SparseHeapRootRound.afterSetJ r) ∧
    Nonempty (Joint e (SparseHeapRootRound.afterGuard r) .move) ∧
    Nonempty (Joint e (SparseHeapRootRound.afterCopy r) .setI) ∧
    Nonempty (Joint e (SparseHeapRootRound.afterSetI r) .setJ) ∧
    Nonempty (Joint e (SparseHeapRootRound.afterSetJ r) .test) :=
  ⟨SparseHeapRootRound.guard_step _, SparseHeapRootRound.copy_step _,
    SparseHeapRootRound.setI_step _, SparseHeapRootRound.setJ_step _,
    ⟨guardJoint h i hi hp⟩, ⟨copyJoint h i hi hp⟩, ⟨setIJoint h i hi hp⟩, ⟨setJJoint h i hi hp⟩⟩

theorem actual_orders {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) (i : UInt64) (hi : st.i = .value i) (hp : 0 < i.toNat) :
    OrderedOutside (guardJoint h i hi hp).map.owners [] ∧
    OrderedOutside (copyJoint h i hi hp).map.owners [] ∧
    OrderedOutside (setIJoint h i hi hp).map.owners [] ∧
    OrderedOutside (setJJoint h i hi hp).map.owners [] :=
  ⟨SparseHeapMapOrder.joint_order _, SparseHeapMapOrder.joint_order _,
    SparseHeapMapOrder.joint_order _, SparseHeapMapOrder.joint_order _⟩

theorem map_inventory_nodup {initial st : SparseHeapStep.State} {e : Entry initial}
    {p : Progress e.n} (m : MapView e st p) :
    ((m.owners.owners.flatMap fun ib => ib.2.members) ++ [st.newNode]).Nodup := by
  have hn : (m.owners.owners.flatMap fun ib => ib.2.members).Nodup := by
    simpa only [m.noCandidate, Option.toList_none, List.flatMap_nil, List.append_nil] using m.owners.noDuplicate
  have hc := List.nodup_cons.mpr ⟨m.looseFresh, hn⟩
  exact (List.perm_append_comm (l₁ := [st.newNode])
    (l₂ := m.owners.owners.flatMap fun ib : Nat × Bucket => ib.2.members)).nodup_iff.mp hc

theorem actual_inventories {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) (i : UInt64) (hi : st.i = .value i) (hp : 0 < i.toNat) :
    let members := fun (m : List (Nat × Bucket)) => (m.flatMap fun ib => ib.2.members) ++ [st.newNode]
    (members (guardJoint h i hi hp).map.owners.owners).Nodup ∧
    (members (copyJoint h i hi hp).map.owners.owners).Nodup ∧
    (members (setIJoint h i hi hp).map.owners.owners).Nodup ∧
    (members (setJJoint h i hi hp).map.owners.owners).Nodup :=
  ⟨map_inventory_nodup _, map_inventory_nodup _, map_inventory_nodup _, map_inventory_nodup _⟩

theorem progress_timing {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) (i : UInt64) (hi : st.i = .value i) (hp : 0 < i.toNat) :
    (guardJoint h i hi hp).progress = h.progress ∧
    (copyJoint h i hi hp).progress.moved = h.progress.moved ++ [h.progress.hole] ∧
    (copyJoint h i hi hp).progress.hole = parentNat h.progress.hole ∧
    (setIJoint h i hi hp).progress = (copyJoint h i hi hp).progress ∧
    (setJJoint h i hi hp).progress = (copyJoint h i hi hp).progress := ⟨rfl,rfl,rfl,rfl,rfl⟩

theorem zero_source_exit {initial st : SparseHeapStep.State} {e : Entry initial}
    (h : Joint e st .test) (i : UInt64) (hi : st.i = .value i) (hp : 0 < i.toNat)
    (hz : ((i-1) >>> 1) = 0) :
    let r := roundEntry h i hi hp
    step (SparseHeapRootRound.afterSetJ r) =
      .next {SparseHeapRootRound.afterSetJ r with point := .rootStore} :=
  SparseHeapRootRound.zero_next_test _ hz

end CLPoly.Impl.SparseHeapJointRound
