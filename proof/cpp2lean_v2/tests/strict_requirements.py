"""Translate residual Pass 8 requirements into typed, per-operation Lean contracts.

The diagnostic corpus keeps the original presentation. Strict generators must
consume every occurrence in order, including duplicates. The corresponding
proofs live in Refinement.Pass8Requirements, outside the generated modules.
"""
from __future__ import annotations

from dataclasses import dataclass
from functools import wraps
import re


@dataclass(frozen=True)
class Site:
    owner: str
    name: str
    requirement: str
    consumer: str
    binders: str
    proposition: str
    copies: int = 1

    def contract(self) -> str:
        params = " " + self.binders if self.binders else ""
        return (f"/-- Source requirement at {self.owner}. -/\n"
                f"def {self.name}{params} : Prop := {self.proposition}")


def front(owner, name, var="f", ty="SparsePolyZp"):
    return Site(owner, name, f"(h_nonempty): (! (Array.isEmpty {var}))",
                f"{ty}.front! {var})", f"({var} : {ty})", f"0 < {var}.size")


def word(owner, name, var, op, wide=False):
    operand = f"(uint128_of_uint64 {var})" if wide else var
    ty = "UInt128" if wide else "UInt64"
    return Site(owner, name, f"(h_nonzero): ({operand} != (0 : {ty}))",
                f"{op} {operand})", f"({var} : UInt64)", f"{operand} ≠ 0")


def carry(owner, name, left, right):
    term = f"(if ({left} < {right}) then (1 : Int32) else (0 : Int32))"
    return Site(owner, name, f"(h_nonneg): ({term} >= (0 : Int32))",
                f"({term}).toInt64.toUInt64", f"({left} {right} : UInt64)", f"0 ≤ {term}")


def fits(owner, name, term, binders):
    return Site(owner, name, f"(h_fits_int64): ({term} <= (9223372036854775807 : UInt64))",
                f"({term}).toInt64", binders, f"{term} ≤ (9223372036854775807 : UInt64)")


ROOT_LOOP = "_loop___extract_pth_root_0_ir"
INV_LOOP = "_loop_inv_prime_0_ir"
PREINV = "dense_upoly_zp__lll_mod_preinv_ir"
SITES = {
    "StrictDDF": [
        front("__upoly_make_monic_ir", "makeMonicHead"),
        front("__upoly_powmod_ir", "powmodHead", "modpoly"),
        fits("_loop___ddf_Zp_0_ir", "twiceDegree", "((2 : UInt64) * d_2)", "(d_2 : UInt64)"),
        Site("__ddf_Zp_ir", "outputDegree", "(h_nonneg): ((get_deg f_star_6) >= (0 : Int64))",
             "(get_deg f_star_6)).toUInt64", "(f_star_6 : SparsePolyZp)", "0 ≤ get_deg f_star_6"),
        front("__ddf_Zp_ir", "ddfHead"),
    ],
    "StrictEDF": [
        Site("candidateRun", "exponentDivisor", "(h_nonzero): (((2 : Int32)).toInt != (0 : Int64))",
             "/ (2 : Int)", "", "(2 : Int) ≠ 0"),
    ],
    "StrictFactorZp": [front("__factor_Zp_raw_ir", "constantHead")],
    "StrictSelectPrime": [front("__select_prime_raw_ir", "selectionHead", ty="SparsePolyZZ")],
    "StrictGCD": [
        word("dense_upoly_zp___preinvert_limb_ir", "preinverse", "pn", "/", True),
        word(INV_LOOP, "quotient", "b_2", "/"),
        word(INV_LOOP, "modulus", "_p", "%", True),
        word(INV_LOOP, "nextRemainder", "b_3", "%"),
        word("inv_prime_ir", "firstRemainder", "b_1", "%"),
        carry("dense_upoly_zp_nmod_mul_ir", "mulCarry", "q0_2", "lo_1"),
        carry(PREINV, "highCarry", "q0_4", "l_1"),
        carry(PREINV, "lowCarry", "q0_2", "m_shifted_1"),
    ],
    "StrictSquarefreeZp": [
        # Lean's UMonomial stores a Nat. The input degree bound below also
        # rules out truncation when converting that Nat to a UInt64.
        Site(ROOT_LOOP, "rootDegree", "(h_nonneg): (term_1.fst.deg >= (0 : Int64))",
             "(term_1.fst.deg).toUInt64", "(term_1 : UMonomial × Zp)",
             "0 ≤ term_1.fst.deg", 2),
        fits(ROOT_LOOP, "rootQuotient", "(((term_1.fst.deg).toUInt64) / p_1)",
             "(term_1 : UMonomial × Zp) (p_1 : UInt64)"),
        word(ROOT_LOOP, "rootPrime", "p_1", "/"),
        front("__extract_pth_root_ir", "rootHead"),
        front("pass8SQFStep", "sqfHead"),
    ],
    "Pass8HenselDivmod": [
        # Each arm computes (x % m) % m. The two occurrences share one
        # denominator, whose actual type here is ZZ, not the literal's Int64.
        *[Site("mergeBody", name, "(h_nonzero): (m != (0 : Int64))",
               f"let c_{index} : ZZ := (m - (((coeff_2 * (g[(__iter_idx_g_it_3).toNatClampNeg]!).snd) % m) % m))",
               "(m : ZZ)", "m ≠ 0", 2)
          for name, index in [("divisorOnly", 3), ("divisorAhead", 7)]],
        front("outerBody", "remainderHead", "r_3", "SparsePolyZZ"),
        front("entryBody", "divisorHead", "g", "SparsePolyZZ"),
    ],
}


def lower_requirements(module: str, source: str) -> str:
    """Fail closed on a changed condition, count, owning declaration or operand."""
    sites = SITES[module]
    pending = iter(sites)
    lines = source.splitlines(keepends=True)
    owner = ""
    out = []
    i = 0
    while i < len(lines):
        line = lines[i]
        if decl := re.match(r"^(?:private )?def (\w+)", line):
            owner = decl[1]
        if not line.lstrip().startswith("-- require"):
            out.append(line)
            i += 1
            continue
        site = next(pending, None)
        if not site or owner != site.owner:
            raise ValueError(f"unexpected requirement in {module}.{owner}: {line.strip()}")
        expected = "-- require " + site.requirement
        for _ in range(site.copies):
            if i >= len(lines) or lines[i].strip() != expected:
                raise ValueError(f"changed requirement {module}.{site.name}: expected {expected}")
            i += 1
        operand = i
        while operand < len(lines) and lines[operand].lstrip().startswith("-- require"):
            operand += 1
        if operand >= len(lines) or site.consumer not in lines[operand]:
            raise ValueError(f"changed operand at {module}.{site.name}")
    if missing := next(pending, None):
        raise ValueError(f"missing requirement {module}.{missing.name}")
    body = "".join(out)
    footer = f"end Generated.{module}"
    if not body.rstrip().endswith(footer):
        raise ValueError(f"missing {footer}")
    contracts = "\n\n".join(site.contract() for site in sites)
    return body.replace(footer, f"namespace Requirements\n\n{contracts}\n\nend Requirements\n\n{footer}")


def with_requirements(module: str):
    def decorate(emit):
        @wraps(emit)
        def checked(*args, **kwargs):
            return lower_requirements(module, emit(*args, **kwargs))
        return checked
    return decorate
