/- External replay monitor is not runner fuel. Never step parentEqual. -/
import Lean
import CLPoly.Impl.SparseHeapParentSearchExample
open Lean CLPoly.Impl.SparseDivState CLPoly.Impl.SparseHeapStep
open CLPoly.Impl.SparseHeapParentExample CLPoly.Impl.SparseHeapParentSearchRun

def localView (st : CLPoly.Impl.SparseHeapStep.State) : Json := Json.mkObj
  [("pc",toJson (reprStr st.point)),("i1",toJson (reprStr st.i1)),("size",toJson st.heapSize.toNat)]
def main : IO Unit := do
  let actual := CLPoly.Impl.SparseHeapParentSearchExample.result
  let .stopped final := actual | throw (IO.userError "runner produced unexpected helper Outcome")
  let mut replay := initial
  let mut trace := #[localView replay]
  let mut stopped := false
  for _ in [:32] do
    unless stopped do
      if replay.point == .parentEqual then
        stopped := true
      else
        match step replay with
        | .next out => replay := out; trace := trace.push (localView replay)
        | other => throw (IO.userError s!"unexpected replay Outcome {reprStr other}")
  unless stopped do throw (IO.userError "external replay monitor incomplete")
  unless reprStr replay == reprStr final do throw (IO.userError "runner/replay entire State mismatch")
  unless trace.size == 10 do throw (IO.userError "unexpected real step count")
  unless final.point == .parentEqual do throw (IO.userError "not at search stop")
  unless reprStr final.i1 == reprStr (Cell.value (0 : UInt64)) do throw (IO.userError "wrong stopped index")
  unless reprStr final.memory == reprStr initial.memory do throw (IO.userError "memory changed")
  unless final.heapSize == initial.heapSize do throw (IO.userError "size changed")
  unless reprStr (final.heap,final.newNode,final.i,final.j,final.s,final.frame) ==
      reprStr (initial.heap,initial.newNode,initial.i,initial.j,initial.s,initial.frame) do
    throw (IO.userError "caller fields changed")
  let (_,obj,off,n) ← match nodeObject final.memory final.newNode with
    | .ok v => pure v
    | .error err => throw (IO.userError s!"new node resolution failed {reprStr err}")
  unless reprStr n.next == reprStr (Cell.uninitialized : Cell Address) do
    throw (IO.userError "old next changed")
  let .at _ offset := final.heap | throw (IO.userError "null heap")
  let (_,ptr,_) ← match pointerObject final.memory final.heap with
    | .ok v => pure v
    | .error err => throw (IO.userError (reprStr err))
  let count ← match value ptr.count with
    | .ok v => pure v
    | .error err => throw (IO.userError (reprStr err))
  unless offset == 1 && offset.toNat+final.heapSize.toNat == count.toNat do
    throw (IO.userError "fixture not offset1/full old capacity")
  IO.println (Json.mkObj [("status",toJson "Checked: search stopped, not helper return"),
    ("actualStepCount",toJson (trace.size-1)),("trace",toJson trace),
    ("runnerReplayWholeStateEqual",toJson true),("stoppedPCNotStepped",toJson true),
    ("newNext",toJson (reprStr n.next)),("allocation",toJson obj.objectId.serial),
    ("nodeOffset",toJson off),("heapOffset",toJson offset.toNat),
    ("fullOldCapacity",toJson true),("memoryUnchanged",toJson true)]).compress
