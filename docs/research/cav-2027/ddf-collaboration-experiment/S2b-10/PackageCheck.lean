import CLPoly.Impl.SparseHeapRootValid
open CLPoly.Impl.SparseDivState CLPoly.Impl.SparseHeapStep CLPoly.Impl.SparseHeapRootRank
set_option autoImplicit false
-- Only the new data wrapper, NOT step or any helper loop. Empty memory is intentional.
def fixture (c : Cell UInt64) (pc : PC) : CLPoly.Impl.SparseHeapStep.State :=
  {memory := ⟨#[],#[],#[],.uninitialized⟩, heap := .null,heapSize := 0,newNode := .null,
   point := pc,i := c,frame := ⟨.insertRootSiftGuard,0⟩}
def observe (c : Cell UInt64) (pc : PC) : String :=
  match package (fixture c pc) with
  | .ok p => s!"ok:{p.index.toNat}:{p.weight}"
  | .error err => s!"error:{reprStr err}"
#eval show IO Unit from do
  let pcs : List (PC × Nat) := [(.rootTest,3),(.rootMove,2),(.rootSetI,1),(.rootSetJ,4),(.rootStore,2),(.rootNext,1),(.returned,0)]
  for i in ([0,7,18446744073709551615] : List UInt64) do
    for (pc,w) in pcs do
      let actual := observe (.value i) pc
      let expected := s!"ok:{i.toNat}:{w}"
      unless actual == expected do throw (IO.userError s!"{actual} != {expected}")
  let errors := [observe .uninitialized .rootTest,observe .moved .rootTest,observe .released .rootTest,observe (.value 7) .insertEnter]
  let expected := ["error:CLPoly.Impl.SparseHeapStep.AccessError.uninitialized","error:CLPoly.Impl.SparseHeapStep.AccessError.invalidCell","error:CLPoly.Impl.SparseHeapStep.AccessError.deadObject","error:CLPoly.Impl.SparseHeapStep.AccessError.wrongControlPoint"]
  unless errors == expected do throw (IO.userError s!"unexpected errors {errors}")
  IO.println "Checked 21 successful actual Cell/PC packages and 4 explicit errors; no helper execution"
