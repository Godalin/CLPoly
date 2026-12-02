/- Fixed four calls only: no slotTest, Move, Store or Next execution. -/
import Lean
import CLPoly.Impl.SparseHeapSlotZeroExample
import CLPoly.Impl.SparseHeapSlotMoveExample
open Lean CLPoly.Impl.SparseDivState CLPoly.Impl.SparseHeapStep

def view (st : CLPoly.Impl.SparseHeapStep.State) : Json := Json.mkObj
  [("pc",toJson (reprStr st.point)),("size",toJson st.heapSize.toNat),
    ("i",toJson (reprStr st.i)),("j",toJson (reprStr st.j)),("i1",toJson (reprStr st.i1))]

def check (start : CLPoly.Impl.SparseHeapStep.State) (ancestor : UInt64) (zero : Bool) : IO Json := do
  unless start.point == .parentEqual do throw (IO.userError "wrong start PC")
  let expectedPC := #[PC.slotInitI,PC.slotIncrement,PC.slotInitJ,PC.slotTest]
  let mut st := start
  let mut trace := #[view st]
  for tick in [:4] do
    match step st with
    | .next out => st := out
    | other => throw (IO.userError s!"not a normal next {reprStr other}")
    let pc ← match expectedPC[tick]? with
      | some v => pure v
      | none => throw (IO.userError "schedule bounds")
    unless st.point == pc do throw (IO.userError "wrong PC")
    unless reprStr st.memory == reprStr start.memory do throw (IO.userError "memory changed")
    unless reprStr st.i1 == reprStr (Cell.value ancestor) do throw (IO.userError "ancestor changed")
    unless st.heapSize == (if tick < 2 then start.heapSize else start.heapSize+1) do
      throw (IO.userError "size changed at wrong point")
    unless reprStr st.i == reprStr (if tick == 0 then start.i else Cell.value start.heapSize) do
      throw (IO.userError "i changed at wrong point")
    unless reprStr st.j == reprStr (if tick < 3 then start.j else Cell.value ((start.heapSize-1) >>> 1)) do
      throw (IO.userError "j changed at wrong point")
    unless reprStr (st.heap,st.newNode,st.s,st.frame) == reprStr (start.heap,start.newNode,start.s,start.frame) do
      throw (IO.userError "caller/frame changed")
    trace := trace.push (view st)
  let j ← match value st.j with
    | .ok v => pure v
    | .error e => throw (IO.userError (reprStr e))
  unless (j == ancestor) == zero do throw (IO.userError "wrong first guard classification")
  let (_,ptr,off) ← match pointerObject st.memory st.heap with
    | .ok v => pure v
    | .error e => throw (IO.userError (reprStr e))
  unless off.toNat == 1 do throw (IO.userError "wrong offset")
  unless reprStr ptr.slots[off.toNat+start.heapSize.toNat]? ==
      reprStr (some (Cell.uninitialized : Cell Address)) do throw (IO.userError "growth slot initialized")
  let (_,_,_,node) ← match nodeObject st.memory st.newNode with
    | .ok v => pure v
    | .error e => throw (IO.userError (reprStr e))
  unless reprStr node.next == reprStr (Cell.uninitialized : Cell Address) do throw (IO.userError "next changed")
  return Json.mkObj [("trace",toJson trace),("steps",toJson (4 : Nat)),("firstJEqualsAncestor",toJson zero),
    ("slotTestNotStepped",toJson true),("memoryUnchanged",toJson true),
    ("newSlotAndNextUninitialized",toJson true)]

def main : IO Unit := do
  let zero ← check CLPoly.Impl.SparseHeapSlotZeroExample.stoppedState 3 true
  let move ← check CLPoly.Impl.SparseHeapSlotMoveExample.stoppedState 1 false
  IO.println (Json.mkObj [("zeroMove",zero),("needsMove",move),
    ("status",toJson "Checked four-step initialization only")]).compress
