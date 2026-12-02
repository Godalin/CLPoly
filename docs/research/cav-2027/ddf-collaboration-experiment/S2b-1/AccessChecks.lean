import CLPoly.Impl.SparseHeapStep
open CLPoly.Impl.SparseDivState
open CLPoly.Impl.SparseHeapStep

def base : CLPoly.Impl.SparseHeapStep.State := {
  memory := {
    vectors := #[]
    nodes := #[{
      objectId := ⟨2⟩
      count := .value 1
      life := .live
      slots := #[.value {
        mono := .value 10
        quotientIndex := .value 123
        divisorIterator := .uninitialized
        next := .uninitialized }]}]
    pointerArrays := #[{
      objectId := ⟨1⟩
      count := .value 1
      life := .live
      slots := #[.value (.at ⟨2⟩ 0)]}]
    currentPrime := .value 17 }
  heap := .at ⟨1⟩ 0
  heapSize := 1
  newNode := .at ⟨2⟩ 0
  point := .equalGuard
  frame := {returnPoint := .outerGuard, callerTag := 777} }

def expectFault (name : String) (st : CLPoly.Impl.SparseHeapStep.State) (expected : AccessError) : IO Unit :=
  match step st with
  | .invalidModel _ got =>
    if got == expected then IO.println s!"PASS invalid-model {name}: {reprStr got}"
    else throw (IO.userError s!"{name}: wrong error {reprStr got}")
  | _ => throw (IO.userError s!"{name}: fabricated valid transition")

def main : IO Unit := do
  expectFault "invalid-entry-active-range" {base with point := .insertEnter, heapSize := 2} .outOfBounds
  expectFault "empty-extract-entry" {base with point := .extractDecrement, heapSize := 0} .emptyExtract
  expectFault "duplicate-object" {base with memory.nodes := base.memory.nodes ++ base.memory.nodes} .duplicateIdentity
  expectFault "wrong-kind" {base with heap := .at ⟨2⟩ 0} .wrongObjectKind
  expectFault "missing-object" {base with heap := .at ⟨99⟩ 0} .missingObject
  expectFault "null-new-node" {base with newNode := .null} .nullAddress
  expectFault "physical-offset" {base with heap := .at ⟨1⟩ 1} .outOfBounds
  expectFault "full-capacity-store" {base with point := .rootMove, i := .value 1, j := .value 0} .outOfBounds
  expectFault "uninitialized-local" {base with point := .rootMove} .uninitialized
  let ps ← match getAt base.memory.pointerArrays 0 with
    | .ok x => pure x
    | .error e => throw (IO.userError (reprStr e))
  expectFault "released-allocation" {base with memory.pointerArrays := #[{ps with life := .released}]} .deadObject
  expectFault "uninitialized-slot" {base with memory.pointerArrays := #[{ps with slots := #[.uninitialized]}]} .uninitialized
  expectFault "inconsistent-extent" {base with memory.pointerArrays := #[{ps with count := .value 2}]} .inconsistentExtent
  match step {base with point := .insertEnter, heapSize := 0} with
  | .next st => if st.point == .emptyIncrement then IO.println "PASS unfinished-is-next" else throw (IO.userError "wrong pc")
  | _ => throw (IO.userError "premature return")
  match step {base with point := .equalNext} with
  | .next st =>
    match nodeObject st.memory st.newNode with
    | .ok (_, _, _, n) =>
      match value n.next with
      | .ok a => if a == st.newNode then IO.println "PASS alias-self-next-preserved" else throw (IO.userError "alias mismatch")
      | .error e => throw (IO.userError (reprStr e))
    | .error e => throw (IO.userError (reprStr e))
  | _ => throw (IO.userError "alias unexpectedly faulted")
  match step {base with point := .rootSetJ, j := .value 0} with
  | .next st =>
    match value st.j with
    | .ok j => if j.toNat == 9223372036854775807 then IO.println "PASS unsigned-unused-parent-wrap" else throw (IO.userError "wrong wrap")
    | .error e => throw (IO.userError (reprStr e))
  | _ => throw (IO.userError "legal unsigned update faulted")
