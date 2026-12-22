"""Consume Strict DDF conditions at their actual execution sites."""
from textwrap import indent

from ir_types import BaseType, Call, NamedType, RequireStmt, UnaryOp, Var


def verify_heads(roots):
    inputs = {"__factor_Zp": "f", "__ddf_Zp": "f", "__upoly_make_monic": "f", "__upoly_powmod": "modpoly"}
    for root in roots:
        if (arg := inputs.get(root.base_name)) is None:
            continue
        param = Var(arg, 0, NamedType("SparsePolyZp"))
        head = UnaryOp("!", Call("Array.isEmpty", [param], None), BaseType.BOOL)
        actual = [(i, s.cond) for i, s in enumerate(root.cfg.blocks[0].stmts)
                  if isinstance(s, RequireStmt) and s.source == "assert"]
        if actual != [(0, head)]:
            raise ValueError(f"{root.base_name}: unexpected head assertion")


def edit(source, old, new):
    if source.count(old) != 1:
        raise ValueError(f"unexpected DDF fragment: {old!r}")
    return source.replace(old, new)


def checked_ddf(source):
    for fn, arg in [("__upoly_make_monic_ir", "f"), ("__upoly_powmod_ir", "modpoly"),
                    ("__ddf_Zp_ir", "f")]:
        start = source.index(f"def {fn} ")
        split = source.index(" :=", start)
        sig = source[start:split]
        signature, result = sig.rsplit(" : ", 1)
        if fn == "__ddf_Zp_ir":
            result = f"RawExec ({result})"
        source = edit(source, sig + " :=", f"{signature} (live : 0 < {arg}.size) : {result} :=")
        checks = (f"  @cpp2lean_assert (! (Array.isEmpty {arg}))\n"
                  f"  @cpp2lean_require (h_nonempty): (! (Array.isEmpty {arg}))\n")
        # The DDF entry emits two continuations before its first statement.
        at = (source.index("      bb_14 result_2\n", split) + len("      bb_14 result_2\n")
              if fn == "__ddf_Zp_ir" else source.index("\n", split) + 1)
        if not source.startswith(checks, at):
            raise ValueError(f"{fn}: missing head guards")
        source = source[:at] + source[at + len(checks):]
        index = source.index(f"(SparsePolyZp.front! {arg})", start)
        source = source[:index] + source[index:].replace(
            f"(SparsePolyZp.front! {arg})", f"({arg}[0]'live)", 1)

    idx = "__rangefor_idx_0_2"
    for i in (1, 2):
        arr = f"__rangefor_cont_0_{i}"
        if i == 2:
            source = edit(source, f"if ({idx} < (Array.size {arr})) then",
                          f"if hidx : ({idx} < (Array.size {arr})) then")
            source = edit(source, f"Array.set! {arr} {idx} term_2", f"Array.set {arr} {idx} term_2 hidx")
        source = edit(source, f"{arr}[({idx})]!", f"{arr}[{idx}]'hidx")

    loop = "_loop___ddf_Zp_0_ir"
    start = source.index("def " + loop)
    pre, body = source[:start], source[start:]
    body = edit(body, "(p_1 : UInt64) : (Int64 × SparsePolyZp × Array (SparsePolyZp × UInt64)) :=",
                "(p_1 : UInt64) : RawExec (Int64 × SparsePolyZp × Array (SparsePolyZp × UInt64)) :=")
    body = edit(body, "      default\n", "      .error .arithmeticDomain\n")
    body = edit(body, "  if true then\n"
                "    @cpp2lean_require (h_fits_int64): (((2 : UInt64) * d_2) <= (9223372036854775807 : UInt64))",
                "  if (2 : UInt64) * d_2 ≤ 9223372036854775807 then")
    body = edit(body, "      ((1 : Int64), f_star_2, result_2)\n    else\n",
                "      .ok ((1 : Int64), f_star_2, result_2)\n    else if hp : 0 < f_star_2.size then\n")
    body = edit(body, "(__upoly_powmod_ir h_2 ((p_1).toNat : Int) f_star_2)",
                "(__upoly_powmod_ir h_2 ((p_1).toNat : Int) f_star_2 hp)")
    body = edit(body, "  else\n    ((0 : Int64), f_star_2, result_2)",
                "    else .error .assertionFailure\n  else .error .arithmeticOverflow")
    for arr in ("gd_1", "f_star_2"):
        guard = f"((! (Array.isEmpty {arr})) && ((get_deg {arr}) > (0 : Int64)))"
        body = edit(body, f"if {guard} then", f"if hn : {guard} then")
        body = edit(body, f"(__upoly_make_monic_ir {arr})", f"(__upoly_make_monic_ir {arr} (positiveHead {arr} hn))")
    body = edit(body, "  let bb_14 := fun result_6 =>\n    result_6",
                "  let bb_14 := fun (result_6 : Array (SparsePolyZp × UInt64)) =>\n"
                "    (Except.ok result_6 : RawExec (Array (SparsePolyZp × UInt64)))")
    body = edit(body, "  let bb_4 := fun f_star_2 result_2 =>",
                "  let bb_4 := fun (f_star_2 : SparsePolyZp) result_2 =>")
    body = edit(body, "      @cpp2lean_require (h_nonneg): ((get_deg f_star_6) >= (0 : Int64))\n"
                "      let result_5", "      if get_deg f_star_6 ≥ 0 then\n        let result_5")
    body = edit(body, "      bb_14 result_5", "        bb_14 result_5\n      else .error .arithmeticDomain")
    name = "__loop_ret___ddf_Zp_0_1"
    call = f"({loop} d_1 f_star_1 h_1 result_1 p_1)"
    before, tail = body.split(f"  let {name} : (Int64 × SparsePolyZp × Array (SparsePolyZp × UInt64)) := {call}\n")
    body = before + f"  match {call} with\n  | .error fault => .error fault\n  | .ok {name} =>\n" + indent(tail, "  ")
    source = pre + """theorem positiveHead (f : SparsePolyZp) (h : !f.isEmpty && get_deg f > 0) :
    0 < f.size := by
  by_contra hn
  have he := Array.eq_empty_of_size_eq_zero (Nat.eq_zero_of_not_pos hn)
  simp [he] at h

""" + body
    if any(k in source for k in ("@cpp2lean_require", "@cpp2lean_assert", "front!", "]!", "Array.set!")):
        raise ValueError("unconsumed DDF condition or array operation")
    return source
