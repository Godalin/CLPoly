"""Mutation checks for the outstanding UB inventory."""
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch

import check_ub_inventory as gate
from ir_types import BaseType, Lit, RequireStmt
from scripts import survey_ast
from test_checked_arithmetic import ast


class InventoryTests(unittest.TestCase):
    def test_changed_calculation(self):
        def listing(source, ty="int"):
            return "\n".join(gate.arithmetic(ast(source, ty), checked=False))

        accepted = listing("return a+b;")
        self.assertIn("Int32 + +(a,b)", accepted)
        for body, ty in [("return a+b+b;", "int"), ("return b+a;", "int"),
                         ("return a-b;", "int"), ("return a+b;", "long long"),
                         ("return a+b;", "unsigned")]:
            with self.subTest(body=body, ty=ty), self.assertRaisesRegex(ValueError, "UB inventory"):
                gate.compare(accepted, listing(body, ty))
        self.assertIn("Int32 neg", listing("a *= b; return -a;"))
        self.assertIn("Int32 +", listing("++a; return a;"))
        self.assertIn("Int32 %", listing("return a % b;"))

    def test_unclassified_calculation(self):
        with self.assertRaisesRegex(ValueError, "unclassified"):
            list(gate.arithmetic({"kind": "BinaryOperator", "opcode": "*", "name": "f",
                                  "type": {"qualType": "opaque"}}, False))

    def test_checked_and_unchecked_are_distinct(self):
        src = ast("return a*b;")
        hir = gate.corpus.lower_to_hir(src, checked=True)
        mir = gate.corpus.hir_to_mir(hir)
        self.assertIn("clang checked Int32 * *(a,b)", list(gate.inventory("test", src, hir, mir)))
        mir.checked_sites = ()
        with self.assertRaisesRegex(ValueError, "sites lost"):
            list(gate.inventory("test", src, hir, mir))

    def test_new_moved_or_rewritten_obligation(self):
        req = RequireStmt(Lit(True, BaseType.BOOL), "h", "test")
        expected = "\n".join(gate.obligations([req], "body"))
        for items in [[], [req, req], [[], [req]],
                      [RequireStmt(Lit(False, BaseType.BOOL), "h", "test")]]:
            with self.subTest(items=items), self.assertRaisesRegex(ValueError, "UB inventory"):
                gate.compare(expected, "\n".join(gate.obligations(items, "body")))

    def test_comment_owner(self):
        with tempfile.TemporaryDirectory() as folder:
            path = Path(folder) / "StrictTest.lean"
            for owner in ("f", "g"):
                path.write_text(f"def {owner} :=\n  -- require (h): false\n  1\n")
                lines = list(gate.generated_comments(path.parent))
                self.assertEqual(lines, [f"comment StrictTest.lean {owner} -- require (h): false"])

    def test_factorize_extraction_rejects_partial_json(self):
        with patch("subprocess.run") as run:
            run.return_value = subprocess.CompletedProcess([], 1, stdout="{}", stderr="failed")
            with self.assertRaises(subprocess.CalledProcessError):
                gate.corpus._get_factorize_instances()
            run.return_value = subprocess.CompletedProcess([], 0, stdout="{} {", stderr="")
            with self.assertRaisesRegex(ValueError, "incomplete Clang JSON"):
                gate.corpus._get_factorize_instances()

    def test_strict_missing_target(self):
        with tempfile.TemporaryDirectory() as folder, \
                patch.object(sys, "argv", ["survey_ast.py", "--strict", "--refresh"]), \
                patch.object(survey_ast, "TRANSLATION_SCOPE", {"missing"}), \
                patch.object(survey_ast, "SURVEY_DIR", Path(folder)), \
                patch.object(survey_ast, "get_ast", return_value=None), \
                self.assertRaisesRegex(SystemExit, "missing AST targets"):
            survey_ast.main()


if __name__ == "__main__":
    unittest.main()
