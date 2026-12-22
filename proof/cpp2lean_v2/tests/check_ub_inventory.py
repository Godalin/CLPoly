"""Lock the outstanding arithmetic and RequireStmt sites, not just their counts.

Print a candidate with --print. Review the unified diff before updating the
fixture. A recorded site is not a proof that evaluating it is safe.
"""
from concurrent.futures import ThreadPoolExecutor
from dataclasses import fields, is_dataclass
from difflib import unified_diff
import json
from pathlib import Path
import re
import sys

import build_pass8_corpus as corpus
import build_pass8_vanhoeij_pipeline as vh
import build_strict_gcd as gcd
import lower_hensel_pipeline as hensel
from ir_types import BaseType, RequireStmt
from pass5_operator_resolve import clang_arithmetic
from pass8_checked import CheckedEmitter
from pass8_counters import FULL, HENSEL, emit_full, emit_hensel
from pass8_codegen import EmitCtx, emit_expr, emit_mirfunc


FIXTURE = Path(__file__).with_name("fixtures") / "ub-sites.txt"


def operands(node):
    """Avoid compiler IDs, mangled names, stdlib types and implicit wrappers."""
    ref = node.get("referencedDecl", {})
    tag = node.get("opcode") or ref.get("name") or node.get("name") or node.get("value")
    args = [x for c in node.get("inner", []) if (x := operands(c))]
    if tag is None:
        return ",".join(args)
    if node.get("isPostfix") and node.get("opcode") in ("++", "--"):
        tag = f"post{tag}"
    return f"{tag}({','.join(args)})" if args else str(tag)


def arithmetic(ast, checked, *, proved_step=False):
    for node, op, domain in clang_arithmetic(ast):
        if domain in (BaseType.NAT, BaseType.UINT32, BaseType.UINT64,
                      BaseType.UINT128, BaseType.FLOAT):
            continue
        if domain not in (BaseType.INT32, BaseType.INT64):
            raise ValueError(f"{ast['name']}: unclassified {op} on {domain}")
        status = "proved-step" if proved_step else "checked" if checked else "pending"
        yield f"clang {status} {domain.value} {op} {operands(node)}"


def obligations(obj, path):
    if isinstance(obj, RequireStmt):
        condition = emit_expr(obj.cond, EmitCtx())
        yield f"{path} {obj.source} {obj.name} {condition}"
    elif isinstance(obj, (list, tuple)):
        for i, item in enumerate(obj):
            yield from obligations(item, f"{path}[{i}]")
    elif isinstance(obj, dict):
        for key in sorted(obj):
            yield from obligations(obj[key], f"{path}[{key}]")
    elif is_dataclass(obj):
        for field in fields(obj):
            yield from obligations(getattr(obj, field.name), f"{path}.{field.name}")


def mir_sites(mir):
    status = "pending"
    if mir.base_name == "_loop___upoly_powmod_0":
        # Only classify these after Pass 8 validates both adjacent operands.
        body = emit_mirfunc(mir)
        if body.count("{d : ZZ // d ≠ 0}") != 2 or "-- require" in body:
            raise ValueError("powmod lost a divisor proof")
        status = "proved-divisor"
    prefix = f"mir {status} {mir.lean_name}"
    yield from obligations(mir.requires, prefix + ".requires")
    if mir.cfg is None:
        raise ValueError(f"{mir.lean_name}: missing CFG")
    yield from obligations(mir.cfg.blocks, prefix + ".bb")
    for aux in mir.aux_defs:
        yield from mir_sites(aux)


def inventory(label, ast, hir, mir):
    yield f"[{label}]"
    checked = hir.checked_sites is not None
    if checked:
        if mir.checked_sites != hir.checked_sites:
            raise ValueError(f"{label}: checked sites lost in MIR")
        CheckedEmitter(mir, overflow_throw=mir.base_name == "__vanhoeij_next_precision").emit()
    counter = corpus.CHECKED_COUNTERS.get(hir.base_name)
    if counter:
        _, name = counter
        if name == HENSEL:
            loop, = (aux for aux in mir.aux_defs if aux.base_name == name)
            body = emit_hensel(loop)
        elif name == FULL:
            body = emit_full(mir, "sourceFull")
        else:
            raise ValueError(f"{label}: unknown counter {name}")
        if body.count("CheckedInt.increment32 ") != 1:
            raise ValueError(f"{label}: missing or duplicated proved successor")
    yield from arithmetic(ast, checked, proved_step=counter is not None)
    yield from obligations(hir, "pass5")
    yield from mir_sites(mir)


def roots():
    for name in sorted(corpus.TRANSLATION_SCOPE):
        if name == "factorize":
            instances = sorted(corpus._get_factorize_instances(), key=lambda item: item[0])
            if [s for s, _ in instances] != ["grlex", "lex", "upoly"]:
                raise ValueError("incomplete factorize instances")
            for suffix, ast in instances:
                yield f"corpus/{name}_{suffix}", ast
        else:
            yield f"corpus/{name}", json.loads((corpus.AST_CACHE / f"{name}.json").read_text())

    # Account for the additional current-source routes even where a function
    # also occurs under another pipeline or template instantiation.
    with ThreadPoolExecutor(max_workers=4) as pool:
        for name, ast in zip(hensel.SOURCE_NAMES, pool.map(hensel.current_ast, hensel.SOURCE_NAMES)):
            yield f"hensel/{name}", ast
        for name, ast in zip(vh.NAMES, pool.map(vh.source_ast, vh.NAMES)):
            yield f"vanhoeij/{name}", ast


def generated_comments(directory):
    for path in sorted(directory.glob("*.lean")):
        owner = "<module>"
        for line in path.read_text().splitlines():
            if match := re.match(r"^(?:partial )?def (\S+)", line):
                owner = match[1]
            if re.search(r"--\s*require\b", line):
                yield f"comment {path.name} {owner} {line.strip()}"


def collect():
    for label, ast in roots():
        hir = corpus.lower_to_hir(ast)
        yield from inventory(label, ast, hir, corpus.hir_to_mir(hir))
    for name in gcd.METHOD_ROOTS:
        yield from inventory(f"gcd/{name}", *gcd.method_stages(name))
    yield "[generated]"
    yield from generated_comments(corpus.OUT.parent)


def compare(expected, actual):
    if actual != expected:
        diff = unified_diff(expected.splitlines(), actual.splitlines(),
                            "reviewed", "current", lineterm="")
        raise ValueError("UB inventory changed, review the affected sites\n" + "\n".join(diff))


if __name__ == "__main__":
    current = "\n".join(collect()) + "\n"
    if sys.argv[1:] == ["--print"]:
        print(current, end="")
    elif not sys.argv[1:]:
        compare(FIXTURE.read_text(), current)
        print("PASS: arithmetic, Pass 5, MIR and generated obligations match the reviewed inventory")
    else:
        raise SystemExit("usage: check_ub_inventory.py [--print]")
