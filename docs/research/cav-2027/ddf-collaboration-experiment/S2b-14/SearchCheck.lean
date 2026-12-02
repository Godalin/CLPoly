/- Fixed external schedule only. Never steps the search-stopped State. -/
import Lean
import CLPoly.Impl.SparseHeapParentExample
import CLPoly.Impl.SparseHeapParentSearchValid
open Lean CLPoly.Impl.SparseDivState CLPoly.Impl.SparseHeapStep
open CLPoly.Impl.SparseHeapParentExample CLPoly.Impl.SparseHeapParentSearchRank

def observe (st : CLPoly.Impl.SparseHeapStep.State) : Json :=
  match package st with
  | .ok p => Json.mkObj [("pc",toJson (reprStr st.point)),("kind",toJson (reprStr p.kind)),
      ("index",toJson p.index.toNat),("phase",toJson (weight p.kind)),
      ("sameState",toJson (reprStr p.state == reprStr st))]
  | .error err => Json.mkObj [("pc",toJson (reprStr st.point)),("error",toJson (reprStr err))]

def requireError (st : CLPoly.Impl.SparseHeapStep.State) (err : AccessError) : IO Json := do
  match package st with
  | .error actual =>
    unless actual == err do throw (IO.userError "wrong packaging error")
    return observe st
  | .ok _ => throw (IO.userError "invalid input packaged successfully")

def main : IO Unit := do
  let mut st := initial
  -- Actual four-step prefix and five local search steps: final PC parentEqual.
  let expected : Array (PC × UInt64 × Kind) :=
    #[(.parentTest,3,.test),(.parentUpdate,3,.update),(.parentTest,1,.test),
      (.parentUpdate,1,.update),(.parentTest,0,.test),(.parentEqual,0,.stopped)]
  let mut observations := #[]
  for tick in [:9] do
    match step st with
    | .next out => st := out
    | other => throw (IO.userError s!"unexpected helper outcome {reprStr other}")
    if tick >= 3 then
      let want ← match expected[tick-3]? with
        | some v => pure v
        | none => throw (IO.userError "schedule index out of bounds")
      unless st.point == want.1 do throw (IO.userError "wrong PC")
      match package st with
      | .error err => throw (IO.userError s!"valid State rejected {reprStr err}")
      | .ok p =>
        unless p.index == want.2.1 && p.kind == want.2.2 do
          throw (IO.userError "wrong actual index or classification")
        unless reprStr p.state == reprStr st do throw (IO.userError "State changed in package")
      observations := observations.push (observe st)
  unless st.point == .parentEqual do throw (IO.userError "not search-stopped")
  unless reprStr st.memory == reprStr initial.memory do throw (IO.userError "memory changed")
  unless st.heapSize == initial.heapSize do throw (IO.userError "size changed")
  unless reprStr (st.i,st.j,st.s,st.frame,st.heap,st.newNode) ==
      reprStr (initial.i,initial.j,initial.s,initial.frame,initial.heap,initial.newNode) do
    throw (IO.userError "unrelated caller fields changed")
  let mut errors := #[]
  errors := errors.push (← requireError {st with i1 := .uninitialized} .uninitialized)
  errors := errors.push (← requireError {st with i1 := .moved} .invalidCell)
  errors := errors.push (← requireError {st with i1 := .released} .deadObject)
  errors := errors.push (← requireError {st with point := .returned} .wrongControlPoint)
  errors := errors.push (← requireError {st with point := .insertEnter} .wrongControlPoint)
  -- Check precedence when both fields are unsupported/missing: Cell first.
  errors := errors.push (← requireError {st with point := .returned,i1 := .uninitialized} .uninitialized)
  IO.println (Json.mkObj [("status",toJson "Checked; stopped search, no helper return"),
    ("actualStepCount",toJson (9 : Nat)),("observations",toJson observations),
    ("errors",toJson errors),("memoryUnchanged",toJson true),
    ("fullOldCapacity",toJson true),("noStoppedStep",toJson true)]).compress
