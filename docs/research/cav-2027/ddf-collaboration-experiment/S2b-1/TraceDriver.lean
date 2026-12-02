-- Finite test schedule of individual step calls. Not a helper loop executor.
import Lean
import CLPoly.Impl.SparseHeapStep
open Lean
open CLPoly.Impl.SparseDivState
open CLPoly.Impl.SparseHeapStep

def addr (n : Int) : Except String Address :=
  if n == -1 then .ok .null
  else if 0 ≤ n ∧ n < 32 then .ok (.at ⟨2⟩ (UInt64.ofNat n.toNat))
  else .error "bad test node identity"

def fromAccess {α : Type} (x : Except AccessError α) : Except String α :=
  x.mapError fun e => reprStr e

def makeState (j : Json) : Except String CLPoly.Impl.SparseHeapStep.State := do
  let degrees ← j.getObjValAs? (Array Int) "degrees"
  let heapIds ← j.getObjValAs? (Array Int) "heap"
  let op ← j.getObjValAs? String "op"
  let newId ← j.getObjValAs? Int "new"
  let mut ds := Array.replicate 32 (0 : Int)
  for i in [:degrees.size] do
    let d ← fromAccess (getAt degrees i)
    ds ← fromAccess (putAt ds i d)
  let ns := ds.mapIdx fun i d => Cell.value (show Node from {
    mono := .value (Int64.ofInt d), quotientIndex := .value (UInt64.ofNat (1000+i)),
    divisorIterator := .value { vectorObject := ⟨20⟩, allocation := .null, index := 0 },
    next := .value .null })
  let mut hs := Array.replicate 32 (Cell.value Address.null)
  for i in [:heapIds.size] do
    let id ← fromAccess (getAt heapIds i)
    let pointer ← addr id
    hs ← fromAccess (putAt hs i (.value pointer))
  let mem : HeapMemory := {
    vectors := #[], nodes := #[{objectId := ⟨2⟩,count := .value 32,life := .live,slots := ns}],
    pointerArrays := #[{objectId := ⟨1⟩,count := .value 32,life := .live,slots := hs}],
    currentPrime := .value 0 }
  return {
    memory := mem
    heap := .at ⟨1⟩ 0
    heapSize := UInt64.ofNat heapIds.size
    newNode := (← addr newId),
    point := (if op == "insert" then .insertEnter else .extractDecrement),
    frame := {returnPoint := .outerGuard, callerTag := 1311768467463790320} }

def pointerId : Address → Except String Int
  | .null => .ok (-1)
  | .at id offset => if id.serial == 2 then .ok offset.toNat else .error "foreign node identity"

def localJson (x : Cell UInt64) : Json :=
  match x with
  | .value v => toJson v.toNat
  | .uninitialized => .null
  | .moved => toJson "moved"
  | .released => toJson "released"

def snapshot (st : CLPoly.Impl.SparseHeapStep.State) (k : Nat) : Except String Json := do
  let (_, ps, _) ← fromAccess (pointerObject st.memory st.heap)
  let mut hs : Array Json := #[]
  for p in ps.slots do
    let a ← fromAccess (value p)
    hs := hs.push (toJson (← pointerId a))
  let no ← fromAccess (getAt st.memory.nodes 0)
  let mut ns : Array Json := #[]
  for n in no.slots do
    let n ← fromAccess (value n)
    let d ← fromAccess (value n.mono)
    let q ← fromAccess (value n.quotientIndex)
    let it ← fromAccess (value n.divisorIterator)
    let ptr ← fromAccess (value n.next)
    match it.allocation with
    | .null => pure ()
    | _ => throw "test iterator not null"
    ns := ns.push (Json.arr #[toJson d.toInt,toJson q.toNat,toJson (0 : Nat),toJson (← pointerId ptr)])
  return Json.mkObj [ ("case",toJson k),("pc",toJson (reprStr st.point)),
    ("size",toJson st.heapSize.toNat),("heap",Json.arr hs),("nodes",Json.arr ns),
    ("unrelated",toJson st.frame.callerTag.toNat),
    ("locals",Json.mkObj [("i",localJson st.i),("j",localJson st.j),("s",localJson st.s),("i1",localJson st.i1)]) ]

def checked {α : Type} (x : Except String α) : IO α :=
  match x with
  | .ok x => pure x
  | .error e => throw (IO.userError e)

def main (args : List String) : IO Unit := do
  let [input, output] := args | throw (IO.userError "expected cases.json output.ndjson")
  let cases ← checked (Json.parse (← IO.FS.readFile input) >>= Json.getArr?)
  let out ← IO.FS.Handle.mk output .write
  for k in [:cases.size] do
    let spec ← checked (fromAccess (getAt cases k))
    let mut st ← checked (makeState spec)
    out.putStrLn (← checked (snapshot st k)).compress
    let mut terminal := false
    -- An explicit finite observation schedule; exhaustion is a test failure,
    -- never a semantic return or a replacement for proving termination.
    for _ in List.range 200 do
      unless terminal do
        match step st with
        | .invalidModel _ e => throw (IO.userError s!"unexpected invalid model {reprStr e}")
        | .next next =>
          st := next
          out.putStrLn (← checked (snapshot st k)).compress
        | .returned last =>
          st := last
          out.putStrLn (← checked (snapshot st k)).compress
          terminal := true
    unless terminal do throw (IO.userError "observation schedule incomplete; no normal return")
  IO.println s!"recorded {cases.size} finite helper traces"
