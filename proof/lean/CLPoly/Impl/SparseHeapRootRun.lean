/- S2b-11 executable root core. Ghost witnesses are proof-only. -/
import CLPoly.Impl.SparseHeapRootValid
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapRootRun
open SparseDivState SparseHeapStep SparseHeapRootInvariant SparseHeapRootRank SparseHeapRootValid
variable {initial : SparseHeapStep.State} (e : Entry initial)

/-- The actual package, not a ghost-selected successor. -/
theorem next_active {p q : Ranked} (ha : Active e p.state) {out : SparseHeapStep.State}
    (hs : step p.state = .next out) (hq : package out = .ok q) : Active e q.state := by
  rw [package_state hq]
  exact (next_valid e ha hs).1

theorem no_package_error {p : Ranked} (ha : Active e p.state) {out : SparseHeapStep.State}
    (hs : step p.state = .next out) {err : AccessError} (he : package out = .error err) : False := by
  obtain ⟨q,hq⟩ := packaged e (Or.inl (next_valid e ha hs).1)
  cases he.symm.trans hq

/-- Only step and package supply runtime successor data. -/
def run (p : Ranked) (ha : Active e p.state) : Outcome :=
  match hs : step p.state with
  | .next out => match hq : package out with
    | .ok q => run q (next_active e ha hs hq)
    | .error _ => False.elim (no_package_error e ha hs hq)
  | .returned out => .returned out
  | .invalidModel bad err => .invalidModel bad err
termination_by (p.index.toNat, p.weight)
decreasing_by
  exact actual_next_rank e ha hs (package_of p.iCell p.pcCell) hq

/-- Exact finite frozen-step execution. Terminal output is never stepped again. -/
inductive Executes : SparseHeapStep.State → SparseHeapStep.State → Prop
  | returned {st out} (hs : step st = .returned out) : Executes st out
  | next {st mid out} (hs : step st = .next mid) (tail : Executes mid out) : Executes st out

theorem run_correct (p : Ranked) (ha : Active e p.state) :
    ∃ out, run e p ha = .returned out ∧ Final e out ∧ Executes p.state out := by
  induction p using before_wf.induction with
  | h p ih =>
    rw [run]
    split
    · rename_i out hs
      split
      · rename_i q hq
        obtain ⟨final,hr,hf,hx⟩ := ih q (actual_next_rank e ha hs (package_of p.iCell p.pcCell) hq)
          (next_active e ha hs hq)
        exact ⟨final,hr,hf,Executes.next hs (by simpa only [package_state hq] using hx)⟩
      · rename_i err he
        exact False.elim (no_package_error e ha hs he)
    · rename_i out hs
      exact ⟨out,rfl,returned_final e ha hs,Executes.returned hs⟩
    · rename_i bad err hs
      exact False.elim (not_invalid e ha err hs)

end CLPoly.Impl.SparseHeapRootRun
