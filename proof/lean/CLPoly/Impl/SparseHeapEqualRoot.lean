/- S2b-4 equal-root only. Approved finite-route plan and boundary:
   supervisor Agent simulated S2b-3/R1. No native/helper-loop claim. -/
import CLPoly.Impl.SparseHeapNextTransport
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapEqualRoot
open SparseDivState SparseHeapStep SparseHeapRelations SparseHeapEmpty SparseHeapNext

def fullShape (n : Nat) : Shape := ⟨n, none, none, none⟩

@[simp] theorem owned_full (n : Nat) : ownedIndices (fullShape n) = List.range n := by
  unfold ownedIndices fullShape
  simp only [show (fun k => (none : Option Nat) != some k) = (fun _ => true) from rfl,
    ]
  exact List.filter_eq_self.mpr (by intro k hk; rfl)

theorem chain_mono {m : HeapMemory} {key : Int64} {head : Address} {members : List Address}
    (hn : members ≠ []) (h : Chain m key head members) : mono m head = .ok key := by
  cases h with
  | nil => exact False.elim (hn rfl)
  | cons p q tail idx pos obj node hr hm hnext rest hf =>
    simp only [mono, hr, except_bind_ok, hm, value]

structure Entry (st : SparseHeapStep.State) where
  point : st.point = .insertEnter
  positive : 0 < st.heapSize.toNat
  distinct : Distinct st.memory
  heap : PointerFacts st.memory st.heap
  active : heap.offset.toNat + st.heapSize.toNat ≤ heap.count.toNat
  newNode : NodeFacts st.memory st.newNode
  old : Ownership st (fullShape st.heapSize.toNat)
  noCandidate : old.candidate = none
  root : Bucket
  tail : List (Nat × Bucket)
  owners : old.owners = (0, root) :: tail
  mono : newNode.node.mono = .value root.key
  fresh : st.newNode ∉ old.owners.flatMap (fun ib => ib.2.members)
  order : OrderedOutside old []

theorem root_mem {st : SparseHeapStep.State} (e : Entry st) : (0, e.root) ∈ e.old.owners := by
  rw [e.owners]; simp

theorem root_rep {st : SparseHeapStep.State} (e : Entry st) : BucketRep st.memory e.root :=
  e.old.chains _ (root_mem e)

theorem root_read {st : SparseHeapStep.State} (e : Entry st) :
    readHeap st.memory st.heap 0 = .ok e.root.head := by
  obtain ⟨i, hi, hr⟩ := e.old.slot _ (root_mem e)
  have hz : i = 0 := UInt64.toNat_inj.mp hi
  simpa only [hz] using hr

theorem root_fresh {st : SparseHeapStep.State} (e : Entry st) : st.newNode ∉ e.root.members := by
  intro h
  apply e.fresh
  rw [e.owners]
  exact List.mem_append_left _ h

theorem entryExtent_ok {st : SparseHeapStep.State} (e : Entry st) : entryExtent st = .ok () := by
  have hn : ¬e.heap.offset.toNat + st.heapSize.toNat > e.heap.obj.slots.size := by
    have he := e.heap.extent
    have ha := e.active
    omega
  simp only [entryExtent, pointer_resolves e.distinct e.heap, e.heap.countCell,
    value, e.heap.extent, bne_self_eq_false, Bool.false_eq_true, if_false,
    except_bind_ok, except_pure, hn]

def afterEnter {st : SparseHeapStep.State} (_e : Entry st) : SparseHeapStep.State :=
  {st with point := .equalGuard}
def afterGuard {st : SparseHeapStep.State} (_e : Entry st) : SparseHeapStep.State :=
  {st with point := .equalNext}
def afterLink {st : SparseHeapStep.State} (e : Entry st) : SparseHeapStep.State :=
  {st with point := .equalStore, memory := writeNext e.newNode e.root.head}
def linkedHeap {st : SparseHeapStep.State} (e : Entry st) : PointerFacts (afterLink e).memory st.heap :=
  pointerFacts_transport (writeNext_tags e.newNode e.root.head) rfl e.heap

def afterStore {st : SparseHeapStep.State} (e : Entry st) : SparseHeapStep.State :=
  {st with point := .returned, memory := heapWrite (linkedHeap e) st.newNode}

theorem linked_distinct {st : SparseHeapStep.State} (e : Entry st) : Distinct (afterLink e).memory :=
  sameTags_distinct (writeNext_tags e.newNode e.root.head) e.distinct

theorem final_distinct {st : SparseHeapStep.State} (e : Entry st) : Distinct (afterStore e).memory :=
  sameTags_distinct (heapWrite_tags (linkedHeap e) st.newNode) (linked_distinct e)

theorem enter_transition {st : SparseHeapStep.State} (e : Entry st) :
    transition st = .ok (afterEnter e) := by
  have hne : st.heapSize ≠ 0 := by intro hz; have := e.positive; simp [hz] at this
  simp only [transition, validate_of_distinct e.distinct, except_bind_ok, e.point,
    entryExtent_ok e, except_pure, advance]
  simp only [show (st.heapSize == 0) = false by simpa using hne, Bool.false_eq_true,
    if_false, afterEnter]

theorem guard_transition {st : SparseHeapStep.State} (e : Entry st) :
    transition (afterEnter e) = .ok (afterGuard e) := by
  have hm : mono st.memory st.newNode = .ok e.root.key := by
    simp only [mono, node_resolves e.distinct e.newNode, except_bind_ok, e.mono, value]
  have hr : heapMono st.memory st.heap 0 = .ok e.root.key := by
    simp only [heapMono, root_read e, except_bind_ok, chain_mono (root_rep e).1 (root_rep e).2]
  simp only [transition, afterEnter, validate_of_distinct e.distinct, except_bind_ok,
    hm, hr, beq_self_eq_true, if_true, except_pure, advance, afterGuard]

theorem link_transition {st : SparseHeapStep.State} (e : Entry st) :
    transition (afterGuard e) = .ok (afterLink e) := by
  simp only [transition, afterGuard, validate_of_distinct e.distinct, except_bind_ok,
    root_read e, writeNext_ok e.distinct e.newNode e.root.head, except_pure, afterLink]

theorem store_transition {st : SparseHeapStep.State} (e : Entry st) :
    transition (afterLink e) = .ok (afterStore e) := by
  have hd := linked_distinct e
  have hw := heapWrite_ok hd (linkedHeap e) st.newNode
  simp only [afterLink] at hd hw
  simp only [transition, afterLink, validate_of_distinct hd, except_bind_ok, hw, except_pure, afterStore]

theorem enter_step {st : SparseHeapStep.State} (e : Entry st) :
    step st = .next (afterEnter e) := by rw [step, enter_transition e]; rfl

theorem guard_step {st : SparseHeapStep.State} (e : Entry st) :
    step (afterEnter e) = .next (afterGuard e) := by rw [step, guard_transition e]; rfl

theorem link_step {st : SparseHeapStep.State} (e : Entry st) :
    step (afterGuard e) = .next (afterLink e) := by rw [step, link_transition e]; rfl

theorem store_step {st : SparseHeapStep.State} (e : Entry st) :
    step (afterLink e) = .returned (afterStore e) := by rw [step, store_transition e]; rfl

theorem four_steps {st : SparseHeapStep.State} (e : Entry st) :
    step st = .next (afterEnter e) ∧ step (afterEnter e) = .next (afterGuard e) ∧
    step (afterGuard e) = .next (afterLink e) ∧ step (afterLink e) = .returned (afterStore e) :=
  ⟨enter_step e, guard_step e, link_step e, store_step e⟩

def newBucket {st : SparseHeapStep.State} (e : Entry st) : Bucket :=
  ⟨st.newNode, e.root.key, st.newNode :: e.root.members⟩

theorem linked_old_chain {st : SparseHeapStep.State} (e : Entry st) :
    Chain (afterLink e).memory e.root.key e.root.head e.root.members :=
  chain_writeNext e.distinct e.newNode e.root.head (root_fresh e) (root_rep e).2

theorem linked_new_chain {st : SparseHeapStep.State} (e : Entry st) :
    Chain (afterLink e).memory e.root.key st.newNode (st.newNode :: e.root.members) := by
  let p := afterWrite e.newNode e.root.head
  exact Chain.cons st.newNode e.root.head e.root.members p.idx p.offset.toNat p.obj p.node
    (node_resolves (linked_distinct e) p) e.mono rfl (linked_old_chain e) (root_fresh e)

theorem final_new_chain {st : SparseHeapStep.State} (e : Entry st) :
    Chain (afterStore e).memory e.root.key st.newNode (st.newNode :: e.root.members) :=
  chain_heapWrite (linked_distinct e) (linkedHeap e) st.newNode (linked_new_chain e)

theorem linked_read_all {st : SparseHeapStep.State} (e : Entry st) (i : UInt64) :
    readHeap (afterLink e).memory st.heap i = readHeap st.memory st.heap i :=
  readHeap_writeNext e.newNode e.root.head i

theorem final_root_read {st : SparseHeapStep.State} (e : Entry st) :
    readHeap (afterStore e).memory st.heap 0 = .ok st.newNode := by
  apply readHeap_zero (final_distinct e) (pointerAfterWrite (linkedHeap e) st.newNode)
  have hs : (linkedHeap e).offset.toNat < (linkedHeap e).obj.slots.size := by
    simpa only [(linkedHeap e).extent] using (linkedHeap e).writable
  exact putAt_target (putAt_of_bound hs _)

theorem final_other_read {st : SparseHeapStep.State} (e : Entry st) (i : UInt64) (hi : i ≠ 0) :
    readHeap (afterStore e).memory st.heap i = readHeap st.memory st.heap i :=
  (readHeap_heapWrite_other (linked_distinct e) (linkedHeap e) st.newNode i hi).trans (linked_read_all e i)

theorem tail_fresh {st : SparseHeapStep.State} (e : Entry st) (ib : Nat × Bucket) (hi : ib ∈ e.tail) :
    st.newNode ∉ ib.2.members := by
  intro hm
  apply e.fresh
  apply List.mem_flatMap.mpr
  exact ⟨ib, by rw [e.owners]; exact List.mem_cons_of_mem _ hi, hm⟩

theorem final_tail_chain {st : SparseHeapStep.State} (e : Entry st) (ib : Nat × Bucket) (hi : ib ∈ e.tail) :
    BucketRep (afterStore e).memory ib.2 := by
  have hr := e.old.chains ib (by rw [e.owners]; exact List.mem_cons_of_mem _ hi)
  exact ⟨hr.1, chain_heapWrite (linked_distinct e) (linkedHeap e) st.newNode
    (chain_writeNext e.distinct e.newNode e.root.head (tail_fresh e ib hi) hr.2)⟩

theorem tail_index_nonzero {st : SparseHeapStep.State} (e : Entry st) (ib : Nat × Bucket)
    (hi : ib ∈ e.tail) : ib.1 ≠ 0 := by
  have hd : 0 :: e.tail.map Prod.fst = List.range st.heapSize.toNat := by
    simpa only [e.owners, List.map_cons, owned_full] using e.old.domain
  have hn : (0 :: e.tail.map Prod.fst).Nodup := by rw [hd]; exact List.nodup_range
  intro hz
  apply (List.nodup_cons.mp hn).1
  exact List.mem_map.mpr ⟨ib, hi, hz⟩

def returnedOwnership {st : SparseHeapStep.State} (e : Entry st) :
    Ownership (afterStore e) (fullShape st.heapSize.toNat) where
  owners := (0, newBucket e) :: e.tail
  domain := by simpa only [e.owners, List.map_cons, newBucket] using e.old.domain
  slot := by
    intro ib hi
    rcases List.mem_cons.mp hi with he | ht
    · subst ib; exact ⟨0, rfl, final_root_read e⟩
    · obtain ⟨i, hidx, hr⟩ := e.old.slot ib (by rw [e.owners]; exact List.mem_cons_of_mem _ ht)
      have hiz : i ≠ 0 := by
        intro hz
        apply tail_index_nonzero e ib ht
        simpa only [hz, UInt64.toNat_zero] using hidx.symm
      exact ⟨i, hidx, (final_other_read e i hiz).trans hr⟩
  chains := by
    intro ib hi
    rcases List.mem_cons.mp hi with he | ht
    · subst ib; exact ⟨by simp [newBucket], final_new_chain e⟩
    · exact final_tail_chain e ib ht
  candidate := none
  candidateRep := by intro b h; cases h
  noDuplicate := by
    have hn := e.old.noDuplicate
    simp only [e.noCandidate, Option.toList_none, List.flatMap_nil, List.append_nil] at hn
    have hh := List.nodup_cons.mpr ⟨e.fresh, hn⟩
    simpa [e.owners, newBucket] using hh

theorem owner_key_origin {st : SparseHeapStep.State} (e : Entry st) (ib : Nat × Bucket)
    (hi : ib ∈ (returnedOwnership e).owners) :
    ∃ old ∈ e.old.owners, old.1 = ib.1 ∧ old.2.key = ib.2.key := by
  rcases List.mem_cons.mp hi with he | ht
  · subst ib
    exact ⟨(0, e.root), root_mem e, rfl, rfl⟩
  · exact ⟨ib, by rw [e.owners]; exact List.mem_cons_of_mem _ ht, rfl, rfl⟩

theorem returned_order {st : SparseHeapStep.State} (e : Entry st) :
    OrderedOutside (returnedOwnership e) [] := by
  intro parent child hp hc hpos hrel _
  obtain ⟨op, hop, hip, hkp⟩ := owner_key_origin e parent hp
  obtain ⟨oc, hoc, hic, hkc⟩ := owner_key_origin e child hc
  have he := e.order op oc hop hoc (by omega) (by rw [hip, hic]; exact hrel) (by simp)
  simpa only [hkp, hkc] using he

theorem returned_inventory {st : SparseHeapStep.State} (e : Entry st) :
    Conserves (returnedOwnership e) []
      (e.old.owners.flatMap (fun ib => ib.2.members) ++ [st.newNode]) := by
  unfold Conserves
  simp only [returnedOwnership, Option.toList_none, List.flatMap_nil, List.append_nil,
    List.flatMap_cons, newBucket, e.owners]
  change ([st.newNode] ++ (e.root.members ++ e.tail.flatMap (fun ib => ib.2.members))).Perm
    ((e.root.members ++ e.tail.flatMap (fun ib => ib.2.members)) ++ [st.newNode])
  exact List.perm_append_comm

/-- All old resolved nodes, not only the root chain, retain all fields. -/
theorem final_old_node {st : SparseHeapStep.State} (e : Entry st) {addr : Address}
    (hne : addr ≠ st.newNode) {idx pos : Nat} {obj : NodeAllocation} {n : Node}
    (hr : nodeObject st.memory addr = .ok (idx, obj, pos, n)) :
    ∃ ob, nodeObject (afterStore e).memory addr = .ok (idx, ob, pos, n) := by
  obtain ⟨ob, ht⟩ := node_observation_other e.distinct e.newNode e.root.head hne hr
  exact ⟨ob, node_observation_heapWrite (linked_distinct e) (linkedHeap e) st.newNode ht⟩

def finalNode {st : SparseHeapStep.State} (e : Entry st) : NodeFacts (afterStore e).memory st.newNode :=
  nodeFacts_transport (heapWrite_tags (linkedHeap e) st.newNode) rfl (afterWrite e.newNode e.root.head)

theorem final_new_fields {st : SparseHeapStep.State} (e : Entry st) :
    (finalNode e).node.mono = e.newNode.node.mono ∧
    (finalNode e).node.quotientIndex = e.newNode.node.quotientIndex ∧
    (finalNode e).node.divisorIterator = e.newNode.node.divisorIterator ∧
    (finalNode e).node.next = .value e.root.head := ⟨rfl, rfl, rfl, rfl⟩

theorem final_frame {st : SparseHeapStep.State} (e : Entry st) :
    (afterStore e).heapSize = st.heapSize ∧ (afterStore e).heap = st.heap ∧
    (afterStore e).newNode = st.newNode ∧
    ((afterStore e).i, (afterStore e).j, (afterStore e).s, (afterStore e).i1, (afterStore e).frame) =
      (st.i, st.j, st.s, st.i1, st.frame) ∧
    (afterStore e).memory.vectors = st.memory.vectors ∧
    (afterStore e).memory.currentPrime = st.memory.currentPrime ∧
    identities (afterStore e).memory = identities st.memory := by
  refine ⟨rfl, rfl, rfl, rfl, rfl, rfl, ?_⟩
  exact (sameTags_identities (heapWrite_tags (linkedHeap e) st.newNode)).trans
    (sameTags_identities (writeNext_tags e.newNode e.root.head))

/-- Root decomposition is a presentation of every nonempty complete domain,
    not an additional restriction to a special heap shape. -/
theorem ownership_root_decomposition {st : SparseHeapStep.State}
    (o : Ownership st (fullShape st.heapSize.toNat)) (hn : 0 < st.heapSize.toNat) :
    ∃ root tail, o.owners = (0, root) :: tail := by
  have hd : o.owners.map Prod.fst = List.range st.heapSize.toNat := by
    simpa only [owned_full] using o.domain
  cases he : o.owners with
  | nil =>
    have hh := congrArg List.length hd
    simp only [he, List.map_nil, List.length_nil, List.length_range] at hh
    omega
  | cons ib tail =>
    have hh := congrArg (fun xs => xs[0]?) hd
    simp only [he, List.map_cons, List.getElem?_cons_zero, List.getElem?_range hn] at hh
    have hz : ib.1 = 0 := Option.some.inj hh
    exact ⟨ib.2, tail, by cases ib; simp_all⟩

def linkedShape (n : Nat) : Shape := ⟨n, some 0, some 0, none⟩
@[simp] theorem root_filter (k : Nat) : ((some 0 : Option Nat) != some k) = (k != 0) := by
  cases k <;> rfl

def linkedOwnership {st : SparseHeapStep.State} (e : Entry st) :
    Ownership (afterLink e) (linkedShape st.heapSize.toNat) where
  owners := e.tail
  domain := by
    have hd : 0 :: e.tail.map Prod.fst = List.range st.heapSize.toNat := by
      simpa only [e.owners, List.map_cons, owned_full] using e.old.domain
    change e.tail.map Prod.fst = (List.range st.heapSize.toNat).filter (fun k => some 0 != some k)
    rw [← hd]
    simp only [List.filter_cons, root_filter, bne_self_eq_false, Bool.false_eq_true, if_false]
    symm
    apply List.filter_eq_self.mpr
    intro k hk
    obtain ⟨ib, hi, rfl⟩ := List.mem_map.mp hk
    simpa using tail_index_nonzero e ib hi
  slot := by
    intro ib hi
    obtain ⟨i, hidx, hr⟩ := e.old.slot ib (by rw [e.owners]; exact List.mem_cons_of_mem _ hi)
    exact ⟨i, hidx, (linked_read_all e i).trans hr⟩
  chains := by
    intro ib hi
    have hr := e.old.chains ib (by rw [e.owners]; exact List.mem_cons_of_mem _ hi)
    exact ⟨hr.1, chain_writeNext e.distinct e.newNode e.root.head (tail_fresh e ib hi) hr.2⟩
  candidate := some (newBucket e)
  candidateRep := by
    intro b hb
    cases hb
    exact ⟨by simp [newBucket], linked_new_chain e⟩
  noDuplicate := by
    have hr := (returnedOwnership e).noDuplicate
    have hr' : ((newBucket e).members ++ e.tail.flatMap (fun ib => ib.2.members)).Nodup := by
      simpa [returnedOwnership] using hr
    simpa only [Option.toList_some, List.flatMap_cons, List.flatMap_nil, List.append_nil] using
      (List.perm_append_comm (l₁ := (newBucket e).members) (l₂ := e.tail.flatMap (fun ib => ib.2.members))).nodup_iff.mp hr'

theorem linked_inventory {st : SparseHeapStep.State} (e : Entry st) :
    Conserves (linkedOwnership e) []
      (e.old.owners.flatMap (fun ib => ib.2.members) ++ [st.newNode]) := by
  simp only [Conserves, linkedOwnership, Option.toList_some, List.flatMap_cons,
    List.flatMap_nil, List.append_nil]
  have hr := returned_inventory e
  simp only [Conserves, returnedOwnership, Option.toList_none, List.flatMap_cons,
    List.flatMap_nil, List.append_nil] at hr
  exact List.perm_append_comm.trans hr

theorem linked_order {st : SparseHeapStep.State} (e : Entry st) :
    OrderedOutside (linkedOwnership e) [] := by
  intro parent child hp hc hpos hrel hex
  exact e.order parent child (by rw [e.owners]; exact List.mem_cons_of_mem _ hp)
    (by rw [e.owners]; exact List.mem_cons_of_mem _ hc) hpos hrel hex

inductive Phase where
  | entry | guard | link | store | returned
  deriving DecidableEq, Repr

def stateAt {st : SparseHeapStep.State} (e : Entry st) : Phase → SparseHeapStep.State
  | .entry => st | .guard => afterEnter e | .link => afterGuard e
  | .store => afterLink e | .returned => afterStore e

def shapeAt (n : Nat) : Phase → Shape
  | .store => linkedShape n | _ => fullShape n
structure Ledger where
  branch : Branch
  size : UInt64
  oldRoot : Bucket
  new : Address
  shape : Shape
  owners : List (Nat × Bucket)
  candidate : Option Bucket
  loose : List Address

def ledgerAt {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) : Ledger :=
  ⟨.equalRoot, st.heapSize, e.root, st.newNode, shapeAt st.heapSize.toNat ph,
    match ph with | .store => e.tail | .returned => (returnedOwnership e).owners | _ => e.old.owners,
    if ph = .store then some (newBucket e) else none,
    match ph with | .store | .returned => [] | _ => [st.newNode]⟩

def PCRel {st : SparseHeapStep.State} (e : Entry st) (ph : Phase)
    (cur : SparseHeapStep.State) (l : Ledger) : Prop :=
  cur = stateAt e ph ∧ l = ledgerAt e ph

theorem pc_initial {st : SparseHeapStep.State} (e : Entry st) : PCRel e .entry st (ledgerAt e .entry) := ⟨rfl, rfl⟩

theorem pc_enter_preserves {st cur : SparseHeapStep.State} (e : Entry st) {l : Ledger}
    (h : PCRel e .entry cur l) : step cur = .next (stateAt e .guard) ∧
    PCRel e .guard (stateAt e .guard) (ledgerAt e .guard) := by
  rcases h with ⟨rfl, rfl⟩; exact ⟨enter_step e, rfl, rfl⟩

theorem pc_guard_preserves {st cur : SparseHeapStep.State} (e : Entry st) {l : Ledger}
    (h : PCRel e .guard cur l) : step cur = .next (stateAt e .link) ∧
    PCRel e .link (stateAt e .link) (ledgerAt e .link) := by
  rcases h with ⟨rfl, rfl⟩; exact ⟨guard_step e, rfl, rfl⟩

theorem pc_link_preserves {st cur : SparseHeapStep.State} (e : Entry st) {l : Ledger}
    (h : PCRel e .link cur l) : step cur = .next (stateAt e .store) ∧
    PCRel e .store (stateAt e .store) (ledgerAt e .store) := by
  rcases h with ⟨rfl, rfl⟩; exact ⟨link_step e, rfl, rfl⟩

theorem pc_store_preserves {st cur : SparseHeapStep.State} (e : Entry st) {l : Ledger}
    (h : PCRel e .store cur l) : step cur = .returned (stateAt e .returned) ∧
    PCRel e .returned (stateAt e .returned) (ledgerAt e .returned) := by
  rcases h with ⟨rfl, rfl⟩; exact ⟨store_step e, rfl, rfl⟩

theorem pc_shape_size {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) :
    shapeFor (stateAt e ph) st.heapSize.toNat .equalRoot = .ok (shapeAt st.heapSize.toNat ph) ∧
    (stateAt e ph).heapSize = st.heapSize := by
  cases ph <;> simp [stateAt, shapeAt, shapeFor, afterEnter, afterGuard, afterLink, afterStore,
    fullShape, linkedShape, e.point]

theorem pc_inventory {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) :
    ((ledgerAt e ph).owners.flatMap (fun ib => ib.2.members) ++
      (ledgerAt e ph).candidate.toList.flatMap Bucket.members ++ (ledgerAt e ph).loose).Perm
      (e.old.owners.flatMap (fun ib => ib.2.members) ++ [st.newNode]) := by
  cases ph with
  | entry | guard | link => simp [ledgerAt]
  | store => exact linked_inventory e
  | returned => exact returned_inventory e

theorem final_other_pointer_object {st : SparseHeapStep.State} (e : Entry st)
    (j : Nat) (hne : j ≠ e.heap.idx) :
    (afterStore e).memory.pointerArrays[j]? = st.memory.pointerArrays[j]? := by
  have hi := (Array.getElem?_eq_some_iff.mp (linkedHeap e).slot).choose
  exact putAt_other (putAt_of_bound hi _) hne

theorem final_other_node_object {st : SparseHeapStep.State} (e : Entry st)
    (j : Nat) (hne : j ≠ e.newNode.idx) :
    (afterStore e).memory.nodes[j]? = st.memory.nodes[j]? := by
  have hi := (Array.getElem?_eq_some_iff.mp e.newNode.slot).choose
  exact putAt_other (putAt_of_bound hi _) hne

theorem final_other_heap_slot {st : SparseHeapStep.State} (e : Entry st)
    (j : Nat) (hne : j ≠ e.heap.offset.toNat) :
    (pointerAfterWrite (linkedHeap e) st.newNode).obj.slots[j]? = e.heap.obj.slots[j]? := by
  have hi : e.heap.offset.toNat < e.heap.obj.slots.size := by simpa only [e.heap.extent] using e.heap.writable
  exact putAt_other (putAt_of_bound hi _) hne

theorem final_other_node_slot {st : SparseHeapStep.State} (e : Entry st)
    (j : Nat) (hne : j ≠ e.newNode.offset.toNat) :
    (finalNode e).obj.slots[j]? = e.newNode.obj.slots[j]? := by
  have hi : e.newNode.offset.toNat < e.newNode.obj.slots.size := by simpa only [e.newNode.extent] using e.newNode.writable
  exact putAt_other (putAt_of_bound hi _) hne

theorem final_metadata {st : SparseHeapStep.State} (e : Entry st) :
    ((finalNode e).obj.objectId, (finalNode e).obj.count, (finalNode e).obj.life) =
      (e.newNode.obj.objectId, e.newNode.obj.count, e.newNode.obj.life) ∧
    ((pointerAfterWrite (linkedHeap e) st.newNode).obj.objectId,
      (pointerAfterWrite (linkedHeap e) st.newNode).obj.count,
      (pointerAfterWrite (linkedHeap e) st.newNode).obj.life) =
      (e.heap.obj.objectId, e.heap.obj.count, e.heap.obj.life) := ⟨rfl, rfl⟩

theorem pc_points {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) :
    (stateAt e ph).point = (match ph with
      | .entry => .insertEnter | .guard => .equalGuard | .link => .equalNext
      | .store => .equalStore | .returned => .returned) := by
  cases ph <;> first | exact e.point | rfl

theorem pc_key {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) :
    mono (stateAt e ph).memory st.newNode = .ok e.root.key := by
  cases ph with
  | entry | guard | link =>
    simp only [stateAt, afterEnter, afterGuard, mono, node_resolves e.distinct e.newNode,
      except_bind_ok, e.mono, value]
  | store =>
    have hr := node_resolves (linked_distinct e) (afterWrite e.newNode e.root.head)
    simp only [stateAt, mono, hr, except_bind_ok,
      show (afterWrite e.newNode e.root.head).node.mono = .value e.root.key from e.mono, value]
  | returned =>
    have hr := node_resolves (final_distinct e) (finalNode e)
    simp only [stateAt, mono, hr, except_bind_ok,
      show (finalNode e).node.mono = .value e.root.key from e.mono, value]

theorem pc_domain {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) :
    (ledgerAt e ph).owners.map Prod.fst = ownedIndices (shapeAt st.heapSize.toNat ph) := by
  cases ph with
  | entry | guard | link => exact e.old.domain
  | store => exact (linkedOwnership e).domain
  | returned => exact (returnedOwnership e).domain

theorem pc_owners_realized {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) :
    ∀ ib ∈ (ledgerAt e ph).owners, ∃ i : UInt64, i.toNat = ib.1 ∧
      readHeap (stateAt e ph).memory st.heap i = .ok ib.2.head ∧
      BucketRep (stateAt e ph).memory ib.2 := by
  cases ph with
  | entry | guard | link =>
    intro ib hi
    obtain ⟨i, hidx, hr⟩ := e.old.slot ib hi
    exact ⟨i, hidx, hr, e.old.chains ib hi⟩
  | store =>
    intro ib hi
    obtain ⟨i, hidx, hr⟩ := (linkedOwnership e).slot ib hi
    exact ⟨i, hidx, hr, (linkedOwnership e).chains ib hi⟩
  | returned =>
    intro ib hi
    obtain ⟨i, hidx, hr⟩ := (returnedOwnership e).slot ib hi
    exact ⟨i, hidx, hr, (returnedOwnership e).chains ib hi⟩

theorem pc_candidate_realized {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) :
    ∀ b, (ledgerAt e ph).candidate = some b → BucketRep (stateAt e ph).memory b := by
  cases ph with
  | entry | guard | link | returned => intro b h; cases h
  | store => exact (linkedOwnership e).candidateRep

theorem pc_root_slot {st : SparseHeapStep.State} (e : Entry st) (ph : Phase) :
    readHeap (stateAt e ph).memory st.heap 0 =
      .ok (match ph with | .returned => st.newNode | _ => e.root.head) := by
  cases ph with
  | entry | guard | link => exact root_read e
  | store => exact (linked_read_all e 0).trans (root_read e)
  | returned => exact final_root_read e

theorem pc_rel_views {st cur : SparseHeapStep.State} (e : Entry st) (ph : Phase)
    {l : Ledger} (h : PCRel e ph cur l) :
    l.branch = .equalRoot ∧ l.size = st.heapSize ∧ cur.heapSize = st.heapSize ∧
    l.oldRoot = e.root ∧ l.new = st.newNode ∧
    mono cur.memory st.newNode = .ok e.root.key ∧
    shapeFor cur st.heapSize.toNat .equalRoot = .ok l.shape ∧
    (l.owners.flatMap (fun ib => ib.2.members) ++
      l.candidate.toList.flatMap Bucket.members ++ l.loose).Perm
      (e.old.owners.flatMap (fun ib => ib.2.members) ++ [st.newNode]) := by
  rcases h with ⟨rfl, rfl⟩
  exact ⟨rfl, rfl, (pc_shape_size e ph).2, rfl, rfl, pc_key e ph,
    (pc_shape_size e ph).1, pc_inventory e ph⟩

end CLPoly.Impl.SparseHeapEqualRoot



