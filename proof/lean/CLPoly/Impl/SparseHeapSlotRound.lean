/- S2b-17 positive FIRST slot-sift round only. Plan: supervisor simulated S2b-16/R1.
   Destination is the first virtual new slot only. No arbitrary-round or termination claim. -/
import CLPoly.Impl.SparseHeapAtAccess
import CLPoly.Impl.SparseHeapOwnerRelocate
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapSlotRound
open SparseDivState SparseHeapStep SparseHeapEmpty SparseHeapNext SparseHeapRelations SparseHeapAt SparseHeapOwnerRelocate

def holeShape (n hole : Nat) : Shape := ⟨n, some hole, none, none⟩
structure Entry (st : SparseHeapStep.State) where
  point : st.point = .slotTest
  i : UInt64
  j : UInt64
  iCell : st.i = .value i
  jCell : st.j = .value j
  positive : 0 < i.toNat
  parent : j = (i - 1) >>> 1
  virtualSlot : Nat
  size : st.heapSize.toNat = virtualSlot + 1
  atVirtual : i.toNat = virtualSlot
  a : UInt64
  aCell : st.i1 = .value a
  guardNe : j ≠ a
  sourcePositive : 0 < j.toNat
  distinct : Distinct st.memory
  heap : PointerFacts st.memory st.heap
  destination : heap.offset.toNat+i.toNat < heap.count.toNat
  old : Ownership st (holeShape st.heapSize.toNat i.toNat)
  noCandidate : old.candidate = none
  oldOrder : OrderedOutside old []
  source : Bucket
  sourceMember : (j.toNat, source) ∈ old.owners
  newNode : NodeFacts st.memory st.newNode
  fresh : st.newNode ∉ old.owners.flatMap (fun ib => ib.2.members)

theorem parent_nat {st : SparseHeapStep.State} (e : Entry st) : e.j.toNat = parentNat e.i.toNat := by
  rw [e.parent]; exact parent_machine e.positive

theorem parent_lt {st : SparseHeapStep.State} (e : Entry st) : e.j.toNat < e.i.toNat := by
  rw [parent_nat e]; exact parentNat_lt e.positive

theorem domain {st : SparseHeapStep.State} (e : Entry st) :
    e.old.owners.map Prod.fst = indices st.heapSize.toNat e.i.toNat := by
  simpa only [holeShape, owned_indices] using e.old.domain

theorem owner_not_hole {st : SparseHeapStep.State} (e : Entry st) (ib : Nat × Bucket)
    (h : ib ∈ e.old.owners) : ib.1 ≠ e.i.toNat := by
  apply (mem_indices.mp (show ib.1 ∈ indices st.heapSize.toNat e.i.toNat by
    rw [← domain e]; exact List.mem_map.mpr ⟨ib, h, rfl⟩)).2

theorem source_unique {st : SparseHeapStep.State} (e : Entry st) (ib : Nat × Bucket)
    (h : ib ∈ e.old.owners) (hj : ib.1 = e.j.toNat) : ib = (e.j.toNat, e.source) := by
  apply index_unique (a := ib) (b := (e.j.toNat, e.source)) _ h e.sourceMember hj
  rw [domain e]
  exact List.nodup_range.filter _

theorem source_read {st : SparseHeapStep.State} (e : Entry st) :
    readHeap st.memory st.heap e.j = .ok e.source.head := by
  obtain ⟨k, hk, hr⟩ := e.old.slot _ e.sourceMember
  have he : k = e.j := UInt64.toNat_inj.mp hk
  simpa only [he] using hr

def afterGuard {st : SparseHeapStep.State} (_e : Entry st) : SparseHeapStep.State :=
  {st with point := .slotMove}
def afterCopy {st : SparseHeapStep.State} (e : Entry st) : SparseHeapStep.State :=
  {st with point := .slotSetI, memory := writeAt e.heap e.i e.source.head}
def afterSetI {st : SparseHeapStep.State} (e : Entry st) : SparseHeapStep.State :=
  {afterCopy e with point := .slotSetJ, i := .value e.j}
def afterSetJ {st : SparseHeapStep.State} (e : Entry st) : SparseHeapStep.State :=
  {afterSetI e with point := .slotTest, j := .value ((e.j - 1) >>> 1)}

theorem copied_distinct {st : SparseHeapStep.State} (e : Entry st) : Distinct (afterCopy e).memory :=
  sameTags_distinct (tags e.heap e.i e.source.head) e.distinct

theorem guard_transition {st : SparseHeapStep.State} (e : Entry st) :
    transition st = .ok (afterGuard e) := by
  have hn : (e.j != e.a) = true := by simpa using e.guardNe
  simp only [transition, validate_of_distinct e.distinct, except_bind_ok, e.point,
    e.jCell, e.aCell, value, hn, if_true, afterGuard, advance, except_pure]

theorem copy_transition {st : SparseHeapStep.State} (e : Entry st) :
    transition (afterGuard e) = .ok (afterCopy e) := by
  simp only [transition, afterGuard, validate_of_distinct e.distinct, except_bind_ok,
    e.iCell, e.jCell, value, source_read e, write_ok e.distinct e.heap e.i e.source.head e.destination,
    except_pure, afterCopy]

theorem setI_transition {st : SparseHeapStep.State} (e : Entry st) :
    transition (afterCopy e) = .ok (afterSetI e) := by
  have hd := copied_distinct e
  simp only [afterCopy] at hd
  simp only [transition, afterCopy, validate_of_distinct hd, except_bind_ok,
    e.jCell, value, except_pure, afterSetI]

theorem setJ_transition {st : SparseHeapStep.State} (e : Entry st) :
    transition (afterSetI e) = .ok (afterSetJ e) := by
  have hd := copied_distinct e
  simp only [afterCopy] at hd
  simp only [transition, afterSetI, afterCopy, validate_of_distinct hd, except_bind_ok,
    e.jCell, value, except_pure, afterSetJ]

theorem guard_step {st : SparseHeapStep.State} (e : Entry st) : step st = .next (afterGuard e) := by
  rw [step, guard_transition e]; rfl

theorem copy_step {st : SparseHeapStep.State} (e : Entry st) : step (afterGuard e) = .next (afterCopy e) := by
  rw [step, copy_transition e]; rfl

theorem setI_step {st : SparseHeapStep.State} (e : Entry st) : step (afterCopy e) = .next (afterSetI e) := by
  rw [step, setI_transition e]; rfl

theorem setJ_step {st : SparseHeapStep.State} (e : Entry st) : step (afterSetI e) = .next (afterSetJ e) := by
  rw [step, setJ_transition e]; rfl

theorem four_steps {st : SparseHeapStep.State} (e : Entry st) :
    step st = .next (afterGuard e) ∧ step (afterGuard e) = .next (afterCopy e) ∧
    step (afterCopy e) = .next (afterSetI e) ∧ step (afterSetI e) = .next (afterSetJ e) :=
  ⟨guard_step e, copy_step e, setI_step e, setJ_step e⟩

theorem target_read {st : SparseHeapStep.State} (e : Entry st) :
    readHeap (afterCopy e).memory st.heap e.i = .ok e.source.head :=
  read_target e.distinct e.heap e.i e.source.head e.destination

theorem other_read {st : SparseHeapStep.State} (e : Entry st) (k : UInt64) (hk : k ≠ e.i) :
    readHeap (afterCopy e).memory st.heap k = readHeap st.memory st.heap k :=
  read_other e.distinct e.heap e.i k e.source.head hk e.destination

theorem source_old_value_kept {st : SparseHeapStep.State} (e : Entry st) :
    readHeap (afterCopy e).memory st.heap e.j = .ok e.source.head :=
  (other_read e e.j (by intro he; have := parent_lt e; simp [he] at this)).trans (source_read e)

def copiedOwnership {st : SparseHeapStep.State} (e : Entry st) :
    Ownership (afterCopy e) (holeShape st.heapSize.toNat e.j.toNat) where
  owners := relocate e.i.toNat e.j.toNat e.old.owners
  domain := by
    change (relocate e.i.toNat e.j.toNat e.old.owners).map Prod.fst =
      ownedIndices ⟨st.heapSize.toNat, some e.j.toNat, none, none⟩
    rw [owned_indices]
    exact relocate_domain (domain e) (by have := e.size; have := e.atVirtual; omega) (parent_lt e)
  slot := by
    intro ib hi
    obtain ⟨old, hm, he⟩ := relocate_members.mp hi
    subst ib
    by_cases hj : old.1 = e.j.toNat
    · have ho := source_unique e old hm hj
      subst old
      exact ⟨e.i, by simp [moveIndex], target_read e⟩
    · obtain ⟨k, hk, hr⟩ := e.old.slot old hm
      have hki : k ≠ e.i := by intro h; apply owner_not_hole e old hm; simpa only [h] using hk.symm
      exact ⟨k, by simpa [moveIndex, hj] using hk, (other_read e k hki).trans hr⟩
  chains := by
    intro ib hi
    obtain ⟨old, hm, he⟩ := relocate_members.mp hi
    subst ib
    have hr := e.old.chains old hm
    exact ⟨hr.1, chain_preserved e.distinct e.heap e.i e.source.head hr.2⟩
  candidate := none
  candidateRep := by intro b h; cases h
  noDuplicate := by
    have hn := e.old.noDuplicate
    simp only [e.noCandidate, Option.toList_none, List.flatMap_nil, List.append_nil] at hn
    simpa only [Option.toList_none, List.flatMap_nil, List.append_nil] using
      (relocate_inventory e.old.owners e.i.toNat e.j.toNat).nodup_iff.mpr hn

theorem copied_inventory {st : SparseHeapStep.State} (e : Entry st) :
    Conserves (copiedOwnership e) [st.newNode]
      (e.old.owners.flatMap (fun ib => ib.2.members) ++ [st.newNode]) := by
  simpa only [Conserves, copiedOwnership, Option.toList_none, List.flatMap_nil, List.append_nil] using
    (relocate_inventory e.old.owners e.i.toNat e.j.toNat).append_right [st.newNode]

theorem copied_fresh {st : SparseHeapStep.State} (e : Entry st) :
    st.newNode ∉ (copiedOwnership e).owners.flatMap (fun ib => ib.2.members) := by
  intro hm
  apply e.fresh
  exact (relocate_inventory e.old.owners e.i.toNat e.j.toNat).mem_iff.mp hm

theorem index_decreases {st : SparseHeapStep.State} (e : Entry st) : e.j.toNat < e.i.toNat := parent_lt e

theorem parent_restored {st : SparseHeapStep.State} (e : Entry st) (hj : 0 < e.j.toNat) :
    (((e.j - 1) >>> 1).toNat) = parentNat e.j.toNat := parent_machine hj

theorem copied_target_owner {st : SparseHeapStep.State} (e : Entry st) :
    (e.i.toNat, e.source) ∈ (copiedOwnership e).owners := by
  apply relocate_members.mpr
  exact ⟨(e.j.toNat, e.source), e.sourceMember, by simp [moveIndex]⟩

theorem copied_hole_absent {st : SparseHeapStep.State} (e : Entry st) (ib : Nat × Bucket)
    (hi : ib ∈ (copiedOwnership e).owners) : ib.1 ≠ e.j.toNat := by
  have hm : ib.1 ∈ indices st.heapSize.toNat e.j.toNat := by
    rw [← relocate_domain (domain e) (by have := e.size; have := e.atVirtual; omega) (parent_lt e)]
    exact List.mem_map.mpr ⟨ib, hi, rfl⟩
  exact (mem_indices.mp hm).2

theorem physical_separation {st : SparseHeapStep.State} (e : Entry st) :
    e.heap.offset.toNat+e.j.toNat ≠ e.heap.offset.toNat+e.i.toNat := by
  have := parent_lt e; omega

theorem source_physical_cell {st : SparseHeapStep.State} (e : Entry st) :
    (pointerAfter e.heap e.i e.source.head).obj.slots[e.heap.offset.toNat+e.j.toNat]? =
      e.heap.obj.slots[e.heap.offset.toNat+e.j.toNat]? := by
  have hi : e.heap.offset.toNat+e.i.toNat < e.heap.obj.slots.size := by
    simpa only [e.heap.extent] using e.destination
  exact putAt_other (putAt_of_bound hi _) (physical_separation e)

theorem other_physical_cell {st : SparseHeapStep.State} (e : Entry st) (k : Nat)
    (hk : k ≠ e.heap.offset.toNat+e.i.toNat) :
    (pointerAfter e.heap e.i e.source.head).obj.slots[k]? = e.heap.obj.slots[k]? := by
  have hi : e.heap.offset.toNat+e.i.toNat < e.heap.obj.slots.size := by
    simpa only [e.heap.extent] using e.destination
  exact putAt_other (putAt_of_bound hi _) hk

theorem other_pointer_object {st : SparseHeapStep.State} (e : Entry st) (k : Nat) (hk : k ≠ e.heap.idx) :
    (afterSetJ e).memory.pointerArrays[k]? = st.memory.pointerArrays[k]? := by
  have hi := (Array.getElem?_eq_some_iff.mp e.heap.slot).choose
  exact putAt_other (putAt_of_bound hi _) hk

theorem round_frame {st : SparseHeapStep.State} (e : Entry st) :
    (afterSetJ e).memory.nodes = st.memory.nodes ∧
    (afterSetJ e).memory.vectors = st.memory.vectors ∧
    (afterSetJ e).memory.currentPrime = st.memory.currentPrime ∧
    ((afterSetJ e).heap, (afterSetJ e).heapSize, (afterSetJ e).newNode,
      (afterSetJ e).s, (afterSetJ e).i1, (afterSetJ e).frame) =
      (st.heap, st.heapSize, st.newNode, st.s, st.i1, st.frame) ∧
    identities (afterSetJ e).memory = identities st.memory :=
  ⟨rfl, rfl, rfl, rfl, sameTags_identities (tags e.heap e.i e.source.head)⟩

def copiedNew {st : SparseHeapStep.State} (e : Entry st) : NodeFacts (afterCopy e).memory st.newNode :=
  nodeFacts_transport (tags e.heap e.i e.source.head) rfl e.newNode

theorem new_node_unchanged {st : SparseHeapStep.State} (e : Entry st) :
    (copiedNew e).node = e.newNode.node := rfl

theorem round_metadata {st : SparseHeapStep.State} (e : Entry st) :
    ((pointerAfter e.heap e.i e.source.head).obj.objectId,
      (pointerAfter e.heap e.i e.source.head).obj.count,
      (pointerAfter e.heap e.i e.source.head).obj.life) =
      (e.heap.obj.objectId, e.heap.obj.count, e.heap.obj.life) := rfl

inductive Phase where
  | test | move | setI | setJ | nextTest
  deriving DecidableEq, Repr

def stateAt {st : SparseHeapStep.State} (e : Entry st) : Phase → SparseHeapStep.State
  | .test => st | .move => afterGuard e | .setI => afterCopy e
  | .setJ => afterSetI e | .nextTest => afterSetJ e

def isCopied : Phase → Bool
  | .test | .move => false | _ => true
structure Ledger where
  branch : Branch
  sourceIndex : UInt64
  destinationIndex : UInt64
  shape : Shape
  owners : List (Nat × Bucket)
  candidate : Option Bucket
  loose : List Address

def ledgerAt {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) : Ledger :=
  ⟨.slot, e.j, e.i,
    holeShape st.heapSize.toNat (if isCopied ph then e.j.toNat else e.i.toNat),
    if isCopied ph then (copiedOwnership e).owners else e.old.owners, none, [st.newNode]⟩

def PCRel {st : SparseHeapStep.State} (e : Entry st) (ph : Phase)
    (cur : SparseHeapStep.State) (l : Ledger) : Prop := cur = stateAt e ph ∧ l = ledgerAt e ph

theorem pc_initial {st : SparseHeapStep.State} (e : Entry st) : PCRel e .test st (ledgerAt e .test) := ⟨rfl, rfl⟩

theorem pc_guard_preserves {st cur : SparseHeapStep.State} (e : Entry st) {l : Ledger}
    (h : PCRel e .test cur l) : step cur = .next (stateAt e .move) ∧
    PCRel e .move (stateAt e .move) (ledgerAt e .move) := by
  rcases h with ⟨rfl, rfl⟩; exact ⟨guard_step e, rfl, rfl⟩

theorem pc_copy_preserves {st cur : SparseHeapStep.State} (e : Entry st) {l : Ledger}
    (h : PCRel e .move cur l) : step cur = .next (stateAt e .setI) ∧
    PCRel e .setI (stateAt e .setI) (ledgerAt e .setI) := by
  rcases h with ⟨rfl, rfl⟩; exact ⟨copy_step e, rfl, rfl⟩

theorem pc_setI_preserves {st cur : SparseHeapStep.State} (e : Entry st) {l : Ledger}
    (h : PCRel e .setI cur l) : step cur = .next (stateAt e .setJ) ∧
    PCRel e .setJ (stateAt e .setJ) (ledgerAt e .setJ) := by
  rcases h with ⟨rfl, rfl⟩; exact ⟨setI_step e, rfl, rfl⟩

theorem pc_setJ_preserves {st cur : SparseHeapStep.State} (e : Entry st) {l : Ledger}
    (h : PCRel e .setJ cur l) : step cur = .next (stateAt e .nextTest) ∧
    PCRel e .nextTest (stateAt e .nextTest) (ledgerAt e .nextTest) := by
  rcases h with ⟨rfl, rfl⟩; exact ⟨setJ_step e, rfl, rfl⟩

theorem pc_domain {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) :
    (ledgerAt e ph).owners.map Prod.fst = ownedIndices (ledgerAt e ph).shape := by
  cases ph with
  | test | move => exact e.old.domain
  | setI | setJ | nextTest => exact (copiedOwnership e).domain

theorem pc_inventory {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) :
    ((ledgerAt e ph).owners.flatMap (fun ib => ib.2.members) ++ (ledgerAt e ph).loose).Perm
      (e.old.owners.flatMap (fun ib => ib.2.members) ++ [st.newNode]) := by
  cases ph with
  | test | move => exact List.Perm.refl _
  | setI | setJ | nextTest => simpa [Conserves, ledgerAt, isCopied, copiedOwnership] using copied_inventory e

theorem pc_owners_realized {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) :
    ∀ ib ∈ (ledgerAt e ph).owners, ∃ k : UInt64, k.toNat = ib.1 ∧
      readHeap (stateAt e ph).memory st.heap k = .ok ib.2.head ∧
      BucketRep (stateAt e ph).memory ib.2 := by
  cases ph with
  | test | move =>
    intro ib hi
    obtain ⟨k, hk, hr⟩ := e.old.slot ib hi
    exact ⟨k, hk, hr, e.old.chains ib hi⟩
  | setI | setJ | nextTest =>
    intro ib hi
    obtain ⟨k, hk, hr⟩ := (copiedOwnership e).slot ib hi
    exact ⟨k, hk, hr, (copiedOwnership e).chains ib hi⟩

theorem pc_loose_disjoint {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) :
    (ledgerAt e ph).candidate = none ∧ (ledgerAt e ph).loose = [st.newNode] ∧
    st.newNode ∉ (ledgerAt e ph).owners.flatMap (fun ib => ib.2.members) := by
  cases ph with
  | test | move => exact ⟨rfl, rfl, e.fresh⟩
  | setI | setJ | nextTest => exact ⟨rfl, rfl, copied_fresh e⟩

theorem round_locals {st : SparseHeapStep.State} (e : Entry st) :
    (afterSetJ e).point = .slotTest ∧ (afterSetJ e).i = .value e.j ∧
    (afterSetJ e).j = .value ((e.j - 1) >>> 1) := ⟨rfl, rfl, rfl⟩

theorem pc_shape_size {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) :
    shapeFor (stateAt e ph) e.virtualSlot .slot = .ok (ledgerAt e ph).shape ∧
    (stateAt e ph).heapSize = st.heapSize := by
  cases ph <;> simp [stateAt, shapeFor, ledgerAt, isCopied, holeShape,
    afterGuard, afterCopy, afterSetI, afterSetJ, e.point, e.iCell, e.jCell, value, e.size]

theorem pc_points {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) :
    (stateAt e ph).point = (match ph with
      | .test => .slotTest | .nextTest => .slotTest
      | .move => .slotMove | .setI => .slotSetI | .setJ => .slotSetJ) := by
  cases ph <;> first | exact e.point | rfl

theorem actual_index_decreases {st : SparseHeapStep.State} (e : Entry st) :
    ∃ old new : UInt64, value st.i = .ok old ∧ value (afterSetJ e).i = .ok new ∧
      new.toNat < old.toNat := ⟨e.i, e.j, by simp [e.iCell, value], rfl, parent_lt e⟩

theorem pc_rel_views {st cur : SparseHeapStep.State} (e : Entry st) (ph : Phase)
    {l : Ledger} (h : PCRel e ph cur l) :
    l.branch = .slot ∧ l.sourceIndex = e.j ∧ l.destinationIndex = e.i ∧
    l.candidate = none ∧ l.loose = [st.newNode] ∧
    shapeFor cur e.virtualSlot .slot = .ok l.shape ∧ cur.heapSize = st.heapSize ∧
    l.owners.map Prod.fst = ownedIndices l.shape ∧
    (l.owners.flatMap (fun ib => ib.2.members) ++ l.loose).Perm
      (e.old.owners.flatMap (fun ib => ib.2.members) ++ [st.newNode]) := by
  rcases h with ⟨rfl, rfl⟩
  exact ⟨rfl, rfl, rfl, rfl, rfl, (pc_shape_size e ph).1,
    (pc_shape_size e ph).2, pc_domain e ph, pc_inventory e ph⟩

theorem pc_unique_inventory {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) :
    ((ledgerAt e ph).owners.flatMap (fun ib => ib.2.members) ++ (ledgerAt e ph).loose).Nodup := by
  have hn : ((ledgerAt e ph).owners.flatMap (fun ib => ib.2.members)).Nodup := by
    cases ph with
    | test | move =>
      simpa only [e.noCandidate, Option.toList_none, List.flatMap_nil, List.append_nil] using e.old.noDuplicate
    | setI | setJ | nextTest =>
      simpa only [copiedOwnership, ledgerAt, isCopied, if_true, Option.toList_none, List.flatMap_nil, List.append_nil] using (copiedOwnership e).noDuplicate
  have hh : (st.newNode :: (ledgerAt e ph).owners.flatMap (fun ib => ib.2.members)).Nodup :=
    List.nodup_cons.mpr ⟨(pc_loose_disjoint e ph).2.2, hn⟩
  rw [(pc_loose_disjoint e ph).2.1]
  exact (List.perm_append_comm (l₁ := [st.newNode])
    (l₂ := (ledgerAt e ph).owners.flatMap (fun ib : Nat × Bucket => ib.2.members))).nodup_iff.mp hh

theorem copied_old_of_not_target {st : SparseHeapStep.State} (e : Entry st)
    (ib : Nat × Bucket) (hi : ib ∈ (copiedOwnership e).owners) (hne : ib.1 ≠ e.i.toNat) :
    ib ∈ e.old.owners := by
  obtain ⟨old,hm,he⟩ := relocate_members.mp hi
  subst ib
  by_cases hj : old.1 = e.j.toNat
  · exact False.elim (hne (by simp [moveIndex,hj]))
  · simpa only [moveIndex,if_neg hj] using hm

/-- First copy only: the new maximum slot has no selected incident edge. -/
theorem copied_order {st : SparseHeapStep.State} (e : Entry st) :
    OrderedOutside (copiedOwnership e) [] := by
  intro par child hp hc hpos hedge hex
  have hb : child.1 < st.heapSize.toNat := by
    have hm : child.1 ∈ indices st.heapSize.toNat e.j.toNat := by
      rw [← relocate_domain (domain e) (by have := e.size; have := e.atVirtual; omega) (parent_lt e)]
      exact List.mem_map.mpr ⟨child,hc,rfl⟩
    exact (mem_indices.mp hm).1
  have hpn : par.1 ≠ e.i.toNat := by
    intro he
    have hl := parentNat_lt hpos
    rw [← hedge,he] at hl
    have hs := e.size
    have hv := e.atVirtual
    omega
  have hcn : child.1 ≠ e.i.toNat := by
    intro he
    have hh : par.1 = e.j.toNat := by rw [hedge,he,← parent_nat e]
    exact copied_hole_absent e par hp hh
  exact e.oldOrder par child (copied_old_of_not_target e par hp hpn)
    (copied_old_of_not_target e child hc hcn) hpos hedge hex

theorem pc_order {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) :
    ∀ par child, par ∈ (ledgerAt e ph).owners → child ∈ (ledgerAt e ph).owners →
      child.1 > 0 → par.1 = parentNat child.1 → par.2.key ≥ child.2.key := by
  cases ph with
  | test | move => intro par child hp hc hpos hedge; exact e.oldOrder par child hp hc hpos hedge (by simp)
  | setI | setJ | nextTest =>
    intro par child hp hc hpos hedge
    exact copied_order e par child hp hc hpos hedge (by simp)

end CLPoly.Impl.SparseHeapSlotRound



