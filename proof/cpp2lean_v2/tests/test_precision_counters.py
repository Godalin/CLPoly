"""Guard, unit step and back-edge checks for the proof-carrying counters."""
import json
import unittest
from unittest.mock import patch

from build_pass8_corpus import AST_CACHE, lower_to_mir
import build_pass8_vanhoeij_pipeline as vh
from ir_types import Lit, TailCallTerm
from mutate_header import mutated_ast
from pass8_codegen import emit_expr, EmitCtx, emit_mirfunc
from pass8_counters import emit_full, emit_hensel, HENSEL


def altered(name, old, new):
    ast = mutated_ast("polynomial_factorize_univar.hh", name + "(", name, old, new)
    root = lower_to_mir(ast)
    if name == "__hensel_lift":
        return emit_hensel(root.aux_defs[0])
    return emit_full(root, "sourceFull")


def back_edge(loop):
    block, = (b for b in loop.cfg.blocks.values() if isinstance(b.terminator, TailCallTerm))
    return block


class CounterTests(unittest.TestCase):
    def test_source_steps(self):
        for name, old, new in [
            ("__hensel_lift", "++i", "i += 2"),
            ("__vanhoeij_full_precision", "++exponent;", "++exponent; ++exponent;"),
        ]:
            with self.subTest(name=name), self.assertRaisesRegex(ValueError, "counter step"):
                altered(name, old, new)

    def test_source_guards(self):
        with self.assertRaisesRegex(ValueError, "Hensel guard"):
            altered("__hensel_lift", "i < a_target", "i <= a_target")
        with self.assertRaisesRegex(ValueError, "overflow guard"):
            altered("__vanhoeij_full_precision", "exponent == INT_MAX", "exponent != INT_MAX")

    def test_hensel_step(self):
        ast = json.loads((AST_CACHE / "__hensel_lift.json").read_text())
        loop, = (f for f in lower_to_mir(ast).aux_defs if f.base_name == HENSEL)
        self.assertIn("CheckedInt.notMax_of_lt", emit_mirfunc(loop, aggregate=True))
        latch = back_edge(loop)
        add = latch.stmts[0].value
        with self.assertRaisesRegex(ValueError, "pure emitter"):
            emit_expr(add, EmitCtx())
        for field, value in [("site", None), ("rhs", Lit(2)), ("lhs", latch.terminator.args[2])]:
            with patch.object(add, field, value), self.assertRaisesRegex(ValueError, "unit step"):
                emit_hensel(loop)
        with patch.object(latch.terminator, "args", [add.lhs, *latch.terminator.args[1:]]), \
                self.assertRaisesRegex(ValueError, "back edge"):
            emit_hensel(loop)

    def test_full_step(self):
        root = lower_to_mir(vh.source_ast("__vanhoeij_full_precision"))
        loop, = root.aux_defs
        latch = back_edge(loop)
        for f in (loop, root):
            with self.assertRaisesRegex(ValueError, "checked full precision emitter"):
                emit_mirfunc(f)
        self.assertIn("CheckedInt.increment32", emit_full(root, "sourceFull"))
        with patch.object(latch.stmts[1].value, "site", None), \
                self.assertRaisesRegex(ValueError, "unit step"):
            emit_full(root, "sourceFull")
        with patch.object(latch.terminator, "args", latch.terminator.args[::-1]), \
                self.assertRaisesRegex(ValueError, "back edge"):
            emit_full(root, "sourceFull")
        with patch.object(root.cfg.blocks[root.cfg.entry].stmts[1], "value", Lit(1)), \
                self.assertRaisesRegex(ValueError, "initial values"):
            emit_full(root, "sourceFull")


if __name__ == "__main__":
    unittest.main()
