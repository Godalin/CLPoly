/- Fixed four next calls, no next slotTest execution and no helper return. -/
import Lean
import CLPoly.Impl.SparseHeapSlotRoundExample
open Lean CLPoly.Impl.SparseDivState CLPoly.Impl.SparseHeapStep CLPoly.Impl.SparseHeapSlotRound
open CLPoly.Impl.SparseHeapSlotRoundExample

def view (st : CLPoly.Impl.SparseHeapStep.State) (ph : Phase) : Json := Json.mkObj
  [("pc",toJson (reprStr st.point)),("i",toJson (reprStr st.i)),("j",toJson (reprStr st.j)),
    ("i1",toJson (reprStr st.i1)),("size",toJson st.heapSize.toNat),
    ("hole",toJson ((ledgerAt layout ph).shape.hole)),
    ("ownerIndices",toJson ((ledgerAt layout ph).owners.map Prod.fst))]

def main : IO Unit := do
  let mut st := initial
  let mut trace := #[view st .test]
  let phases : Array Phase := #[.move,.setI,.setJ,.nextTest]
  let (_,old,_) ← match pointerObject initial.memory initial.heap with
    | .ok p => pure p
    | .error e => throw (IO.userError (reprStr e))
  unless reprStr old.slots[8]? == reprStr (some (Cell.uninitialized : Cell Address)) do
    throw (IO.userError "target was initialized")
  for tick in [:4] do
    let ph ← match phases[tick]? with
      | some p => pure p
      | none => throw (IO.userError "schedule bounds")
    match step st with
    | .next out => st := out
    | other => throw (IO.userError s!"unexpected outcome {reprStr other}")
    unless reprStr st == reprStr (stateAt layout ph) do
      throw (IO.userError "entire actual State differs from proved view")
    unless reprStr st.memory.nodes == reprStr initial.memory.nodes do
      throw (IO.userError "some Node changed")
    unless reprStr (st.memory.vectors,st.memory.currentPrime) ==
        reprStr (initial.memory.vectors,initial.memory.currentPrime) do
      throw (IO.userError "unrelated memory changed")
    unless reprStr (st.heap,st.heapSize,st.newNode,st.s,st.i1,st.frame) ==
        reprStr (initial.heap,initial.heapSize,initial.newNode,initial.s,initial.i1,initial.frame) do
      throw (IO.userError "caller/size/i1 changed")
    let (_,obj,_) ← match pointerObject st.memory st.heap with
      | .ok p => pure p
      | .error e => throw (IO.userError (reprStr e))
    unless reprStr (obj.objectId,obj.count,obj.life) == reprStr (old.objectId,old.count,old.life) do
      throw (IO.userError "allocation metadata changed")
    for k in [:old.slots.size] do
      if k != 8 then
        unless reprStr obj.slots[k]? == reprStr old.slots[k]? do
          throw (IO.userError "non-target physical slot changed")
    if tick >= 1 then
      let src ← match readHeap st.memory st.heap 3 with
        | .ok p => pure p | .error e => throw (IO.userError (reprStr e))
      let dst ← match readHeap st.memory st.heap 7 with
        | .ok p => pure p | .error e => throw (IO.userError (reprStr e))
      unless reprStr src == reprStr dst do throw (IO.userError "physical duplicate lost")
      unless (ledgerAt layout ph).shape.hole == some 3 do throw (IO.userError "hole not moved at copy")
      unless (ledgerAt layout ph).owners.map Prod.fst == [0,1,2,4,5,6,7] do
        throw (IO.userError "wrong precise logical domain")
    trace := trace.push (view st ph)
  unless st.point == .slotTest do throw (IO.userError "not at next test")
  let (_,_,_,n) ← match nodeObject st.memory st.newNode with
    | .ok p => pure p | .error e => throw (IO.userError (reprStr e))
  unless reprStr n.next == reprStr (Cell.uninitialized : Cell Address) do
    throw (IO.userError "new.next changed")
  IO.println (Json.mkObj [("status",toJson "Checked FIRST positive round only"),
    ("actualSteps",toJson (4 : Nat)),("trace",toJson trace),
    ("entireStateMatchesProofViews",toJson true),("sourceTargetPhysicallyDuplicate",toJson true),
    ("nextTestNotStepped",toJson true),("allNodesAndNonTargetSlotsUnchanged",toJson true)]).compress
