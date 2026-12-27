#!/usr/bin/env python3
"""Bind strict raw add/sub lowering to the exact C++ method bodies."""

from __future__ import annotations

import sys
from pathlib import Path

V2_ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(V2_ROOT))
sys.path.insert(0, str(V2_ROOT / "passes"))
sys.path.insert(0, str(V2_ROOT / "tests"))

from build_strict_gcd import dense_method_ast
from dense_source import check_method

LEAN = V2_ROOT.parent / "lean" / "CLPoly" / "Generated" / "StrictPolyAddSub.lean"
REFINEMENT = (V2_ROOT.parent / "lean" / "CLPoly" / "Impl" /
              "StrictPolyAddSubRefinement.lean")

EXPECTED = {
    "nmod_add": "05f6c84f0e8f2ac6cb2c28283d29a78b5bd3193f980a48b509f94be05e1c3590",
    "nmod_sub": "9c20295887d92fa6bbebd8fa2897c438919eaf942466607d6a81c74214ce9e8c",
    "_poly_add": "47f08fb72a777cfd8bb997e6ca0b8535573d0269ee0ae1b404c64cd5a155451b",
    "_poly_sub": "97304131e3ac80a873b307a69b2e65caca488dae20b7ed03c0b63e6494850ccf",
}


def main() -> None:
    for name, expected in EXPECTED.items():
        check_method(dense_method_ast(name), expected)
    source = LEAN.read_text()
    forbidden = ("sorry", "partial def", "fuel", "oracle", "fallback",
                 "Generated.Corpus", "Array.get!", "Array.set!")
    found = [token for token in forbidden if token in source]
    if found:
        raise SystemExit(f"strict add/sub contains forbidden constructs: {found}")
    for fragment in ("addCommonLoop", "subCommonLoop", "subNegTailLoop",
                     "RawExec", "copyU64", "normaliseU64"):
        if fragment not in source:
            raise SystemExit(f"strict add/sub drift: missing {fragment}")
    refinement = REFINEMENT.read_text()
    found = [token for token in forbidden if token in refinement]
    if found:
        raise SystemExit(f"strict add/sub refinement contains forbidden constructs: {found}")
    for fragment in ("addCommonLoop_ok", "subCommonLoop_ok",
                     "subNegTailLoop_ok", "polyAdd_ok", "polySub_ok",
                     "nmodAdd_toNat", "nmodSub_toNat", "nmodAdd_lt",
                     "nmodSub_lt", "nmodAdd_cast", "nmodSub_cast",
                     "ExactOrDisjoint", "addCommonLoop_preserves_outside",
                     "subCommonLoop_preserves_outside",
                     "subNegTailLoop_preserves_outside",
                     "addCommonLoop_value", "subCommonLoop_value",
                     "nmodNeg", "nmodNeg_lt", "nmodNeg_cast",
                     "subNegTailLoop_value",
                     "sameAddress_eq_true_iff",
                     "region_ne_of_exactOrDisjoint_not_sameAddress",
                     "copyTail_preserves_prefix",
                     "addCommonLoop_preserves_input_tail",
                     "subCommonLoop_preserves_input_tail",
                     "addLeftLongTail", "addRightLongTail",
                     "subLeftLongTail", "subRightLongTail",
                     "polyAdd_equalLength_refines",
                     "polySub_equalLength_refines",
                     "polyAdd_leftLong_refines",
                     "polyAdd_rightLong_refines", "polyAdd_refines",
                     "polyAdd_preserves_prefix_region_ne",
                     "polySub_leftLong_refines",
                     "polySub_rightLong_refines", "polySub_refines",
                     "RawDensePolyRep",
                     "RawHeap.SameLayout"):
        if fragment not in refinement:
            raise SystemExit(f"strict add/sub refinement drift: missing {fragment}")
    print("PASS: raw polynomial add/sub are pinned to C++ sources and normalized ASTs")


if __name__ == "__main__":
    main()
