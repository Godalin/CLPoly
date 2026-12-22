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
  if hp : p = 0 then throw (IO.userError "zero modulus") else
    let ctx := denseContext p hp
    let _ : Fact (Nat.Prime ctx._p.toNat) := erasedValue
    let hcfg : CLPoly.Impl.StrictWordArithmetic.DensePreinvConfigured ctx := denseContext_configured p hp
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

private def checkPowmod : IO Unit := do
  -- In F₇[x]/(x² - 3), x^(2k+r) = 3^k x^r and 3^6 = 1.
  let x : SparsePolyZp := #[(⟨1⟩, ⟨1, 7⟩)]
  let modulus : SparsePolyZp := #[(⟨2⟩, ⟨1, 7⟩), (⟨0⟩, ⟨4, 7⟩)]
  let exponents : List Nat := List.range 64 ++ [2^64 - 1, 2^64, 2^127 + 1]
  for e in exponents do
    let coeff : Nat := 3 ^ (e / 2 % 6) % 7
    let expected : SparsePolyZp := #[(⟨e % 2⟩, ⟨coeff.toUInt64, 7⟩)]
    check s!"powmod exponent {e}" (StrictDDF.strictPowmodIR x e modulus) expected
  match StrictDDF.strictPowmodIR x 1 #[] with
  | .error .assertionFailure => pure ()
  | _ => throw (IO.userError "powmod accepted an empty modulus")

unsafe def main : IO Unit := do
  checkPowmod
  IO.println "PASS: 67 powmod values and the empty-modulus fault"
  for p in ([2, 5, 101, 4294967291] : List UInt64) do
    checkPrime p
  IO.println "PASS: dense and Yun GCDs and four-argument quotients"
