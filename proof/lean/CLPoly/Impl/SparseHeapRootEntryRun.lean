/- S2b-11 actual six-call prefix and executable root entry. -/
import CLPoly.Impl.SparseHeapRootRun
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapRootEntryRun
open SparseDivState SparseHeapStep SparseHeapRootInvariant SparseHeapRootRank SparseHeapRootValid
open SparseHeapRootRun

/-- One real call only on next. Other Outcomes are propagated unchanged. -/
def advance : Outcome → Outcome
  | .next st => step st
  | other => other

/-- Six fixed calls; this is not a budgeted loop runner. -/
def sixCalls (st : SparseHeapStep.State) : Outcome :=
  advance (advance (advance (advance (advance (advance (.next st))))))

variable {initial : SparseHeapStep.State} (e : Entry initial)
include e

theorem prefix_actual (he : initial.point = .insertEnter) :
    sixCalls initial = .next (SparseHeapRootInit.testState e) := by
  obtain ⟨h1,h2,h3,h4,h5,h6⟩ := SparseHeapRootInit.six_steps e he
  simp only [sixCalls, advance, h1,h2,h3,h4,h5,h6]

theorem prefix_active (he : initial.point = .insertEnter) {st : SparseHeapStep.State}
    (hs : sixCalls initial = .next st) : Active e st := by
  have hst := Outcome.next.inj ((prefix_actual e he).symm.trans hs)
  rw [← hst]
  exact initialized e he

theorem prefix_not_returned (he : initial.point = .insertEnter) {out : SparseHeapStep.State}
    (hs : sixCalls initial = .returned out) : False := by
  cases (prefix_actual e he).symm.trans hs

theorem prefix_not_invalid (he : initial.point = .insertEnter) {bad : SparseHeapStep.State} {err : AccessError}
    (hs : sixCalls initial = .invalidModel bad err) : False := by
  cases (prefix_actual e he).symm.trans hs

theorem prefix_package_active (he : initial.point = .insertEnter) {st : SparseHeapStep.State}
    (hs : sixCalls initial = .next st) {p : Ranked} (hp : package st = .ok p) : Active e p.state := by
  rw [package_state hp]
  exact prefix_active e he hs

theorem prefix_no_package_error (he : initial.point = .insertEnter) {st : SparseHeapStep.State}
    (hs : sixCalls initial = .next st) {err : AccessError} (hp : package st = .error err) : False := by
  obtain ⟨p,hp'⟩ := packaged e (Or.inl (prefix_active e he hs))
  cases hp.symm.trans hp'

/-- Ordinary executable entry. All State/Ranked data come from prefix/package. -/
def root (he : initial.point = .insertEnter) : Outcome :=
  match hs : sixCalls initial with
  | .next st => match hp : package st with
    | .ok p => run e p (prefix_package_active e he hs hp)
    | .error _ => False.elim (prefix_no_package_error e he hs hp)
  | .returned out => .returned out
  | .invalidModel bad err => .invalidModel bad err

theorem prefix_execution (he : initial.point = .insertEnter) {out : SparseHeapStep.State}
    (hx : Executes (SparseHeapRootInit.testState e) out) : Executes initial out := by
  obtain ⟨h1,h2,h3,h4,h5,h6⟩ := SparseHeapRootInit.six_steps e he
  exact Executes.next h1 (Executes.next h2 (Executes.next h3 (Executes.next h4
    (Executes.next h5 (Executes.next h6 hx)))))

theorem root_correct (he : initial.point = .insertEnter) :
    ∃ out, root e he = .returned out ∧ Final e out ∧ Executes initial out := by
  unfold root
  split
  · rename_i st hs
    split
    · rename_i p hp
      obtain ⟨out,hr,hf,hx⟩ := run_correct e p (prefix_package_active e he hs hp)
      refine ⟨out,hr,hf,prefix_execution e he ?_⟩
      have hst := Outcome.next.inj ((prefix_actual e he).symm.trans hs)
      simpa only [package_state hp, ← hst] using hx
    · rename_i err hp
      exact False.elim (prefix_no_package_error e he hs hp)
  · rename_i out hs
    exact False.elim (prefix_not_returned e he hs)
  · rename_i bad err hs
    exact False.elim (prefix_not_invalid e he hs)

end CLPoly.Impl.SparseHeapRootEntryRun
