import Lean
import CLPoly.Impl.SparseHeapRootRunExample
import CLPoly.Impl.SparseHeapRootRunFrame
open Lean CLPoly.Impl.SparseDivState CLPoly.Impl.SparseHeapStep
open CLPoly.Impl.SparseHeapRootRunExample

def checked {α : Type} : Except AccessError α → IO α
  | .ok x => pure x
  | .error e => throw (IO.userError (reprStr e))
def pointerId : Address → IO Int
  | .null => pure (-1)
  | .at id offset => if id.serial == 2 then pure offset.toNat else throw (IO.userError "foreign node ID")
def cellJson : Cell UInt64 → Json
  | .value i => toJson i.toNat
  | other => toJson (reprStr other)
def localView (st : CLPoly.Impl.SparseHeapStep.State) : Json := Json.mkObj
  [("pc",toJson (reprStr st.point)),("i",cellJson st.i),("j",cellJson st.j)]
def snapshot (st : CLPoly.Impl.SparseHeapStep.State) : IO Json := do
  let mut hs : Array Json := #[]
  for k in [:st.heapSize.toNat] do
    hs := hs.push (toJson (← pointerId (← checked (readHeap st.memory st.heap (UInt64.ofNat k)))))
  let mut ns : Array Json := #[]
  for k in [:8] do
    let (_,_,_,n) ← checked (nodeObject st.memory (addr k))
    let d ← checked (value n.mono)
    let q ← checked (value n.quotientIndex)
    let it ← checked (value n.divisorIterator)
    let ptr ← checked (value n.next)
    ns := ns.push (toJson #[toJson d.toInt,toJson q.toNat,toJson it.index.toNat,toJson (← pointerId ptr)])
  let (_,obj,_) ← checked (pointerObject st.memory st.heap)
  unless reprStr obj.slots[0]? == reprStr (some (Cell.uninitialized : Cell Address)) do
    throw (IO.userError "prefix sentinel changed")
  return Json.mkObj [("heap",toJson hs),("nodes",toJson ns),("size",toJson st.heapSize.toNat),
    ("locals",localView st),("caller",toJson st.frame.callerTag.toNat),("unusedPrefixPreserved",toJson true)]
def main : IO Unit := do
  let actual := result
  let .returned final := actual | throw (IO.userError "runner did not return")
  -- External test monitor only. Its exhaustion fails; it never produces a semantic return.
  let mut st := initial
  let mut trace := #[localView st]
  let mut stopped := false
  for _ in [:64] do
    unless stopped do
      match step st with
      | .invalidModel _ err => throw (IO.userError s!"replay invalid {reprStr err}")
      | .next out => st := out; trace := trace.push (localView st)
      | .returned out =>
        st := out
        trace := trace.push (localView st)
        stopped := true
  unless stopped do throw (IO.userError "external monitor incomplete")
  unless reprStr st == reprStr final do throw (IO.userError "runner/replay entire State mismatch")
  unless trace.size == 22 do throw (IO.userError "unexpected step count")
  unless reprStr final.i == reprStr (Cell.value (0 : UInt64)) do throw (IO.userError "i not zero")
  unless reprStr final.j == reprStr (Cell.value ((0-1 : UInt64) >>> 1)) do throw (IO.userError "wrap lost")
  IO.println (Json.mkObj [("result",← snapshot final),("trace",toJson trace),
    ("initialNewNext",toJson (reprStr (node 7).next)),("runnerReplayWholeStateEqual",toJson true)]).compress
