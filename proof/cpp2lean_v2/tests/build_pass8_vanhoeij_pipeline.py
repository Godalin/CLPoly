"""Lower the current Pass 8 van Hoeij caller CFGs, with explicit raw bindings."""
from __future__ import annotations

import argparse
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import re
from textwrap import indent

from lower_hensel_pipeline import (
    ast_nodes, check_cfg, code, dump_ast_json, emit_mirfunc, lower_to_mir,
    verify_source_assertions,
)

from pass8_checked import CheckedEmitter
from ir_types import BaseType

NAMES = ("__factor_squarefree_primitive_ZZ", "__lll_factorize", "__vanhoeij_next_precision",
         "__vanhoeij_try_recombine", "__vanhoeij_next_target", "__heuristic_starting_precision",
         "__vanhoeij_full_precision", "__vanhoeij_clamp_precision")
ROOT = Path(__file__).resolve().parents[2]
FIXTURE = Path(__file__).with_name("fixtures") / "vanhoeij_pipeline.pass8"
OUT = ROOT / "lean/CLPoly/Generated/Pass8VanHoeijPipeline.lean"
ASSERTIONS = {
    "__factor_squarefree_primitive_ZZ": ("!f.empty()&&get_deg(f)>=2",),
    "__vanhoeij_try_recombine": ("r>=2&&m>ZZ(1)",),
    "__vanhoeij_full_precision": ("p>=2",),
}


def source_ast(name):
    # The precision helper is not overloaded. Require exactly one definition.
    ast = (dump_ast_json(name, overload=lambda _: True)
           if name == "__vanhoeij_next_precision" else dump_ast_json(name))
    if ast is None:
        raise ValueError(f"missing current C++ AST: {name}")
    verify_source_assertions(name, ast, ASSERTIONS.get(name, ()))
    return ast


def emit(name):
    ast = source_ast(name)
    if name in ("__vanhoeij_next_precision", "__vanhoeij_full_precision"):
        throws = [node for node in ast_nodes(ast) if node.get("kind") == "CXXThrowExpr"]
        if len(throws) != 1 or throws[0]["inner"][0]["type"]["qualType"] != "std::overflow_error":
            raise ValueError("unexpected precision exception")
    if name == "__vanhoeij_next_precision":
        root = lower_to_mir(ast)
        if (root.ret_ty != BaseType.INT32 or
                [(p.name, p.ty) for p in root.params] !=
                [("precision", BaseType.INT32), ("full_precision", BaseType.INT32)]):
            raise ValueError("changed precision signature")
        if [n["kind"] for n in ast_nodes(throws[0]) if not n.get("inner")] != ["StringLiteral"]:
            raise ValueError("unexpected precision exception payload")
        return CheckedEmitter(root, overflow_throw=True).emit()
    root = lower_to_mir(ast)
    suffixes = {n: {"upoly"} for n in (*NAMES, "__hensel_lift", "__select_prime",
                                      "__heuristic_starting_precision")}
    return code("\n\n".join(emit_mirfunc(f, func_instances=suffixes).strip()
                           for f in (*root.aux_defs, root)))


def heuristic_lowering(cfgs):
    clamp = (cfgs["__vanhoeij_clamp_precision"]
             .replace("partial def __vanhoeij_clamp_precision_ir", "def sourceClamp")
             .replace("isnan value", "value.isNaN")
             .replace("Int.toFloat ((2147483647 : Int32))", "(2147483647.0 : Float)"))
    full = cfgs["__vanhoeij_full_precision"]
    power = re.search(r"let pa_3 : ZZ := (.+)", full)[1]
    increment = re.search(r"let exponent_3 : Int32 := (.+)", full)[1]
    overflow = re.search(r"    if \(exponent_2 == (.+)\) then", full)[1]
    prelude = cfgs["__heuristic_starting_precision"]
    float_lines = "\n".join(
        re.search(rf"^  let {name} : [^\n]+$", prelude, re.M)[0]
        for name in ("logp_1", "min_b_1", "a_h_d_1", "a_h_1")
    ).replace(
        "UInt64.toNat (SparsePolyZZ.size_u64 f)", "f.size"
    ).replace("Int.toFloat (r)", "Int.toFloat r.toInt").replace(
        "Int.toFloat (min_b_1)", "Int.toFloat min_b_1.toInt"
    ).replace("__vanhoeij_clamp_precision", "sourceClamp")
    target = re.search(r"let target_1 : ZZ := (.+)", prelude)[1]
    return f"""{clamp}

def sourceFullLoop (p : UInt64) (hp : 2 ≤ p.toNat) (target pa_2 : ZZ)
    (hpa : 0 < pa_2) (exponent_2 : Int32) : RawExec Int32 :=
  if hcontinue : pa_2 ≤ target then
    if exponent_2 = {overflow} then .error .arithmeticOverflow
    else sourceFullLoop p hp target {power}
      (Int.mul_pos hpa (by omega)) {increment}
  else .ok exponent_2
termination_by (target + 1 - pa_2).toNat
decreasing_by
  have hpInt : (2 : Int) ≤ p.toNat := by exact_mod_cast hp
  have hd := Int.mul_le_mul_of_nonneg_left (c := pa_2) hpInt (Int.le_of_lt hpa)
  change pa_2 * 2 ≤ pa_2 * (p.toNat : Int) at hd
  simp only [ZZ] at *
  rw [Int.toNat_lt_toNat (by omega : (0 : Int) < target + 1 - pa_2)]
  omega

def sourceFull (p : UInt64) (target : ZZ) : RawExec Int32 :=
  if hp : 2 ≤ p.toNat then sourceFullLoop p hp target 1 (by decide) 0
  else .error .assertionFailure

/-- Source heuristic prefix, with vector size viewed as Nat and explicit
mapping of the checked precision exception. -/
def sourceStarting (f : SparsePolyZZ) (r : Int32) (p : UInt64) : RawExec (Int32 × Int32) :=
  if 2 ≤ p.toNat then do
{indent(float_lines, "  ")}
    let B_mig_1 := Pass8HenselPipeline.__mignotte_bound_upoly_ir f
    match f[0]? with
    | none => .error .assertionFailure
    | some leading =>
      let lc_f_1 := leading.2
      let lc_f_3 := if lc_f_1 < 0 then -lc_f_1 else lc_f_1
      let target_1 : ZZ := {target}
      let a_mig_1 ← sourceFull p target_1
      .ok (min a_mig_1 a_h_1, a_mig_1)
  else .error .assertionFailure
"""


def generate(cfgs):
    snapshot = dict(re.findall(r"^=== (\w+) ===\n(.*?)(?=^=== |\Z)", FIXTURE.read_text(), re.M | re.S))
    if set(cfgs) != set(snapshot) or set(cfgs) != set(NAMES):
        raise ValueError("incomplete van Hoeij CFG set")
    for name, cfg in cfgs.items():
        if name == "__vanhoeij_next_precision":
            if cfg != snapshot[name].strip() or "--" in cfg or "/-" in cfg:
                raise ValueError("changed or commented checked precision body")
        else:
            check_cfg(cfg, snapshot[name].strip(), name)

    next_target = re.search(r"^  \(if .*", cfgs["__vanhoeij_next_target"], re.M)[0]
    precision = cfgs["__vanhoeij_next_precision"]
    outer_guard, singleton = re.search(
        r"^(  if \(sel_1\.irreducible .+ then)\n    (.+)\n  else$",
        cfgs["__factor_squarefree_primitive_ZZ"], re.M,
    ).groups()
    retry = cfgs["__lll_factorize"].splitlines()
    recombine = cfgs["__vanhoeij_try_recombine"]
    scale = re.search(r"let scale_1 : ZZ := (.+)", recombine)[1]
    bound = re.search(r"let bound_1 : ZZ := (.+)", recombine)[1]
    guard = re.search(r"  if (\(target_2 > \(0 : Int32\)\)) then", recombine)[1]
    width_done = re.search(r"if (\(target_2 == width_1\)) then", recombine)[1]
    target = re.search(r"let target_1 : Int32 := (.+)", recombine)[1]
    heuristic = re.search(r"let r_1 : Int32 := (.+)", cfgs["__lll_factorize"])[1]
    if "norms_2 bound_1" not in recombine or "  if result_1.complete then" not in retry:
        raise ValueError("unexpected source completion or norms flow")
    return f"""-- Generated from fresh Pass 8 van Hoeij CFGs.
import CLPoly.Generated.StrictVanHoeijFactorZZ
import CLPoly.Generated.Pass8HenselPipeline

set_option autoImplicit false

namespace Generated.Pass8VanHoeijPipeline
open StrictRecombine StrictVanHoeij StrictVanHoeijParameters StrictVanHoeijController
open StrictVanHoeijEntry StrictVanHoeijRetry StrictVanHoeijHeuristic StrictHensel

def targetStep (target width : Int32) : Int32 :=
{next_target}

def precisionStep (precision full_precision : Int32) : RawExec Int32 :=
{indent(precision, "  ")}

/-- The first emitted loop writes only the diagonal of the zero matrix.
Indices are lowered to Nat and invalid accesses become raw bounds faults. -/
def diagonalRun (scale : ZZ) (stop index : Nat) (matrix : StrictRecombine.LLLMatrix) :
    RawExec StrictRecombine.LLLMatrix :=
  if index < stop then
    if hr : index < matrix.size then
      if hc : index < matrix[index].size then
        diagonalRun scale stop (index + 1)
          (matrix.set! index (matrix[index].set! index scale))
      else .error (.outOfBounds 1 index)
    else .error (.outOfBounds 0 index)
  else .ok matrix
termination_by stop - index
decreasing_by omega

def sourceMatrix (size : Nat) (scale : ZZ) : RawExec StrictRecombine.LLLMatrix :=
  diagonalRun scale size 0 (Array.replicate size (Array.replicate size 0))

{heuristic_lowering(cfgs)}

/-- Erased obligations for the emitted calls. The closed instance is proved
in Refinement.VanHoeijPass8Support, independently of the caller. -/
class Evidence : Prop where
  matrix : ∀ size scale, sourceMatrix size scale = makeInitialMatrix size scale
  count : ∀ n : Nat, n < 2 ^ 31 → (Int32.ofNat n).toInt.toNat = n
  start : ∀ f r p result, sourceStarting f r p = .ok result →
    (∃ leading, f[0]? = some leading) ∧ 0 ≤ result.1
  liftCount : ∀ (ex : RetryExecution) (f : SparsePolyZZ) factors p prec hp output,
    (∃ leading, f[0]? = some leading) → 0 ≤ prec →
    Pass8HenselPipeline.liftBody ex.step ex.tree f factors p prec hp = .ok output →
    output.1.size < 2 ^ 31
  advance : ∀ prec full next, 0 ≤ prec → precisionStep prec full = .ok next →
    0 ≤ next ∧ (2147483647 - next.toInt).toNat < (2147483647 - prec.toInt).toNat

variable [cert : Evidence]

/-- Lower the round's ref outputs to result projections, retaining the
source bound, norms, statistics, and validation dataflow. -/
def roundBody (execution : ControllerExecution)
    (f : SparsePolyZZ) (lifted cld_2 : Array SparsePolyZZ)
    (m modulus_1 scale_1 residual_bound_1 : ZZ) (r_1 target_2 : Int32)
    (countSize : r_1.toInt.toNat = cld_2.size)
    (scaleNonzero : scale_1 ≠ 0) (modulusNonzero : modulus_1 ≠ 0)
    (answer_3 : VanHoeijResult) : RawExec (Bool × VanHoeijResult) := do
  match hi : sourceMatrix r_1.toInt.toNat scale_1 with
  | .error fault => .error fault
  | .ok matrix_2 =>
    match hb : buildCldMatrix matrix_2 cld_2 0 target_2.toInt.toNat modulus_1 with
    | .error fault => .error fault
    | .ok built => do
      let matrix_4 := built.1
      let added_1 := Int32.ofNat built.2
      let bound_1 : ZZ := {bound}
      let ready := execution.buildValid cld_2 target_2.toInt.toNat scale_1 modulus_1
        matrix_2 built scaleNonzero modulusNonzero (countSize ▸ (cert.matrix _ _ ▸ hi)) hb
      let reduced ← lllReduceWithNorms execution.lll matrix_4 ready bound_1
      let transform_2 := reduced.2.1
      let norms_2 := reduced.2.2.2
      let retained_1 := shortSpanFromNorms norms_2 bound_1
      let answer_4 := {{ answer_3 with cldColumns := added_1 }}
      let answer_5 := {{ answer_4 with retainedRows := Int32.ofNat retained_1.size }}
      let groups_1 ← extractCandidates retained_1 transform_2 r_1.toInt.toNat
      validatePartition f lifted m groups_1 answer_5

def columns (execution : ControllerExecution)
    (f : SparsePolyZZ) (lifted cld : Array SparsePolyZZ)
    (m modulus scale residual : ZZ) (count width : Int32) (target_2 : Int32)
    (countSize : count.toInt.toNat = cld.size)
    (scaleNonzero : scale ≠ 0) (modulusNonzero : modulus ≠ 0)
    (targetBound : target_2.toInt ≤ width.toInt)
    (answer : VanHoeijResult) : RawExec VanHoeijResult :=
  if ht : {guard} then
    match roundBody execution f lifted cld m modulus scale residual
        count target_2 countSize scaleNonzero modulusNonzero answer with
    | .error fault => .error fault
    | .ok result =>
      if result.1 then .ok result.2
      else if he : {width_done.replace("width_1", "width").replace("==", "=")} then .ok result.2
      else
        have hnext : targetStep target_2 width = nextCldTarget target_2 width := rfl
        columns execution f lifted cld m modulus scale residual count width
          (targetStep target_2 width) countSize scaleNonzero modulusNonzero
          (hnext ▸ execution.targetBound target_2 width ht he targetBound) result.2
  else .ok answer
termination_by (width.toInt - target_2.toInt).toNat
decreasing_by exact execution.targetDecreases target_2 width ht he targetBound

def recombine (execution : EntryExecution) (f : SparsePolyZZ)
    (lifted : Array SparsePolyZZ) (m : ZZ) (countFits : lifted.size < 2 ^ 31) :
    RawExec VanHoeijResult := do
  let r_1 := lifted.size.toUInt32.toInt32
  if 2 ≤ r_1 ∧ 1 < m then
    let scale_1 : ZZ := {scale}
    let coefficient_bound_1 ← cldBound f
    let singletons_1 ← singletonGroups r_1
    let __refret_0_1 ← validatePartition f lifted m singletons_1 {{}}
    let answer_2 := __refret_0_1.snd
    if __refret_0_1.fst then .ok answer_2
    else
      match hp : selectParameters r_1 coefficient_bound_1 m with
      | none => .ok answer_2
      | some parameters_2 =>
        match hc : cldPolys execution.cld f lifted m with
        | .error fault => .error fault
        | .ok cld_1 =>
          match ht : truncateCld cld_1 parameters_2.divisor with
          | .error fault => .error fault
          | .ok cld_2 =>
            let width_1 := cldWidth cld_2
            let target_1 := {target}
            let countSize := (cert.count lifted.size countFits).trans
              ((execution.cldSize f lifted m cld_1 hc).symm.trans
                (execution.truncateSize cld_1 parameters_2.divisor cld_2 ht).symm)
            columns execution.controller f lifted cld_2 m parameters_2.modulus scale_1
              parameters_2.residual r_1 width_1 target_1 countSize (by decide)
              (execution.parameterModulus r_1 coefficient_bound_1 m parameters_2 hp)
              (execution.initialBound width_1) answer_2
  else .error .assertionFailure

def retry (execution : RetryExecution) (f : SparsePolyZZ)
    (factors : Array SparsePolyZp) (p : UInt64) (hp : 2 ≤ p.toNat)
    (full_precision_1 precision_2 : Int32)
    (hf : ∃ leading, f[0]? = some leading) (hprec : 0 ≤ precision_2) :
    RawExec (Array SparsePolyZZ) :=
  match hl : Pass8HenselPipeline.liftBody execution.step execution.tree f factors p precision_2 hp with
  | .error fault => .error fault
  | .ok current_1 =>
    let lifted_2 := current_1.fst
    let modulus_2 := current_1.snd
    match recombine execution.entry f lifted_2 modulus_2
        (cert.liftCount execution f factors p precision_2 hp current_1 hf hprec hl) with
    | .error fault => .error fault
    | .ok result_1 =>
      if result_1.complete then .ok result_1.factors
      else
        match hn : precisionStep precision_2 full_precision_1 with
        | .error fault => .error fault
        | .ok precision_3 =>
          retry execution f factors p hp full_precision_1 precision_3 hf
            (cert.advance _ _ _ hprec hn).1
termination_by (2147483647 - precision_2.toInt).toNat
decreasing_by exact (cert.advance _ _ _ hprec hn).2

def lllFactorize (execution : RetryExecution) (f : SparsePolyZZ)
    (factors : Array SparsePolyZp) (p : UInt64) (hp : 2 ≤ p.toNat) :
    RawExec (Array SparsePolyZZ) := do
  let r_1 : Int32 := {heuristic}
  match hs : sourceStarting f r_1 p with
  | .error fault => .error fault
  | .ok pair =>
    let ready := cert.start f r_1 p pair hs
    retry execution f factors p hp pair.snd pair.fst ready.1 ready.2

def factorSquarefree
    (selectPrime : SparsePolyZZ → Bool → RawExec PrimeSelectionResult)
    (retryProvider : (p : UInt64) → Nat.Prime p.toNat → RetryExecution)
    (useLargePrime : Bool) (f : SparsePolyZZ)
    (selectedPrime : ∀ selection,
      selectPrime f useLargePrime = .ok selection → Nat.Prime selection.prime.toNat) :
    RawExec (Array SparsePolyZZ) :=
  if f.isEmpty || get_deg f < 2 then .error .assertionFailure
  else
    match hs : selectPrime f useLargePrime with
    | .error fault => .error fault
    | .ok sel_1 =>
    {outer_guard.replace("(1 : UInt64)", "(1 : Nat)")}
        .ok {singleton}
      else
        lllFactorize (retryProvider sel_1.prime (selectedPrime sel_1 hs))
          f sel_1.factors sel_1.prime (selectedPrime sel_1 hs).two_le

end Generated.Pass8VanHoeijPipeline
"""


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    args = parser.parse_args()
    with ThreadPoolExecutor(max_workers=4) as pool:
        data = dict(zip(NAMES, pool.map(emit, NAMES)))
    generated = generate(data)
    if args.check:
        if not OUT.exists() or OUT.read_text() != generated:
            raise SystemExit(f"stale generated output: {OUT}")
    elif not OUT.exists() or OUT.read_text() != generated:
        OUT.write_text(generated)


if __name__ == "__main__":
    main()
