"""Mutation checks for the strict lowering and operation inventory."""
from pathlib import Path
import sys
import unittest
from unittest.mock import patch

from check_strict_requirements import (
    LEAN, check_contracts, check_inventory, generated_sources, path_sources,
)
from strict_requirements import lower_requirements

V2 = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(V2), str(V2 / "passes")]
from ir_types import BaseType as T, Call, Lit, UnaryOp, Var
import pass5_operator_resolve as resolve
import build_strict_hensel as hensel


class CastTests(unittest.TestCase):
    def conditions(self, value, source, target):
        kind = resolve.lookup_cast(source, target).ub_kind
        with patch.object(resolve, "_CAST_PENDING_REQUIRES", []) as pending:
            resolve._emit_cast_ub_require(value, kind, source, target)
            return [stmt.cond for stmt in pending]

    def test_unsigned_upper_bound(self):
        for target, bits in [(T.INT64, 63), (T.INT32, 31)]:
            for value in [0, 2**bits - 1, 2**bits, 2**64 - 1]:
                cond, = self.conditions(Lit(value, T.UINT64), T.UINT64, target)
                self.assertEqual(cond.op, "<=")
                self.assertEqual(cond.rhs, Lit(2**bits - 1, T.UINT64))
                self.assertEqual(cond.lhs.value <= cond.rhs.value, value < 2**bits)

    def test_size_before_narrowing(self):
        size = Call(callee="Array.size", args=[Var("xs")])
        cond, = self.conditions(size, T.UINT64, T.INT32)
        self.assertEqual(cond.rhs, Lit(2**31 - 1, T.NAT))

    def test_signed_narrowing(self):
        cond, = self.conditions(Var("i", ty=T.INT64), T.INT64, T.INT32)
        self.assertEqual((cond.op, cond.lhs.rhs.value, cond.rhs.rhs.value),
                         ("&&", -(2**31), 2**31 - 1))

    def test_modular_sentinel_and_clamp(self):
        for neg in [Lit(-1), UnaryOp("-", Lit(1), T.INT32)]:
            self.assertEqual(self.conditions(neg, T.INT32, T.UINT64), [])
            cond, = self.conditions(neg, T.INT32, T.NAT)
            self.assertEqual(cond.op, ">=")
        self.assertTrue(self.conditions(Var("i", ty=T.INT32), T.INT32, T.UINT64))


class BoundaryTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.sources = generated_sources()
        cls.proofs = (LEAN / "Refinement/Pass8Requirements.lean").read_text()
        cls.audit = (LEAN / "Refinement/FinalAxiomAudit.lean").read_text()

    def mutate(self, module, old, new):
        self.assertIn(old, self.sources[module])
        return {**self.sources, module: self.sources[module].replace(old, new, 1)}

    def test_guard_and_index(self):
        for module, before, after in [
            ("StrictFactorZp", "if f.isEmpty then", "if false then"),
            ("StrictEDF", "f[0]!", "f[1]!"),
            ("StrictHensel", "sep factorNode.h m", "sep factorNode.g m"),
            ("StrictHensel", "parent.h m", "parent.g m"),
            ("StrictVanHoeijRetry", "p hp full next", "p hp full precision"),
            ("StrictHGCD", "middle.lenC0 middle.lenD0 ws.a2", "middle.lenC0 middle.lenD0 ws.q"),
            ("StrictGCD", "let b_3 : UInt64 := c_3", "let b_3 : UInt64 := b_2"),
            ("StrictDivrem", "heap.readU64 B d", "heap.readU64 B (d+1)"),
            ("StrictSelectPrime", "ops.makeMonic fp_1", "ops.makeMonic fp_deriv_1"),
            ("StrictSelectPrime", "ops.ddf fp_2", "ops.ddf fp_1"),
            ("StrictSelectPrime", "factors.size < state.bestCount", "factors.size ≤ state.bestCount"),
            ("StrictSelectPrime", "f.isEmpty || get_deg f < 2", "get_deg f < 2"),
            ("Pass8HenselDivmod", "(! (Array.isEmpty r_3))", "true"),
            ("StrictDDF", "if f.isEmpty then", "if false then"),
            ("StrictSquarefreeZp", "! (Array.isEmpty z_3)", "! (Array.isEmpty w_4)"),
            ("StrictRecombine", "if hkNorm : reduced.k <", "if hkNorm : reduced.k ≤"),
            ("StrictVanHoeij", "rows.set! index index", "rows.set! (index+1) index"),
        ]:
            with self.subTest(module=module), self.assertRaisesRegex(ValueError, module):
                check_inventory(self.mutate(module, before, after))

    def test_downgrade_and_evidence(self):
        for sources, proofs, audit in [
            (self.mutate("StrictFactorZp", "def constantHead", "-- require constantHead"),
             self.proofs, self.audit),
            (self.sources, self.proofs.replace("theorem rootPrime", "-- theorem rootPrime"), self.audit),
            (self.sources, self.proofs, self.audit.replace("#print axioms", "-- #print axioms")),
            (self.mutate("StrictDDF", "0 < f.size", "0 ≤ f.size"), self.proofs, self.audit),
        ]:
            with self.assertRaises(ValueError):
                check_contracts(sources, proofs, audit)

    def test_strengthened_hypotheses(self):
        for before, after in [
            ("theorem rootPrime ", "theorem rootPrime (h : False) "),
            ("theorem exponentDivisor :", "theorem exponentDivisor "
             "(assumeGoal : Generated.StrictEDF.Requirements.exponentDivisor) :"),
            ("theorem twiceDegree ", "theorem twiceDegree {impossible : False} "),
            ("(positive : 0 < m)", "(positive : 1 < m)"),
        ]:
            with self.subTest(change=after):
                self.assertIn(before, self.proofs)
                with self.assertRaises(ValueError):
                    check_contracts(self.sources, self.proofs.replace(before, after, 1), self.audit)

    def test_path_contracts(self):
        paths = path_sources()
        for module, entry, predicate in [
            ("Pass8LiftPath", "treeCalls", "StepCalls ops node target m lifted"),
            ("Pass8FactorZZPath", "factorZZEntry", "SelectionPhysical sel"),
            ("Pass8CandidatePath", "candidateRounds", "DDFEntryPath monic"),
            ("Pass8DivremPath", "euclidCalls", "InverseEntryPath this lead"),
            ("Pass8HGCDPath", "recursiveCalls", "IterCalls this (n/2) Q W3 scratch initial"),
            ("Pass8GCDPath", "gcdPathEntry", "InverseEntryPath this sparse[0].2.val"),
            ("Pass8FactorZpPath", "factorEntry", "Generated.StrictFactorZp.Requirements.constantHead f"),
            ("Pass8WordPath", "gcdEntry", "Requirements.quotient b"),
            ("Pass8SelectionPath", "selectionEntry", "Requirements.selectionHead f"),
            ("Pass8HenselPath", "henselEntry", "Requirements.divisorAhead m"),
            ("Pass8DDFPath", "ddfEntry", "Generated.StrictDDF.Requirements.twiceDegree d"),
            ("Pass8SQFPath", "sqfEntry", "Requirements.rootHead f"),
        ]:
            raw = paths[module]
            with self.subTest(module=module):
                extra = raw.replace(f"theorem {entry} ", f"theorem {entry} (h : False) ")
                with self.assertRaisesRegex(ValueError, entry):
                    check_contracts(self.sources, self.proofs, self.audit, {**paths, module: extra})
                weakened = raw.replace(predicate, "True", 1)
                with self.assertRaisesRegex(ValueError, module):
                    check_inventory(self.sources, {**paths, module: weakened})

    def test_candidate_coverage(self):
        paths = path_sources()
        module = "Pass8FactorZZPath"
        raw = paths[module]
        # Returning only facts about the selected prime must fail even though
        # the signature of factorZZEntry would still mention IntegerCalls.
        start = raw.index("    CandidateRounds engine provider")
        stop = raw.index("    SelectionPhysical sel", start)
        with self.assertRaisesRegex(ValueError, "IntegerCalls"):
            check_inventory(self.sources, {**paths, module: raw[:start] + raw[stop:]})
        self.check_path_changes([
            ("Pass8FactorZZPath", "bestCount := 18446744073709551615", "bestCount := 0"),
            ("Pass8CandidatePath", "EDFCalls this item.1", "True"),
            ("Pass8CandidatePath", "Requirements.makeMonicHead raw", "Requirements.makeMonicHead monic"),
            ("Pass8CandidatePath", "groups (i+1) next.2", "groups (i+1) rng"),
            ("Pass8CandidatePath", "rng = rng' ∧ ScreenedOut", "ScreenedOut"),
            ("Pass8CandidatePath", "CandidateCalls engine provider f deg lc s.p s.rng attempt",
             "(s.p = out.prime → CandidateCalls engine provider f deg lc s.p s.rng attempt)"),
            ("Pass8CandidatePath", "s.tried + 1", "s.tried"),
            ("Pass8CandidatePath", "s with p := p', rng := rng'", "s with p := s.p, rng := rng'"),
            ("Pass8CandidatePath", "factors.size < s.bestCount", "factors.size ≤ s.bestCount"),
            ("SelectPrime", "ddf := Generated.StrictDDF.__ddf_Zp_raw_ir", "ddf := fun _ => .ok #[]"),
        ])

    def test_wrong_back_edge_and_operands(self):
        self.check_path_changes([
            ("Pass8LiftPath", "DivisionCalls ops sep mid.h m", "DivisionCalls ops sep node.h m"),
            ("Pass8LiftPath", "child afterLeft parent.right", "child stored parent.right"),
            ("Pass8LiftPath", "limit (m*m)", "limit (m+1)"),
            ("Pass8FactorZZPath", "full next out", "full precision out"),
            ("Pass8DivremPath", "next B nb R nr A", "next B nb A nr R"),
            ("Pass8HGCDPath", "ws.a2 ws.W3 ws.T0", "ws.q ws.W3 ws.T0"),
            ("Pass8GCDPath", "RecursiveCalls this J R", "RecursiveCalls this G R"),
            ("StrictPolynomialGCDRefinement", "gcdResult.lenG - 1", "gcdResult.lenG"),
            ("Pass8WordPath", "InversePath s3 s2 (b % c) c", "InversePath s3 s2 (b % c) b"),
            ("Pass8WordPath", "packedHigh first lo n", "packedHigh hi lo n"),
            ("Pass8WordPath", "heap.readU64 ptr (n-1)", "heap.readU64 ptr n"),
            ("Pass8SelectionPath", "(SparsePolyZZ.front! f).2", "0"),
            ("Pass8HenselPath", "nextM = m", "True"),
            ("Pass8HenselPath", "MergeCalls modulus", "MergeCalls 1"),
        ])

    def check_path_changes(self, changes):
        paths = path_sources()
        for module, before, after in changes:
            with self.subTest(module=module, change=before):
                self.assertIn(before, paths[module])
                mutated = paths[module].replace(before, after, 1)
                with self.assertRaisesRegex(ValueError, module):
                    check_inventory(self.sources, {**paths, module: mutated})

    def test_proof_body_change(self):
        changed = self.proofs.replace(":= ne_of_gt positive", ":= by exact ne_of_gt positive")
        self.assertNotEqual(changed, self.proofs)
        check_contracts(self.sources, changed, self.audit)

    def test_filtered_or_retargeted_requirement(self):
        raw = hensel.generate_divmod_cfg.__wrapped__()
        marker = "-- require (h_nonzero): (m != (0 : Int64))"
        self.assertIn(marker, raw)
        self.assertEqual(lower_requirements("Pass8HenselDivmod", raw),
                         self.sources["Pass8HenselDivmod"])
        for changed in [raw.replace(marker, "", 1), raw.replace(marker, marker + "\n" + marker, 1),
                        raw.replace(" % m)", " % n)", 1), raw.replace("-- require", "-- lost", 1)]:
            with self.assertRaises(ValueError):
                lower_requirements("Pass8HenselDivmod", changed)


if __name__ == "__main__":
    unittest.main()
