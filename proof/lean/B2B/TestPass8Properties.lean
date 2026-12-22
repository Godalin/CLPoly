import B2B.StrictRuntime
import CLPoly.Generated.StrictRecombine

/-! Deterministic differential tests against the dense word implementation. -/

private def checkTerm (ctx : DenseUPolyZp) (hmod : ctx._p ≠ 0) (degree : Nat) (value : UInt64) : IO Unit := do
  let f : SparsePolyZp := #[(⟨degree⟩, ⟨value, ctx._p⟩)]
  let actual := SparsePolyZp.derivative f
  let word := Refinement.StrictSquarefreeZp.derivativeIR ctx hmod f
  let observe := fun (a : SparsePolyZp) =>
    a.toList.map fun (m, c) => (m.deg, c.val, c.prime)
  unless observe actual == observe word do
    throw (IO.userError s!"derivative mismatch: p={ctx._p}, degree={degree}, value={value}")
  if degree % ctx._p.toNat == 0 && !actual.isEmpty then
    throw (IO.userError "zero term survived reduction")

unsafe def main : IO Unit := do
  -- Faults carry the logical region, then the failing offset.
  match Generated.StrictRecombine.setInitialDiagonalLoop 1 4 3 #[] with
  | .error (.outOfBounds 0 3) => pure ()
  | _ => throw (IO.userError "wrong matrix row fault")
  match Generated.StrictRecombine.setInitialDiagonalLoop 1 2 1 #[#[], #[]] with
  | .error (.outOfBounds 1 1) => pure ()
  | _ => throw (IO.userError "wrong matrix column fault")
  let mut state : UInt64 := 20261216
  for p in ([2, 5, 4294967291, 18446744073709551557] : List UInt64) do
    if hp : p = 0 then throw (IO.userError "zero modulus") else
      let ctx := B2B.StrictRuntime.denseContext p hp
      for d in [0, 1, 2, 2^31-1, 2^63-1, p.toNat, 2^64-1] do
        checkTerm ctx hp d (p - 1)
      for _ in [:256] do
        let (value, next) := edfDrawBelow state p
        unless value < p && next == Rng.step state do
          throw (IO.userError "invalid bounded draw or state transition")
        state := Rng.step next
        checkTerm ctx hp (state.toNat % 2^63) (1 + value % (p - 1))
  IO.println "PASS: 1052 derivative comparisons and 1024 draw transitions"
