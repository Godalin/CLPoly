/- S2b-15. Separate four-step prefix and search core execution relation. -/
import CLPoly.Impl.SparseHeapParentSearchRun
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapParentSearchEntryRun
open SparseDivState SparseHeapStep SparseHeapParent SparseHeapParentSearchRank SparseHeapParentSearchValid
open SparseHeapParentSearchRun

def advance : Outcome → Outcome
  | .next st => step st
  | other => other

def fourCalls (st : SparseHeapStep.State) : Outcome :=
  advance (advance (advance (advance (.next st))))

/-- Four real edges. No Active requirement on prefix intermediate states. -/
structure Prefix4 (start finish : SparseHeapStep.State) : Prop where
  edges : ∃ a b c, step start = .next a ∧ step a = .next b ∧
    step b = .next c ∧ step c = .next finish

def EntryExec {initial : SparseHeapStep.State} (e : Entry initial)
    (start out : SparseHeapStep.State) : Prop :=
  ∃ mid, Prefix4 start mid ∧ SearchExec e mid out

variable {initial : SparseHeapStep.State} (e : Entry initial)
include e

theorem prefix_actual (he : initial.point = .insertEnter) :
    fourCalls initial = .next (SparseHeapParentInit.testState e) := by
  obtain ⟨h1,h2,h3,h4⟩ := SparseHeapParentInit.four_steps e he
  simp only [fourCalls,advance,h1,h2,h3,h4]

theorem prefix_relation (he : initial.point = .insertEnter) {mid : SparseHeapStep.State}
    (hm : fourCalls initial = .next mid) : Prefix4 initial mid := by
  have hmid := Outcome.next.inj ((prefix_actual e he).symm.trans hm)
  obtain ⟨h1,h2,h3,h4⟩ := SparseHeapParentInit.four_steps e he
  exact ⟨SparseHeapParentInit.equalState e,SparseHeapParentInit.guardState e,
    SparseHeapParentInit.initState e,h1,h2,h3,by simpa only [hmid] using h4⟩

theorem prefix_active (he : initial.point = .insertEnter) {mid : SparseHeapStep.State}
    (hm : fourCalls initial = .next mid) : Active e mid := by
  have hmid := Outcome.next.inj ((prefix_actual e he).symm.trans hm)
  rw [← hmid]
  exact initialized e he

theorem prefix_package_active (he : initial.point = .insertEnter) {mid : SparseHeapStep.State}
    (hm : fourCalls initial = .next mid) {p : Ranked} (hp : package mid = .ok p) : Active e p.state := by
  rw [package_state hp]
  exact prefix_active e he hm

theorem prefix_no_package_error (he : initial.point = .insertEnter) {mid : SparseHeapStep.State}
    (hm : fourCalls initial = .next mid) {err : AccessError} (hp : package mid = .error err) : False :=
  package_error_impossible e (Or.inl (prefix_active e he hm)) err hp

def search (he : initial.point = .insertEnter) : SearchOutcome :=
  match hm : fourCalls initial with
  | .next mid => match hp : package mid with
    | .ok p => run e p (prefix_package_active e he hm hp)
    | .error _ => False.elim (prefix_no_package_error e he hm hp)
  | .returned out => .unexpected (.returned out)
  | .invalidModel bad err => .unexpected (.invalidModel bad err)

theorem search_correct (he : initial.point = .insertEnter) :
    ∃ out, search e he = .stopped out ∧ Stopped e out ∧ EntryExec e initial out := by
  unfold search
  split
  · rename_i mid hm
    split
    · rename_i p hp
      obtain ⟨out,hr,hz,hx⟩ := run_correct e p (prefix_package_active e he hm hp)
      exact ⟨out,hr,hz,mid,prefix_relation e he hm,
        by simpa only [package_state hp] using hx⟩
    · rename_i err hp
      exact False.elim (prefix_no_package_error e he hm hp)
  · rename_i out hm
    cases (prefix_actual e he).symm.trans hm
  · rename_i bad err hm
    cases (prefix_actual e he).symm.trans hm

end CLPoly.Impl.SparseHeapParentSearchEntryRun
