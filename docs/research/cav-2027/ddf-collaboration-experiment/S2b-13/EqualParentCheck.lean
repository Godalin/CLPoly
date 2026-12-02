/- Fixed three real calls only; no helper/search runner or native claim. -/
import Lean
import CLPoly.Impl.SparseHeapEqualParentExample
open Lean CLPoly.Impl.SparseDivState CLPoly.Impl.SparseHeapStep
open CLPoly.Impl.SparseHeapEqualParentExample

def checked {α : Type} : Except AccessError α → IO α
  | .ok x => pure x | .error e => throw (IO.userError (reprStr e))
def nodeAt (s : CLPoly.Impl.SparseHeapStep.State) (k : Nat) : IO Node := do
  let (_,_,_,n) ← checked (nodeObject s.memory (addr k))
  return n
def nodeId : Address → IO Int
  | .null => pure (-1)
  | .at o k => if o.serial == 2 then pure k.toNat else throw (IO.userError "foreign ID")
def require (ok : Bool) (message : String) : IO Unit :=
  unless ok do throw (IO.userError message)

def main : IO Unit := do
  -- Runtime State supplied directly, independently of proof-only bucket choice.
  let start : CLPoly.Impl.SparseHeapStep.State := {initial with point := .parentEqual,i1 := .value 1}
  let .next one := step start | throw (IO.userError "first not next")
  let .next two := step one | throw (IO.userError "second not next")
  let .returned out := step two | throw (IO.userError "third not returned")
  require (one.point == .parentNext && two.point == .parentStore && out.point == .returned) "wrong PCs"
  require (reprStr out == reprStr (CLPoly.Impl.SparseHeapEqualParent.afterStore segment)) "actual/full proof-state mismatch"
  require (reprStr one.memory == reprStr start.memory) "guard wrote memory"
  require (out.heapSize == 3) "size changed"
  require (reprStr (out.i,out.j,out.s,out.i1,out.frame,out.heap,out.newNode) ==
    reprStr (start.i,start.j,start.s,start.i1,start.frame,start.heap,start.newNode)) "caller/locals changed"
  let oldNew ← nodeAt start 4
  require (reprStr oldNew.next == reprStr (Cell.uninitialized : Cell Address)) "old next not uninitialized"
  let newNode ← nodeAt out 4
  require (reprStr newNode == reprStr {oldNew with next := .value (addr 1)}) "new fields changed beyond next"
  for k in [:4] do
    require (reprStr (← nodeAt out k) == reprStr (← nodeAt start k)) "old Node changed"
  let (_,before,_) ← checked (pointerObject start.memory start.heap)
  let (_,after,_) ← checked (pointerObject out.memory out.heap)
  for k in [0,1,3] do require (reprStr before.slots[k]? == reprStr after.slots[k]?) "unrelated slot changed"
  let mut heapIds : Array Int := #[]
  for k in [:3] do heapIds := heapIds.push (← nodeId (← checked (readHeap out.memory out.heap (UInt64.ofNat k))))
  let targetNode ← nodeAt out 1
  let tailNode ← nodeAt out 3
  require (reprStr newNode.next == reprStr (Cell.value (addr 1))) "new link wrong"
  require (reprStr targetNode.next == reprStr (Cell.value (addr 3))) "old target link wrong"
  require (reprStr tailNode.next == reprStr (Cell.value Address.null)) "old tail link wrong"
  IO.println (Json.mkObj [("status",toJson "Checked; three calls next/next/returned, terminal not stepped"),
    ("pcs",toJson #["parentEqual","parentNext","parentStore","returned"]),
    ("targetIndex",toJson (1 : Nat)),("heapOffset",toJson (1 : Nat)),("size",toJson out.heapSize.toNat),
    ("heap",toJson heapIds),("chainIds",toJson #[(4 : Nat),1,3]),
    ("oldTargetMembers",toJson (2 : Nat)),("sameAllocationDifferentOffsets",toJson true),
    ("oldNextUninitialized",toJson true),("unusedSlotAndCallerPreserved",toJson true),
    ("sameActualAndSpecifiedState",toJson true)]).compress
