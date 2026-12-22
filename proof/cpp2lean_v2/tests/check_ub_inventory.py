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
from build_strict_edf import generate_random
from build_strict_ddf import STRICT_DDF_ROOTS
import lower_hensel_pipeline as hensel
from ir_types import BaseType, BinOp, UnaryOp, RequireStmt
from pass5_operator_resolve import clang_arithmetic, verify_execution_sites
from pass8_checked import CheckedEmitter
from pass8_binomial import verify_bound
from checked_division import verify_division
from checked_vanhoeij_sites import HELPERS, verify_helper
from build_strict_select_prime import verify_selection
from pass8_counters import verify_tree, DIAGONAL, FULL, HENSEL, emit_diagonal, emit_full, emit_hensel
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


def arithmetic(ast, checked, *, proved_step=False, raw=False, proved=False):
    for node, op, domain in clang_arithmetic(ast):
        if domain in (BaseType.NAT, BaseType.UINT32, BaseType.UINT64,
                      BaseType.UINT128, BaseType.FLOAT):
            continue
        if domain not in (BaseType.INT32, BaseType.INT64):
            raise ValueError(f"{ast['name']}: unclassified {op} on {domain}")
        status = ("proved" if proved else "proved-step" if proved_step else
                  "checked" if checked else "raw" if raw else "pending")
        yield f"clang {status} {domain.value} {op} {operands(node)}"


def obligations(obj, path):
    if isinstance(obj, RequireStmt):
        condition = emit_expr(obj.cond, EmitCtx(template=True))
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


def site_paths(obj, path):
    if isinstance(obj, RequireStmt) and obj.source != "assert":
        return
    if isinstance(obj, (BinOp, UnaryOp)) and obj.site:
        site = obj.site
        yield f"{path} #{site.index} {site.ty.value} {site.op} {emit_expr(obj, EmitCtx(template=True))}"
    if isinstance(obj, (list, tuple)):
        for i, value in enumerate(obj):
            yield from site_paths(value, f"{path}[{i}]")
    elif isinstance(obj, dict):
        for k in sorted(obj):
            yield from site_paths(obj[k], f"{path}[{k}]")
    elif is_dataclass(obj):
        for field in fields(obj):
            yield from site_paths(getattr(obj, field.name), f"{path}.{field.name}")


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
        elif name == DIAGONAL:
            loop, = (aux for aux in mir.aux_defs if aux.base_name == name)
            body = emit_diagonal(loop)
        elif name == FULL:
            body = emit_full(mir, "sourceFull")
        else:
            raise ValueError(f"{label}: unknown counter {name}")
        if body.count("CheckedInt.increment32 ") != 1:
            raise ValueError(f"{label}: missing or duplicated proved successor")
    raw = label.startswith("corpus/")
    verify_execution_sites(hir)
    verify_execution_sites(mir)
    random_step = label == "strict/__upoly_random"
    if random_step and generate_random(mir).count("CheckedInt.decrement64 ") != 2:
        raise ValueError(f"{label}: missing or duplicated proved decrement")
    proved = label in {"hensel/__binomial", "hensel/__mignotte_bound"}
    if proved:
        verify_bound(mir)
    if label in {"hensel/__hensel_tree_build_recursive", "hensel/__hensel_extract_factors",
                  "hensel/__hensel_lift_recursive"}:
        verify_tree(mir)
        proved = True
    if label == "strict/__select_prime":
        verify_selection(mir)
        proved = True
    if label == "hensel/__upoly_divmod_mod":
        verify_division(mir)
        proved = True
    if label.startswith("recombine/"):
        verify_helper(mir)
        proved = True
    yield from arithmetic(ast, checked, proved_step=counter is not None or random_step,
                          raw=raw, proved=proved)
    yield from site_paths(hir, "hir")
    yield from site_paths(mir, "ssa")
    if raw:
        # Preserve the independent inventory of the old derived conditions.
        # RawExec emits checks at operations, not detached statements.
        hir = corpus.lower_to_hir(ast)
        mir = corpus.hir_to_mir(hir)
    prefix = "reference " if raw else ""
    yield from obligations(hir, prefix + "pass5")
    for line in mir_sites(mir):
        yield prefix + line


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

    # Strict generators reuse some Corpus ASTs with different emitters.
    # A checked diagnostic definition cannot discharge a Strict operation.
    strict_cached = STRICT_DDF_ROOTS | {
        "__factor_Zp", "__select_prime", "__upoly_random", "__edf_Zp",
        "__upoly_subtract_one", "__extract_pth_root", "__squarefree_Zp",
    }
    for name in sorted(strict_cached):
        yield f"strict/{name}", json.loads((corpus.AST_CACHE / f"{name}.json").read_text())

    # Account for the additional current-source routes even where a function
    # also occurs under another pipeline or template instantiation.
    with ThreadPoolExecutor(max_workers=4) as pool:
        names = (*hensel.SOURCE_NAMES, "__hensel_step", "__upoly_mod_coeff",
                 "__upoly_divmod_mod", "__hensel_extract_factors", "__hensel_lift_recursive")
        for name, ast in zip(names, pool.map(hensel.current_ast, names)):
            yield f"hensel/{name}", ast
        for name, ast in zip(vh.NAMES, pool.map(vh.source_ast, vh.NAMES)):
            yield f"vanhoeij/{name}", ast
        for name, ast in zip(HELPERS, pool.map(vh.source_ast, HELPERS)):
            yield f"recombine/{name}", ast


def validate_generated(directory):
    """No fixture update may authorize a pending condition in Lean output."""
    for path in sorted(directory.rglob("*.lean")):
        for number, line in enumerate(path.read_text().splitlines(), 1):
            if re.search(r"--\s*(?:require\b|assert\s+side\s+effect\b)|@cpp2lean_", line):
                raise ValueError(f"{path.name}:{number}: uncompiled condition: {line.strip()}")


def collect():
    corpus.verify_aggregate_sources(corpus.TRANSLATION_SCOPE)
    for label, ast in roots():
        inline = label.startswith("corpus/") and ast["name"] != "__upoly_powmod"
        hir = corpus.lower_to_hir(ast, inline_checks=inline)
        yield from inventory(label, ast, hir, corpus.hir_to_mir(hir))
    for name in gcd.METHOD_ROOTS:
        yield from inventory(f"gcd/{name}", *gcd.method_stages(name))
    yield "[generated]"
    validate_generated(corpus.OUT.parent)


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
