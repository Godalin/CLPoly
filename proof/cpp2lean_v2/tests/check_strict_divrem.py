"""Admission gate for the raw-heap `_poly_divrem` specialization.

The generic backend cannot yet thread `RawHeap` through arbitrary pointer
expressions.  Until that pass replaces this specialization, this gate binds
the Lean control-flow lowering to the method source and normalized Clang AST.
The raw-to-safe invariants remain a separate proof obligation.
"""

from __future__ import annotations

import hashlib
import re
import sys
from pathlib import Path

V2_ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(V2_ROOT))
sys.path.insert(0, str(V2_ROOT / "passes"))
sys.path.insert(0, str(V2_ROOT / "tests"))
sys.path.insert(0, str(V2_ROOT.parent / "lean" / "scripts"))

from check_axiom_audit import lean_code
from build_strict_gcd import dense_method_ast
from dense_source import check_method
from ir_types import ForStmt, PairType, PtrType
from pass1_parse import parse_pass


OUT = V2_ROOT.parent / "lean" / "CLPoly" / "Generated" / "StrictDivrem.lean"
REFINEMENT_ROOT = V2_ROOT.parent / "lean" / "CLPoly" / "Refinement"
SOURCE_SHA256 = "a893df0f0314b13b368daa8d10c3bb9c0fa318c0c411b20bb0e08726c14626ae"
LEAN_SHA256 = "09be9069ae2a5b116864b948baaafb81b933a1030c953b8f948d3cb09dbec1d6"


def digest(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def check_ast() -> None:
    ast = dense_method_ast("_poly_divrem")
    check_method(ast, SOURCE_SHA256)

    hir = parse_pass(ast)
    if len(hir.params) != 8 or not isinstance(hir.ret_ty, PairType):
        raise RuntimeError("_poly_divrem signature no longer matches specialization")
    pointer_positions = (1, 2, 3, 5, 7)
    if any(not isinstance(hir.params[i].ty, PtrType) for i in pointer_positions):
        raise RuntimeError("_poly_divrem raw-pointer parameters were erased")

    def count_loops(stmts) -> int:
        total = 0
        for stmt in stmts:
            if isinstance(stmt, ForStmt):
                total += 1 + count_loops(stmt.body)
            for attr in ("then_body", "else_body", "body"):
                child = getattr(stmt, attr, None)
                if isinstance(child, list) and not isinstance(stmt, ForStmt):
                    total += count_loops(child)
        return total

    if count_loops(hir.body) != 4:
        raise RuntimeError("_poly_divrem no longer has the four admitted source loops")


WITHDRAWN = {
    "ZpArith.lean": ("__upoly_divmod_ir_refines", "__upoly_mod_ir_refines"),
    "DDF.lean": ("strict_upoly_powmod_refines", "strict_upoly_subtract_x_refines"),
    "SquarefreeZp.lean": ("squarefree_Zp_ir_refines", "polynomial_GCD_refines"),
}


def check_withdrawn(source, name, claims):
    # DDF uses the proved StrictDDF theorem imported from DDFSubtractX.
    # Reject declarations and re-exports here, not calls in proof terms.
    code = lean_code(source).replace("«", "").replace("»", "")
    declarations = re.findall(
        r"\b(?:theorem|lemma|def|abbrev|axiom|opaque|alias)\s+(?:[\w'.]+\.)?([\w']+)", code)
    for exports in re.findall(r"\bexport\s+[\w'.]+\s*\(([^)]*)\)", code):
        declarations.extend(item.split(".")[-1] for item in exports.split())
    for names in re.findall(r"\balias\s+⟨([^⟩]+)⟩", code):
        declarations.extend(item.strip().split(".")[-1] for item in names.split(","))
    present = sorted(set(claims).intersection(declarations))
    if present:
        raise RuntimeError(f"{name} re-exports dispatch-based refinement claims: {present}")


def main() -> int:
    check_ast()
    source = OUT.read_bytes()
    actual = digest(source)
    if actual != LEAN_SHA256:
        raise RuntimeError(
            f"StrictDivrem lowering drift: expected {LEAN_SHA256}, got {actual}")
    forbidden = (
        b"sorry", b"partial def", b"fuel", b"Safe", b"oracle", b"fallback",
        b"axiom", b"get!", b"set!", b" default",
    )
    found = [token.decode() for token in forbidden if token in source]
    if found:
        raise RuntimeError(f"StrictDivrem contains forbidden constructs: {found}")
    for name, claims in WITHDRAWN.items():
        check_withdrawn((REFINEMENT_ROOT / name).read_text(), name, claims)
    print("PASS: StrictDivrem is bound to the four-loop C++ method and has no fallback")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
