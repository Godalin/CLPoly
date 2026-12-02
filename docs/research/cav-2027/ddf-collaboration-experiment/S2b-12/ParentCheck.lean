/- External fixed local schedule; not a parent runner or helper return. -/
import Lean
import CLPoly.Impl.SparseHeapParentExample
open Lean CLPoly.Impl.SparseDivState CLPoly.Impl.SparseHeapStep
open CLPoly.Impl.SparseHeapParentExample

def cellJson : Cell UInt64 → Json
  | .value i => toJson i.toNat
  | x => toJson (reprStr x)
def view (st : CLPoly.Impl.SparseHeapStep.State) : Json := Json.mkObj
  [("pc",toJson (reprStr st.point)),("i1",cellJson st.i1),("size",toJson st.heapSize.toNat)]

def main : IO Unit := do
  let mut st := initial
  let mut trace := #[view st]
  -- Exactly four prefix steps, two two-step local rounds, and the false test.
  -- Any missing next or a normal helper return is a test failure here.
  for _ in [:9] do
    match step st with
    | .next out =>
      st := out
      trace := trace.push (view st)
    | other => throw (IO.userError s!"unexpected outcome {reprStr other}")
  unless st.point == .parentEqual do throw (IO.userError "not at parentEqual")
  unless reprStr st.i1 == reprStr (Cell.value (0 : UInt64)) do throw (IO.userError "not at root")
  unless reprStr st.memory == reprStr initial.memory do throw (IO.userError "memory changed")
  unless st.heapSize == initial.heapSize do throw (IO.userError "size changed")
  unless reprStr (st.i,st.j,st.s,st.frame,st.heap,st.newNode) ==
      reprStr (initial.i,initial.j,initial.s,initial.frame,initial.heap,initial.newNode) do
    throw (IO.userError "caller/unused locals changed")
  let (_,_,_,n) ← match nodeObject st.memory st.newNode with
    | .ok n => pure n | .error e => throw (IO.userError (reprStr e))
  unless reprStr n.next == reprStr (Cell.uninitialized : Cell Address) do
    throw (IO.userError "new.next initialized prematurely")
  IO.println (Json.mkObj [("status",toJson "Checked; reached parentEqual, not a helper return"),
    ("trace",toJson trace),("memoryUnchanged",toJson true),("oldExtentOnly",toJson true),
    ("newNext",toJson (reprStr n.next)),("unusedLocalsUnchanged",toJson true)]).compress
