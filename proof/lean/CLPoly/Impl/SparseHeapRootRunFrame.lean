/- S2b-11 frame composed over actual finite execution, including unused heap slots. -/
import CLPoly.Impl.SparseHeapRootRunSpec
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapRootRunFrame
open SparseDivState SparseHeapStep SparseHeapEmpty SparseHeapAt SparseHeapNext
open SparseHeapRootRank
open SparseHeapRootInvariant SparseHeapJointRound SparseHeapRootValid SparseHeapRootRun
open SparseHeapRootFinish SparseHeapRootReturned
variable {initial st out : SparseHeapStep.State} {e : Entry initial}

def observe (m : HeapMemory) (obj slot : Nat) : Option (Cell Address) :=
  m.pointerArrays[obj]?.bind fun p => p.slots[slot]?

theorem observe_write {m : HeapMemory} {a : Address} (p : PointerFacts m a)
    (i : UInt64) (v : Address) (k : Nat) (hb : p.offset.toNat+i.toNat < p.count.toNat)
    (hk : k ≠ p.offset.toNat+i.toNat) :
    observe (writeAt p i v) p.idx k = observe m p.idx k := by
  have ht := putAt_target (putAt_of_bound (Array.getElem?_eq_some_iff.mp p.slot).choose
    ({p.obj with slots := replace p.obj.slots (p.offset.toNat+i.toNat) (.value v)}))
  change (replace m.pointerArrays p.idx _)[p.idx]?.bind _ = _
  rw [ht]
  simp only [observe,p.slot,Option.bind_some]
  exact putAt_other (putAt_of_bound (by simpa only [p.extent] using hb) _) hk

/-- Physical slots outside the entry's active-plus-growth interval. -/
def Outside (e : Entry initial) (k : Nat) : Prop :=
  k < e.heap.offset.toNat ∨ e.heap.offset.toNat+(e.n+1) ≤ k

theorem round_observe {prior : SparseHeapStep.State} (h : Joint e prior .test)
    (i : UInt64) (hi : prior.i = .value i) (hp : 0 < i.toNat) (k : Nat) (hk : Outside e k) :
    observe (SparseHeapRootRound.afterCopy (roundEntry h i hi hp)).memory e.heap.idx k =
    observe prior.memory e.heap.idx k := by
  let r := roundEntry h i hi hp
  have hb : r.i.toNat ≤ e.n := by
    change i.toNat ≤ e.n
    have hl := h.locals
    obtain ⟨ii,hii,hole,_⟩ := hl
    have heq := Cell.value.inj (hii.symm.trans hi)
    subst ii
    have hh := progress_hole_bound h.progress
    omega
  have hs : r.heap.idx = e.heap.idx := h.sameHeapIndex
  have ho : r.heap.offset = e.heap.offset := h.sameOffset
  change observe (writeAt r.heap r.i r.source.head) e.heap.idx k = _
  rw [← hs]
  apply observe_write r.heap r.i r.source.head k r.destination
  unfold Outside at hk
  rw [ho]
  omega

theorem store_observe {prior : SparseHeapStep.State} (h : Joint e prior .test)
    (k : Nat) (hk : Outside e k) :
    observe (pendingState h).memory e.heap.idx k = observe prior.memory e.heap.idx k := by
  change observe (writeAt h.heap 0 prior.newNode) e.heap.idx k = _
  rw [← h.sameHeapIndex]
  apply observe_write h.heap 0 prior.newNode k (by simpa using h.heap.writable)
  unfold Outside at hk
  rw [h.sameOffset]
  simp only [UInt64.toNat_zero,Nat.add_zero]
  omega

theorem next_slot (ha : Active e st) (ht : step st = .next out) (k : Nat) (hk : Outside e k) :
    observe out.memory e.heap.idx k = observe st.memory e.heap.idx k := by
  cases ha with
  | test hn =>
    obtain ⟨h⟩ := hn
    obtain ⟨i,hi,_,_⟩ := h.locals
    by_cases hz : i = 0
    · subst i
      have heq := Outcome.next.inj ((zero_step h hi).symm.trans ht)
      rw [← heq]; rfl
    · have hp : 0 < i.toNat := by
        have hne : i.toNat ≠ 0 := by intro he; exact hz (UInt64.toNat_inj.mp he)
        omega
      have heq := Outcome.next.inj ((SparseHeapRootRound.guard_step (roundEntry h i hi hp)).symm.trans ht)
      rw [← heq]; rfl
  | move h i hi hp =>
    have heq := Outcome.next.inj ((SparseHeapRootRound.copy_step (roundEntry h i hi hp)).symm.trans ht)
    rw [← heq]
    exact round_observe h i hi hp k hk
  | setI h i hi hp =>
    have heq := Outcome.next.inj ((SparseHeapRootRound.setI_step (roundEntry h i hi hp)).symm.trans ht)
    rw [← heq]; rfl
  | setJ h i hi hp =>
    have heq := Outcome.next.inj ((SparseHeapRootRound.setJ_step (roundEntry h i hi hp)).symm.trans ht)
    rw [← heq]; rfl
  | store h hi =>
    have heq := Outcome.next.inj ((store_step h).symm.trans ht)
    rw [← heq]
    exact store_observe h k hk
  | pending h hi => cases (next_step h).symm.trans ht

theorem returned_slot (ha : Active e st) (ht : step st = .returned out) (k : Nat) :
    observe out.memory e.heap.idx k = observe st.memory e.heap.idx k := by
  rcases progress e ha with ⟨cur,hc,_,_⟩ | ⟨cur,hc,hf⟩
  · cases hc.symm.trans ht
  · cases ha with
    | pending h hi =>
      have heq := Outcome.returned.inj ((next_step h).symm.trans ht)
      rw [← heq]; rfl
    | test hn =>
      obtain ⟨h⟩ := hn
      obtain ⟨i,hi,_,_⟩ := h.locals
      by_cases hz : i = 0
      · subst i
        cases (zero_step h hi).symm.trans ht
      · have hp : 0 < i.toNat := by
          have hne : i.toNat ≠ 0 := by intro he; exact hz (UInt64.toNat_inj.mp he)
          omega
        cases (SparseHeapRootRound.guard_step (roundEntry h i hi hp)).symm.trans ht
    | move h i hi hp => cases (SparseHeapRootRound.copy_step (roundEntry h i hi hp)).symm.trans ht
    | setI h i hi hp => cases (SparseHeapRootRound.setI_step (roundEntry h i hi hp)).symm.trans ht
    | setJ h i hi hp => cases (SparseHeapRootRound.setJ_step (roundEntry h i hi hp)).symm.trans ht
    | store h hi => cases (store_step h).symm.trans ht

theorem execution_slot (hx : Executes st out) (ha : Active e st) (k : Nat) (hk : Outside e k) :
    observe out.memory e.heap.idx k = observe st.memory e.heap.idx k := by
  induction hx with
  | returned ht => exact returned_slot ha ht k
  | next ht tail ih => exact (ih (next_valid e ha ht).1).trans (next_slot ha ht k hk)

theorem root_outside_slots (he : initial.point = .insertEnter) {out : SparseHeapStep.State}
    (hr : SparseHeapRootEntryRun.root e he = .returned out) (k : Nat) (hk : Outside e k) :
    observe out.memory e.heap.idx k = observe initial.memory e.heap.idx k := by
  unfold SparseHeapRootEntryRun.root at hr
  split at hr
  · rename_i st hs
    split at hr
    · rename_i p hp
      obtain ⟨final,hfinal,_,hx⟩ := run_correct e p (SparseHeapRootEntryRun.prefix_package_active e he hs hp)
      have heq := Outcome.returned.inj (hfinal.symm.trans hr)
      subst final
      have hh := execution_slot hx (SparseHeapRootEntryRun.prefix_package_active e he hs hp) k hk
      have hs' := Outcome.next.inj ((SparseHeapRootEntryRun.prefix_actual e he).symm.trans hs)
      simpa only [package_state hp,← hs',SparseHeapRootInit.testState] using hh
    · rename_i err hp
      exact False.elim (SparseHeapRootEntryRun.prefix_no_package_error e he hs hp)
  · rename_i bad hs
    exact False.elim (SparseHeapRootEntryRun.prefix_not_returned e he hs)
  · rename_i bad err hs
    exact False.elim (SparseHeapRootEntryRun.prefix_not_invalid e he hs)
end CLPoly.Impl.SparseHeapRootRunFrame
