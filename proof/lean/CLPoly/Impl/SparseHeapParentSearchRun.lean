/- S2b-15 ordinary search core. Stops before parentEqual is stepped. -/
import CLPoly.Impl.SparseHeapParentSearchValid
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapParentSearchRun
open SparseDivState SparseHeapStep SparseHeapParent SparseHeapParentSearchRank SparseHeapParentSearchValid
variable {initial : SparseHeapStep.State} (e : Entry initial)

inductive SearchOutcome where
  | stopped (state : SparseHeapStep.State)
  | unexpected (outcome : Outcome)
  deriving Repr

theorem next_valid_state {p q : Ranked} (ha : Active e p.state) {out : SparseHeapStep.State}
    (hs : step p.state = .next out) (hq : package out = .ok q) : Valid e q.state := by
  rw [package_state hq]
  rcases next_valid e ha hs with ⟨hv,_⟩ | hz
  · exact Or.inl hv
  · exact Or.inr hz

theorem next_active {p q : Ranked} (ha : Active e p.state) {out : SparseHeapStep.State}
    (hs : step p.state = .next out) (hq : package out = .ok q) (hk : q.kind ≠ .stopped) :
    Active e q.state := by
  rcases next_valid_state e ha hs hq with hv | hz
  · exact hv
  · have hp : package q.state = .ok q := by rw [package_state hq]; exact hq
    exact False.elim (hk (packaged_stopped e hz hp))

theorem next_stopped {p q : Ranked} (ha : Active e p.state) {out : SparseHeapStep.State}
    (hs : step p.state = .next out) (hq : package out = .ok q) (hk : q.kind = .stopped) :
    Stopped e out := by
  have hv := next_valid_state e ha hs hq
  have hp : package q.state = .ok q := by rw [package_state hq]; exact hq
  have hz := (classification_stopped e hv hp).mp hk
  simpa only [package_state hq] using hz

theorem no_package_error {p : Ranked} (ha : Active e p.state) {out : SparseHeapStep.State}
    (hs : step p.state = .next out) {err : AccessError} (he : package out = .error err) : False := by
  have hv : Valid e out := by
    rcases next_valid e ha hs with ⟨h,_⟩ | h
    · exact Or.inl h
    · exact Or.inr h
  exact package_error_impossible e hv err he

/-- Runtime data only from step, package and the actual Kind. -/
def run (p : Ranked) (ha : Active e p.state) : SearchOutcome :=
  match hs : step p.state with
  | .next out => match hq : package out with
    | .ok q => match hk : q.kind with
      | .test => run q (next_active e ha hs hq (by rw [hk]; decide))
      | .update => run q (next_active e ha hs hq (by rw [hk]; decide))
      | .stopped => .stopped out
    | .error _ => False.elim (no_package_error e ha hs hq)
  | .returned out => .unexpected (.returned out)
  | .invalidModel bad err => .unexpected (.invalidModel bad err)
termination_by (p.index.toNat,weight p.kind)
decreasing_by
  all_goals
    exact actual_next_rank e ha hs
      (by simpa only [package_state hq] using next_active e ha hs hq (by rw [hk]; decide))
      (package_of p.iCell p.pcCell) hq

/-- Core only: prefix PCs are deliberately not in this relation. -/
inductive SearchExec : SparseHeapStep.State → SparseHeapStep.State → Prop
  | stop {st out} (hs : step st = .next out) (hz : Stopped e out) : SearchExec st out
  | next {st mid out} (hs : step st = .next mid) (ha : Active e mid)
      (tail : SearchExec mid out) : SearchExec st out

theorem run_correct (p : Ranked) (ha : Active e p.state) :
    ∃ out, run e p ha = .stopped out ∧ Stopped e out ∧ SearchExec e p.state out := by
  induction p using before_wf.induction with
  | h p ih =>
    rw [run]
    split
    · rename_i out hs
      split
      · rename_i q hq
        split
        · rename_i hk
          have hv := next_active e ha hs hq (by rw [hk]; decide)
          obtain ⟨final,hr,hz,hx⟩ := ih q
            (actual_next_rank e ha hs (by simpa only [package_state hq] using hv)
              (package_of p.iCell p.pcCell) hq) hv
          exact ⟨final,hr,hz,SearchExec.next hs (by simpa only [package_state hq] using hv)
            (by simpa only [package_state hq] using hx)⟩
        · rename_i hk
          have hv := next_active e ha hs hq (by rw [hk]; decide)
          obtain ⟨final,hr,hz,hx⟩ := ih q
            (actual_next_rank e ha hs (by simpa only [package_state hq] using hv)
              (package_of p.iCell p.pcCell) hq) hv
          exact ⟨final,hr,hz,SearchExec.next hs (by simpa only [package_state hq] using hv)
            (by simpa only [package_state hq] using hx)⟩
        · rename_i hk
          have hz := next_stopped e ha hs hq hk
          exact ⟨out,rfl,hz,SearchExec.stop hs hz⟩
      · rename_i err he
        exact False.elim (no_package_error e ha hs he)
    · rename_i out hs
      exact False.elim (not_returned e ha hs)
    · rename_i bad err hs
      exact False.elim (not_invalid e ha err hs)

end CLPoly.Impl.SparseHeapParentSearchRun
