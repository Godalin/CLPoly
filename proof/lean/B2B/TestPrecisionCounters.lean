import CLPoly.Generated.Pass8VanHoeijPipeline

/-! Enter near the signed boundary directly, without computing a huge power. -/

open Generated StrictVanHoeijHeuristic Pass8VanHoeijPipeline

private def checkPower (target : ZZ) (exponent : Int32) (expected : Option Int32) :
    IO Unit := do
  let a := fullPrecisionLoop 2 (by decide) target 1 (by decide) exponent
  let b := sourceFullLoop 2 (by decide) target 1 (by decide) exponent
  for result in [a, b] do
    match result, expected with
    | .ok value, some k =>
      unless value == k do throw (IO.userError "wrong power counter")
    | .error .arithmeticOverflow, none => pure ()
    | _, _ => throw (IO.userError "wrong overflow branch")

def main : IO Unit := do
  checkPower 0 2147483647 (some 2147483647)
  checkPower 1 2147483647 none
  checkPower 1 2147483646 (some 2147483647)
  checkPower 2 2147483646 none
  checkPower 1 (-2147483648) (some (-2147483647))
  for run in [fullPrecision, sourceFull] do
    match run 1 8 with
    | .error .assertionFailure => pure ()
    | _ => throw (IO.userError "accepted a base below two")
    for p in ([2, 3, 5, 257] : List UInt64) do
      for k in [:33] do
        let bound := (p.toNat : Int) ^ k
        for (target, expected) in [(bound - 1, k), (bound, k + 1)] do
          match run p target with
          | .ok n =>
            unless n.toInt == (expected : Int) do throw (IO.userError "wrong precision")
          | .error _ => throw (IO.userError "unexpected precision failure")
  let loop := StrictHensel._loop___hensel_lift_upoly_0_ir
  for (start, stop, expected) in ([
      (2147483647, 2147483647, 7), (2147483646, 2147483647, 35),
      (-2147483648, -2147483646, 175), (0, -1, 7)] : List (Int32 × Int32 × Int)) do
    unless (loop start 7 stop 5).2 == expected do throw (IO.userError "wrong Hensel step")
  for k in [1:33] do
    let limit := Int32.ofNat k
    match Pass8HenselPipeline.liftTarget #[] 5 limit with
    | .ok n =>
      unless n == (5 : Int) ^ k - 1 do throw (IO.userError "wrong lift target")
    | .error _ => throw (IO.userError "positive lift target failed")
  IO.println "PASS: exact Int32 counters, overflow order and power boundaries"
