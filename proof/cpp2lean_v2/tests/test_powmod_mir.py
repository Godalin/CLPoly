"""The powmod termination proof must not hide changes to the source loop."""
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

from build_pass8_corpus import lower_to_mir
from ir_types import TailCallTerm
from lower_hensel_pipeline import HEADERS
from pass8_codegen import emit_mirfunc
import survey_ast


def from_source(old, new):
    source = (HEADERS / "polynomial_factorize_zp.hh").read_text()
    start = source.index("inline upolynomial_<Zp> __upoly_powmod(")
    end = source.index("\n    }", start) + len("\n    }")
    body = source[start:end]
    if body.count(old) != 1:
        raise ValueError("powmod mutation anchor changed")
    with tempfile.TemporaryDirectory() as tmp:
        # Supply the same translation unit with one overridden header.
        header = Path(tmp) / "clpoly/polynomial_factorize_zp.hh"
        header.parent.mkdir()
        header.write_text(source[:start] + body.replace(old, new) + source[end:])
        with patch.object(survey_ast, "PROJECT_ROOT", Path(tmp)), patch.object(
            survey_ast, "SYS_INCLUDES",
            [f"-I{HEADERS.parent}", *survey_ast.SYS_INCLUDES],
        ):
            ast = survey_ast.dump_ast_json("__upoly_powmod", overload=lambda _: True)
        if Path(ast["loc"]["file"]).resolve() != header.resolve():
            raise ValueError("test did not compile the modified header")
        loop, = lower_to_mir(ast).aux_defs
        return loop


class PowmodTests(unittest.TestCase):
    def test_changed_divisor(self):
        with self.assertRaisesRegex(ValueError, "/ by two"):
            emit_mirfunc(from_source("e / 2", "e / 3"))

    def test_changed_product(self):
        body = emit_mirfunc(from_source("result * b", "result * result"))
        self.assertIn("(result_2 * result_2)", body)
        self.assertNotIn("(result_2 * b_2)", body)

    def test_obligations_and_edges(self):
        loop = from_source("e / 2", "e / 2")
        body = emit_mirfunc(loop)
        self.assertEqual(body.count("{d : ZZ // d ≠ 0}"), 2)
        self.assertNotIn("-- require", body)
        blocks = loop.cfg.blocks
        step = blocks[blocks[loop.cfg.entry].terminator.then_bb]
        half = blocks[blocks[step.terminator.then_bb].terminator.target]
        tail, = (b.terminator for b in blocks.values() if isinstance(b.terminator, TailCallTerm))
        with patch.object(half.stmts[1].cond, "lhs", half.stmts[2].value.lhs), \
                self.assertRaisesRegex(ValueError, "nonzero obligation"):
            emit_mirfunc(loop)
        with patch.object(step, "stmts", []), self.assertRaisesRegex(ValueError, "block"):
            emit_mirfunc(loop)
        with patch.object(half.stmts[0], "sources", {}), self.assertRaisesRegex(ValueError, "phi"):
            emit_mirfunc(loop)
        with patch.object(tail, "args", [tail.args[1], *tail.args[1:]]), \
                self.assertRaisesRegex(ValueError, "recursive descent"):
            emit_mirfunc(loop)
        with patch.object(tail, "args", [tail.args[0], tail.args[2], tail.args[1], tail.args[3]]):
            self.assertNotEqual(body, emit_mirfunc(loop))


if __name__ == "__main__":
    unittest.main()
