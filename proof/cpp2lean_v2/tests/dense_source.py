"""Portable checks for the hand-lowered dense_upoly_zp methods."""

import hashlib
import json
from pathlib import Path

from build_strict_gcd import dense_record

HEADER = Path(__file__).resolve().parents[3] / "clpoly" / "dense_upoly_zp.hh"
METADATA = {"id", "loc", "range", "mangledName", "referencedMemberDecl",
            "typeAliasDeclId", "desugaredQualType"}


def _nodes(node):
    yield node
    for child in node.get("inner", []):
        yield from _nodes(child)


def _expansion(node):
    return node.get("range", {}).get("begin", {}).get("expansionLoc", {})


def _assertion(node):
    # Darwin and glibc lower assert differently. Keep the expression from
    # the call site (including its implicit casts), not the runtime metadata.
    if node.get("kind") != "ParenExpr":
        raise ValueError("expected active assert expansion")
    conditional, = node["inner"]
    if conditional["kind"] != "ConditionalOperator":
        raise ValueError("expected conditional assert")
    test, yes, no = conditional["inner"]

    def callee(expr):
        if expr["kind"] == "CallExpr":
            return expr["inner"][0]["inner"][0]["referencedDecl"]["name"]
        return None

    if callee(no) == "__assert_fail" and test["kind"] == "CXXStaticCastExpr":
        arg, = test["inner"]
    elif callee(yes) == "__assert_rtn" and test["kind"] == "ImplicitCastExpr":
        expect, = test["inner"]
        if callee(expect) != "__builtin_expect":
            raise ValueError("unexpected Darwin assertion")
        negation, = expect["inner"][1]["inner"]
        if negation.get("opcode") != "!":
            raise ValueError("unexpected assertion polarity")
        arg, = negation["inner"][0]["inner"]
    else:
        raise ValueError("unsupported assert expansion")
    if not _expansion(arg).get("isMacroArgExpansion"):
        raise ValueError("assertion lost its source argument")
    return {"kind": "assert", "inner": [stable_ast(arg)]}


def _type(qt):
    # libc++ and libstdc++ encode constraints in different return aliases.
    # The callee, ordered arguments, their types and source text stay pinned.
    if qt.startswith(("__swap_result_t<", "typename enable_if<__and_<__not_<__is_tuple_like<")):
        return "std::swap"
    if qt.startswith(("__libcpp_remove_reference_t<", "typename std::remove_reference<")):
        return "std::move"
    if qt.startswith(("tuple<", "std::tuple<", "__enable_if_t<__assignable<")):
        return "std::tuple"
    # Both supported targets use LP64. Keep signed and unsigned distinct.
    return (qt.split(" noexcept(is_nothrow_constructible<", 1)[0]
            .replace("unsigned long long", "unsigned long")
            .replace("std::allocator<", "allocator<")
            .replace("__restrict", "").replace(" noexcept(true)", "")
            .replace(", const allocator_type &", ""))


def stable_ast(node):
    """Project the admitted compiler AST onto source-relevant properties."""
    if isinstance(node, list):
        return [stable_ast(x) for x in node]
    if not isinstance(node, dict):
        return node
    kind = node.get("kind")
    expansion = _expansion(node)
    if expansion and not expansion.get("isMacroArgExpansion"):
        return _assertion(node)
    if kind == "ExprWithCleanups":
        child, = node["inner"]
        if child["kind"] == "CXXConstructExpr" and child["type"]["qualType"].startswith("std::vector<"):
            return stable_ast(child)
    if kind == "CXXConstructExpr" and node["type"]["qualType"].startswith("std::vector<"):
        children = node["inner"]
        if children[-1]["kind"] == "CXXDefaultArgExpr":
            if children[-1]["type"]["qualType"] != "const allocator_type":
                raise ValueError("unexpected vector default argument")
            node = {**node, "inner": children[:-1]}
    if kind == "CXXMemberCallExpr" and node["inner"][0].get("name") == "data":
        # libc++ prints value_type*, libstdc++ spells out the element.
        receiver = node["inner"][0]["inner"][0]["type"]["qualType"]
        if receiver in ("std::vector<uint64_t>", "std::vector<word3>"):
            element = "unsigned long" if "uint64_t" in receiver else "clpoly::dense_upoly_zp::word3"
            if node["type"]["qualType"] == "value_type *":
                node = {**node, "type": {"qualType": element + " *"}}
    return {key: _type(value) if key == "qualType" else stable_ast(value)
            for key, value in node.items() if key not in METADATA}


def method_digest(method):
    """Bind both the written definition and the active, typed expression tree."""
    record = dense_record()
    if Path(record["loc"]["file"]).resolve() != HEADER.resolve():
        raise ValueError("unexpected dense_upoly_zp header")
    header = HEADER.read_bytes()
    span = method["range"]
    start = span["begin"]["offset"]
    stop = span["end"]["offset"] + span["end"]["tokLen"]
    pos = method["loc"]["offset"]
    if not (0 <= start <= pos < stop <= len(header)
            and header[pos:pos + method["loc"]["tokLen"]] == method["name"].encode()
            and header[stop - 1:stop] == b"}"):
        raise ValueError("invalid dense method source range")

    # The three dispatch constants live outside the method spans. Match
    # references by declaration identity before removing process-local IDs.
    refs = {n["referencedDecl"]["id"] for n in _nodes(method) if "referencedDecl" in n}
    constants = [n for n in record["inner"] if n.get("kind") == "VarDecl" and n["id"] in refs]
    payload = [header[start:stop].decode(), stable_ast(method), stable_ast(constants)]
    return hashlib.sha256(json.dumps(payload, sort_keys=True, separators=(",", ":")).encode()).hexdigest()


def check_method(method, expected):
    actual = method_digest(method)
    if actual != expected:
        raise ValueError(f"dense_upoly_zp::{method['name']} source or AST drift: "
                         f"expected {expected}, got {actual}")
