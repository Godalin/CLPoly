/- S2b-15. Reuse the old full-capacity fixture without altering it. -/
import CLPoly.Impl.SparseHeapParentSearchSpec
import CLPoly.Impl.SparseHeapParentExample
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapParentSearchExample
open SparseHeapParentExample SparseHeapParentSearchRun

def result : SearchOutcome := SparseHeapParentSearchEntryRun.search entry rfl

theorem correct : ∃ out, result = .stopped out ∧
    SparseHeapParentSearchValid.Stopped entry out ∧
    SparseHeapParentSearchEntryRun.EntryExec entry initial out :=
  SparseHeapParentSearchEntryRun.search_correct entry rfl
end CLPoly.Impl.SparseHeapParentSearchExample
