import B2B.StrictRuntime

/-! Compare exact sparse representations, including coefficient moduli. -/
open B2B.StrictRuntime Refinement

private def observed (f : SparsePolyZp) :=
  f.toList.map fun (m, c) => (m.deg, c.val, c.prime)

private def check (name : String) (actual : RawExec SparsePolyZp)
    (expected : SparsePolyZp) : IO Unit := do
  match actual with
  | .error fault => throw (IO.userError s!"{name}: {repr fault}")
  | .ok result =>
    unless observed result == observed expected do
      throw (IO.userError s!"{name}: {observed result} vs {observed expected}")

private unsafe def checkPrime (p : UInt64) : IO Unit := do
  let ctx := denseContext p
  let _ : Fact (Nat.Prime ctx._p.toNat) := erasedValue
  let hcfg : CLPoly.Impl.StrictWordArithmetic.DensePreinvConfigured ctx := erasedValue
  -- x² - 1 = (x - 1)(x + 1), including the repeated root in characteristic 2.
  let a : SparsePolyZp := #[(⟨2⟩, ⟨1, p⟩), (⟨0⟩, ⟨p-1, p⟩)]
  let b : SparsePolyZp := #[(⟨1⟩, ⟨1, p⟩), (⟨0⟩, ⟨p-1, p⟩)]
  let q : SparsePolyZp := #[(⟨1⟩, ⟨1, p⟩), (⟨0⟩, ⟨1, p⟩)]
  for (left, right) in [(a, b), (b, a), (a, a), (b, q)] do
    let expected := polynomial_GCD left right
    check "dense gcd" (StrictDDF.strictGCDIR ctx left right
      (rawGCDWorkspace ctx left right)) expected
    match StrictSquarefreeZp.yunRawGCDIR ctx hcfg left right
        (yunRawGCDWorkspace ctx hcfg left right) with
    | .ok final =>
      let some result := final.output | throw (IO.userError "missing Yun output")
      check "Yun gcd" (.ok result) expected
    | .error fault => throw (IO.userError s!"Yun gcd: {repr fault}")
  for (dividend, expected) in [(a, q), (#[], #[])] do
    check "Pass 8 quotient" (StrictDDF.strictExactDivIR dividend b) expected
    check "VHC quotient" (StrictSquarefreeZp.pairVecDivIR ctx dividend b) expected

unsafe def main : IO Unit := do
  for p in ([2, 5, 101, 4294967291] : List UInt64) do
    checkPrime p
  IO.println "PASS: dense and Yun GCDs and four-argument quotients"
