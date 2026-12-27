"""Recompile the same translation unit with relocated and edited dense headers."""
from contextlib import contextmanager
from copy import deepcopy
from pathlib import Path
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import patch

import check_strict_divrem as divrem
import check_strict_gcd_source as gcd
import check_strict_hgcd_source as hgcd
import check_strict_mul_source as mul
import check_strict_poly_add_sub as add_sub
import dense_source
from build_strict_gcd import dense_method_ast, dense_record
from scripts import survey_ast


EXPECTED = {"_poly_divrem": divrem.SOURCE_SHA256, "gcd": gcd.SOURCE_SHA256,
            **hgcd.EXPECTED, **mul.EXPECTED, **add_sub.EXPECTED}


@contextmanager
def overlay(source, *flags):
    # Keep the original instantiation unit, shadow only the dense header.
    with TemporaryDirectory(prefix="dense test ") as directory:
        root = Path(directory)
        header = root / "clpoly" / dense_source.HEADER.name
        header.parent.mkdir()
        header.write_text(source)
        includes = [f"-I{survey_ast.PROJECT_ROOT}", *survey_ast.SYS_INCLUDES, *flags]
        with patch.object(survey_ast, "PROJECT_ROOT", root), \
                patch.object(survey_ast, "SYS_INCLUDES", includes), \
                patch.object(dense_source, "HEADER", header):
            dense_record.cache_clear()
            try:
                yield
            finally:
                dense_record.cache_clear()


class DenseSourceTests(unittest.TestCase):
    def test_relocated_and_renumbered(self):
        self.assertEqual(len(EXPECTED), 17)
        with overlay("// shifted UTF-8 offsets 编译\n\n" + dense_source.HEADER.read_text()):
            for name, expected in EXPECTED.items():
                with self.subTest(name=name):
                    dense_source.check_method(dense_method_ast(name), expected)

    def test_real_edits_in_all_five_families(self):
        source = dense_source.HEADER.read_text()
        changes = {
            "_poly_divrem": ("assert(len_b > 0);", "assert(len_b >= 0);"),
            "gcd": ("while (!b.empty())", "while (b.empty())"),
            "_mat_one": ("M.poly[3][0] = 1; M.len[3] = 1;", "M.poly[3][0] = 0; M.len[3] = 1;"),
            "_classical_mul": ("A[j], B[k - j]", "A[j], B[k + j]"),
            "nmod_add": ("(neg > b) ? a + b", "(neg > b) ? a - b"),
        }
        for old, new in changes.values():
            self.assertEqual(source.count(old), 1, old)
            source = source.replace(old, new)
        with overlay(source):
            for name in changes:
                with self.subTest(name=name), self.assertRaisesRegex(ValueError, "drift"):
                    dense_source.check_method(dense_method_ast(name), EXPECTED[name])

    def test_external_dispatch_constants(self):
        source = dense_source.HEADER.read_text()
        for old, new in (("= 16;", "= 17;"), ("= 340;", "= 341;"), ("= 100;", "= 101;")):
            self.assertEqual(source.count(old), 1)
            source = source.replace(old, new)
        with overlay(source):
            for name in ("_kar_mul", "_mul", "_hgcd_recursive", "_gcd_hgcd", "gcd"):
                with self.subTest(name=name), self.assertRaisesRegex(ValueError, "drift"):
                    dense_source.check_method(dense_method_ast(name), EXPECTED[name])
            dense_source.check_method(dense_method_ast("nmod_add"), EXPECTED["nmod_add"])

    def test_active_ast_cannot_be_replaced_by_source_text(self):
        ast = deepcopy(dense_method_ast("nmod_add"))
        plus, = (n for n in dense_source._nodes(ast) if n.get("opcode") == "+")
        plus["opcode"] = "-"
        with self.assertRaisesRegex(ValueError, "drift"):
            dense_source.check_method(ast, EXPECTED["nmod_add"])

    def test_inactive_assertion_rejected(self):
        with overlay(dense_source.HEADER.read_text(), "-DNDEBUG"):
            for name in ("_poly_divrem", "_mul"):
                with self.subTest(name=name), self.assertRaisesRegex(ValueError, "assert|drift"):
                    dense_source.check_method(dense_method_ast(name), EXPECTED[name])

    def test_source_text_is_checked_even_when_ast_is_unchanged(self):
        source = dense_source.HEADER.read_text()
        with overlay(source.replace("(neg > b)", "(neg /* check */ > b)")):
            with self.assertRaisesRegex(ValueError, "drift"):
                dense_source.check_method(dense_method_ast("nmod_add"), EXPECTED["nmod_add"])

    def test_lean_references_and_exports(self):
        for file, names in divrem.WITHDRAWN.items():
            for name in names:
                divrem.check_withdrawn(f"  exact {name} h\n-- theorem {name}", file, names)
                for decl in (f"theorem {name}", f"lemma N.«{name}»",
                             f"def /- comment -/ {name}", f"alias ⟨{name}, _⟩ := h",
                             f"export N (other\n {name})", f"export N (M.{name})"):
                    with self.subTest(decl=decl), self.assertRaisesRegex(RuntimeError, "re-exports"):
                        divrem.check_withdrawn(decl, file, names)

    def test_lean_artifact_drift(self):
        with TemporaryDirectory() as directory:
            changed = Path(directory) / "StrictDivrem.lean"
            changed.write_bytes(divrem.OUT.read_bytes() + b"\n")
            with patch.object(divrem, "OUT", changed), \
                    self.assertRaisesRegex(RuntimeError, "lowering drift"):
                divrem.main()


if __name__ == "__main__":
    unittest.main()
