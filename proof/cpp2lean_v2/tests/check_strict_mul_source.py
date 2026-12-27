#!/usr/bin/env python3
"""Bind strict raw multiplication work to the exact C++ source family."""

from __future__ import annotations

import sys
from pathlib import Path

V2_ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(V2_ROOT))
sys.path.insert(0, str(V2_ROOT / "passes"))
sys.path.insert(0, str(V2_ROOT / "tests"))

from build_strict_gcd import dense_method_ast
from dense_source import check_method

LEAN = V2_ROOT.parent / "lean" / "CLPoly" / "Generated" / "StrictMul.lean"
REFINEMENT = (V2_ROOT.parent / "lean" / "CLPoly" / "Impl" /
              "StrictMulRefinement.lean")
KAR_REFINEMENT = (V2_ROOT.parent / "lean" / "CLPoly" / "Impl" /
                  "StrictKarMulRefinement.lean")
DISPATCH_REFINEMENT = (V2_ROOT.parent / "lean" / "CLPoly" / "Impl" /
                       "StrictMulDispatchRefinement.lean")

EXPECTED = {
    "_classical_mul": "affa32a9ec23cf23c294bc77759c6706712c1ba1588af0e0ad240bfd8cbbd724",
    "_kar_mul": "321cb5e6b26b15e233b1f24057ba3f87855234d84e4ac17c1ebbcba94064d34d",
    "_mul": "9bfeae7aa6c6a4a27cc0b4bdac55492f47dddc1bb8766322b89332eb6b90fb9e",
}


def main() -> None:
    for name, expected in EXPECTED.items():
        check_method(dense_method_ast(name), expected)
    source = LEAN.read_text()
    forbidden = ("sorry", "partial def", "fuel", "oracle", "fallback",
                 "Generated.Corpus", "Array.get!", "Array.set!")
    found = [token for token in forbidden if token in source]
    if found:
        raise SystemExit(f"strict multiplication contains forbidden constructs: {found}")
    for fragment in ("classicalDotLoop", "classicalOuterLoop",
                     "dense_upoly_zp__classical_mul_ir", "RawExec",
                     "karAddHalvesLoop", "karSubLoop", "karAssembleLoop",
                     "karOddTail",
                     "karPrepareHalves",
                     "dense_upoly_zp__kar_mul_ir", "copyU64",
                     "mulZeroPadLoop", "dense_upoly_zp__mul_ir",
                     "readU64", "writeU64", "termination_by"):
        if fragment not in source:
            raise SystemExit(f"strict multiplication drift: missing {fragment}")
    refinement = REFINEMENT.read_text()
    found = [token for token in forbidden if token in refinement]
    if found:
        raise SystemExit(f"strict multiplication refinement contains forbidden constructs: {found}")
    for fragment in ("classicalDotLoop_ok", "classical_index_bounds",
                     "slicePolyRep_prefix_exists",
                     "karScratchNeed", "karScratchNeed_base",
                     "karScratchNeed_step", "kar_split_shape",
                     "kar_split_children_lt",
                     "karScratchNeed_child_le_rec",
                     "karScratchNeed_current_le",
                     "karScratchNeed_le_seven",
                     "karAddHalvesLoop_ok", "karSubLoop_ok",
                     "karAssembleLoop_ok",
                     "karOddTail_ok", "karOddTail_preserves_outside",
                     "karPrepareHalves_ok",
                     "karPrepareHalves_preserves_outside",
                     "karOddTail_values", "karOddTail_coeffs",
                     "karOddTail_preserves_own_prefixes",
                     "karOddTail_refines_slices_odd",
                     "karPreparedPoly", "karPrepareHalves_refines",
                     "karAddHalvesLoop_preserves_outside",
                     "karAddHalvesLoop_current_values",
                     "karAddHalvesLoop_current_coeffs",
                     "karAddHalvesLoop_coeffs",
                     "karHalfSumPoly", "coeff_karHalfSumPoly",
                     "karHalfSumPoly_congr_of_prefix",
                     "karAddHalvesLoop_refines_slices",
                     "karSubLoop_preserves_outside",
                     "karAssembleLoop_preserves_outside",
                     "classicalDotNat", "classicalDotNat_ok",
                     "classicalDotNat_bound", "classicalDotLoop_modEq",
                     "classicalDotLoop_raw_sum",
                     "classicalDotLoop_exact_zero",
                     "classicalDotReduced_toNat",
                     "classicalDotReduced_cast",
                     "classicalDotPoly",
                     "classicalDotPoly_eq_sum_Icc",
                     "classicalDotPoly_source_eq_coeff",
                     "classicalDotNat_cast_eq_poly",
                     "classicalReduced_source_eq_coeff",
                     "classicalOuterLoop_preserves_outside",
                     "classicalOuterLoop_same_prefix_region_ne",
                     "canonicalU64Prefix_of_same_prefix",
                     "ClassicalCoeffPrefix",
                     "slicePolyRep_of_classicalCoeffPrefix",
                     "canonicalU64Prefix_of_classicalCoeffPrefix",
                     "normaliseU64_eq_length_of_classicalCoeffPrefix",
                     "mul_coeff_zero_of_slice_lengths",
                     "mul_last_coeff_ne_zero_of_rawDense",
                     "classicalCoeffPrefix_succ_of_write",
                     "classicalOuterLoop_preserves_coeff_prefix",
                     "classicalOuterLoop_refines_coeff_prefix",
                     "classicalOuterLoop_ok", "classicalMul_ok",
                     "classicalMul_refines_slice",
                     "classicalMul_refines",
                     "RawHeap.SameLayout"):
        if fragment not in refinement:
            raise SystemExit(f"strict multiplication refinement drift: missing {fragment}")
    kar_refinement = KAR_REFINEMENT.read_text()
    found = [token for token in forbidden if token in kar_refinement]
    if found:
        raise SystemExit(
            f"strict Karatsuba refinement contains forbidden constructs: {found}"
        )
    for fragment in ("karMul_refines_slice", "karMul_refines_slice this sP0",
                     "karMul_refines_slice this sP1",
                     "karMul_refines_slice this (C.add (2 * m))",
                     "karSubLoop_refines_full_of_prefix",
                     "karAssembleLoop_refines_full",
                     "karatsuba_polynomial_identity", "termination_by n"):
        if fragment not in kar_refinement:
            raise SystemExit(
                f"strict Karatsuba refinement drift: missing {fragment}"
            )
    dispatch_refinement = DISPATCH_REFINEMENT.read_text()
    found = [token for token in forbidden if token in dispatch_refinement]
    if found:
        raise SystemExit(
            f"strict multiplication dispatcher contains forbidden constructs: {found}"
        )
    for fragment in ("mulZeroPadLoop_refines", "mul_refines_slice",
                     "mulZeroPadLoop_sameLayout", "mul_preserves_prefix",
                     "mul_refines_rawDense",
                     "mul_last_coeff_ne_zero_of_rawDense"):
        if fragment not in dispatch_refinement:
            raise SystemExit(
                f"strict multiplication dispatcher drift: missing {fragment}"
            )
    print("PASS: multiplication source family and strict raw refinement are pinned")


if __name__ == "__main__":
    main()
