"""Total lowering for loops with a proof-carrying Int32 step."""
from class_map import CHECKED_COUNTERS
from ir_types import (
    ArithmeticSite, ArrayAccess, BaseType, BinOp, Call, Cast, CondJumpTerm, FieldAccess, JumpTerm,
    LetStmt, Lit, NamedType, PairType, RequireStmt, ReturnTerm, TailCallTerm, TupleExpr,
    UnknownExpr, UnknownType, Var,
)
from pass8_codegen import EmitCtx, emit_expr, emit_params, emit_terminator, emit_type, emit_var_name

I32, U64, ZZ = BaseType.INT32, BaseType.UINT64, NamedType("ZZ")
HENSEL = CHECKED_COUNTERS["__hensel_lift"][1]
FULL = CHECKED_COUNTERS["__vanhoeij_full_precision"][1]
DIAGONAL = CHECKED_COUNTERS["__vanhoeij_try_recombine"][1]


def require(ok, detail):
    if not ok:
        raise ValueError(f"unsupported signed counter: {detail}")


def expr(node):
    return emit_expr(node, EmitCtx())


def integer(node):
    return Call("__ctor__(({a0}) : Int)", [node], ZZ)


class Blocks:
    """Consume each block once, following terminators rather than block IDs."""
    def __init__(self, func):
        require(func.cfg is not None and not func.requires, func.lean_name)
        self.remaining = dict(func.cfg.blocks)

    def take(self, index, term, *stmts):
        b = self.remaining.pop(index, None)
        require(b is not None and b.bb_id == index and isinstance(b.terminator, term)
                and tuple(map(type, b.stmts)) == stmts, f"block {index}")
        return b

    def finish(self):
        require(not self.remaining, f"unhandled blocks {sorted(self.remaining)}")


def verify_step(loop, stmt, counter):
    """A proof for any other SSA value cannot justify this addition."""
    site = ArithmeticSite(loop.base_name, 0, "+", I32)
    require(stmt.ty == stmt.var.ty == I32 and stmt.var.name == counter.name
            and stmt.var != counter
            and stmt.value == BinOp("+", counter, Lit(1, I32), I32, site),
            f"{loop.lean_name} signed unit step")


def increment(loop, stmt, counter, proof):
    verify_step(loop, stmt, counter)
    return f"(CheckedInt.increment32 {expr(stmt.value.lhs)} {proof}).val"


def power_update(stmt, power, p):
    require(stmt.ty == stmt.var.ty == ZZ and stmt.var.name == power.name
            and stmt.var != power and stmt.value == BinOp("*", power, integer(p), ZZ),
            "power update")
    return expr(stmt.value)


def loop_args(loop, name, args, result):
    require(loop.base_name == name and not loop.aux_defs
            and loop.ret_ty == PairType(BaseType.INT64, result)
            and [(p.name, p.ty) for p in loop.params] == [(v.lean_name(), v.ty) for v in args],
            f"{name} parameters")


def emit_hensel(loop):
    i, target = Var("i", 2, I32), Var("target", 4, ZZ)
    limit, p = Var("a_target", 0, I32), Var("p", 0, U64)
    loop_args(loop, HENSEL, [i, target, limit, p], ZZ)
    blocks = Blocks(loop)
    guard = blocks.take(loop.cfg.entry, CondJumpTerm).terminator
    require(guard.cond == BinOp("<", i, limit, BaseType.BOOL), "Hensel guard")
    body = blocks.take(guard.then_bb, JumpTerm, LetStmt)
    latch = blocks.take(body.terminator.target, TailCallTerm, LetStmt)
    done = blocks.take(guard.else_bb, ReturnTerm)
    blocks.finish()
    mul, step = body.stmts[0], latch.stmts[0]
    require(latch.terminator == TailCallTerm(HENSEL, [step.var, mul.var, limit, p]),
            "Hensel back edge")
    require(done.terminator.value == TupleExpr([Lit(0, BaseType.INT64), target]), "Hensel exit")
    power = power_update(mul, target, p)
    succ = increment(loop, step, i, f"(CheckedInt.notMax_of_lt {expr(i)} {expr(limit)} hmore)")
    inner = EmitCtx(indent=2)
    return f"""def {loop.lean_name} {emit_params(loop.params)} : {emit_type(loop.ret_ty)} :=
  if hmore : {expr(guard.cond)} then
    let {emit_var_name(mul.var)} : ZZ := {power}
    let {emit_var_name(step.var)} : Int32 := {succ}
{emit_terminator(latch.terminator, latch.bb_id, inner)}
  else
{emit_terminator(done.terminator, done.bb_id, inner)}
termination_by ({expr(limit)}.toInt - {expr(i)}.toInt).toNat
decreasing_by
  simp only [{expr(step.var)}, CheckedInt.increment32_exact]
  have hlt := Int32.lt_iff_toInt_lt.mp hmore
  omega"""


def full_entry(root, loop, p, target):
    require(root.base_name == "__vanhoeij_full_precision" and root.ret_ty == I32
            and [(a.name, a.ty) for a in root.params] == [("p", U64), ("target", ZZ)],
            "full precision signature")
    blocks = Blocks(root)
    start = blocks.take(root.cfg.entry, JumpTerm, RequireStmt, LetStmt, LetStmt)
    call = blocks.take(start.terminator.target, JumpTerm, LetStmt, LetStmt)
    done = blocks.take(call.terminator.target, ReturnTerm)
    blocks.finish()
    req, initial, power = start.stmts
    require(req.source == "assert" and req.cond == BinOp(">=", p, Lit(2, U64), BaseType.BOOL),
            "prime lower bound")
    require(initial.ty == I32 and initial.value == Lit(0, I32) and power.ty == ZZ
            and power.value == integer(Lit(1, I32)), "initial values")
    invoke, result = call.stmts
    require(invoke.value == Call(loop.base_name, [power.var, initial.var, p, target], loop.ret_ty)
            and result.value == FieldAccess(invoke.var, "snd", I32)
            and done.terminator.value == result.var, "precision invocation")
    return expr(power.value), expr(initial.value)


def emit_full(root, name):
    """Both Pass 8 and Strict use the source guard, throw edge and recursive state."""
    require(len(root.aux_defs) == 1, "precision loop count")
    loop = root.aux_defs[0]
    pa, exponent = Var("pa", 2, ZZ), Var("exponent", 2, I32)
    p, target = Var("p", 0, U64), Var("target", 0, ZZ)
    loop_args(loop, FULL, [pa, exponent, p, target], I32)
    start, zero = full_entry(root, loop, p, target)
    blocks = Blocks(loop)
    guard = blocks.take(loop.cfg.entry, CondJumpTerm).terminator
    require(guard.cond == BinOp("<=", pa, target, BaseType.BOOL), "power guard")
    done = blocks.take(guard.else_bb, ReturnTerm)
    require(done.terminator.value == TupleExpr([Lit(0, BaseType.INT64), exponent]), "exponent exit")
    branch = blocks.take(guard.then_bb, CondJumpTerm).terminator
    require(branch.cond == BinOp("==", exponent, Lit(2147483647, I32), BaseType.BOOL),
            "overflow guard")
    error = blocks.take(branch.then_bb, JumpTerm, LetStmt)
    ok = blocks.take(branch.else_bb, JumpTerm)
    throw = error.stmts[0].value
    # The caller checks the exception constructor against Clang before lowering.
    require(isinstance(throw, UnknownExpr) and throw.kind == "CXXThrowExpr"
            and error.terminator == ok.terminator, "overflow throw")
    body = blocks.take(ok.terminator.target, TailCallTerm, LetStmt, LetStmt)
    blocks.finish()
    mul, step = body.stmts
    require(body.terminator == TailCallTerm(FULL, [mul.var, step.var, p, target]),
            "full precision back edge")
    power = power_update(mul, pa, p)
    succ = increment(loop, step, exponent, "hmax")
    x, e = expr(pa), expr(exponent)
    return f"""def {name}Loop (p : UInt64) (hp : 2 ≤ p.toNat) (target {x} : ZZ)
    (hpa : 0 < {x}) ({e} : Int32) : RawExec Int32 :=
  if hcontinue : {x} ≤ target then
    if hmax : {expr(branch.cond.lhs)} = {expr(branch.cond.rhs)} then .error .arithmeticOverflow
    else {name}Loop p hp target {power}
      (Int.mul_pos hpa (by omega)) {succ}
  else .ok {expr(done.terminator.value.elems[1])}
termination_by (target + 1 - {x}).toNat
decreasing_by
  have hpInt : (2 : Int) ≤ p.toNat := by exact_mod_cast hp
  have hd := Int.mul_le_mul_of_nonneg_left (c := {x}) hpInt (Int.le_of_lt hpa)
  change {x} * 2 ≤ {x} * (p.toNat : Int) at hd
  simp only [ZZ] at *
  rw [Int.toNat_lt_toNat (by omega : (0 : Int) < target + 1 - {x})]
  omega

def {name} (p : UInt64) (target : ZZ) : RawExec Int32 :=
  if hp : 2 ≤ p.toNat then {name}Loop p hp target {start} (by decide) {zero}
  else .error .assertionFailure"""

def emit_diagonal(loop):
    """The source row and column must be the same guarded Int32 SSA value."""
    i, stop = Var("i", 2, I32), Var("r", 1, I32)
    matrix = Var("matrix", 2, NamedType("LLLMatrix"))
    scale = Var("scale", 1, ZZ)
    loop_args(loop, DIAGONAL, [i, matrix, stop, scale], matrix.ty)
    blocks = Blocks(loop)
    head = blocks.take(loop.cfg.entry, CondJumpTerm).terminator
    require(head.cond == BinOp("<", i, stop, BaseType.BOOL), "diagonal guard")
    body = blocks.take(head.then_bb, JumpTerm, RequireStmt, RequireStmt, LetStmt)
    proof = RequireStmt(BinOp(">=", i, Lit(0, BaseType.INT64), BaseType.BOOL),
                        "h_nonneg", "UB cast: nonneg")
    require(body.stmts[:2] == [proof, proof], "diagonal index projection")
    update = body.stmts[2]
    word = Call("__cast__({x}).toInt64.toUInt64", [i], U64)
    idx = Cast(word, U64, BaseType.NAT, "IntegralCast")
    row = Call("Array.set!", [ArrayAccess(matrix, word), idx, scale], UnknownType(""))
    require(update.value == Call("Array.set!", [matrix, idx, row], UnknownType("")),
            "diagonal assignment")
    latch = blocks.take(body.terminator.target, TailCallTerm, LetStmt)
    step, = latch.stmts
    verify_step(loop, step, i)
    require(latch.terminator == TailCallTerm(DIAGONAL, [step.var, update.var, stop, scale]),
            "diagonal back edge")
    done = blocks.take(head.else_bb, ReturnTerm)
    require(done.terminator.value == TupleExpr([Lit(0, BaseType.INT64), matrix]), "diagonal exit")
    blocks.finish()
    return """def diagonalNext (index : Nat) (h : index + 1 < 2 ^ 31) :
    {j : Nat // j = index + 1 ∧ j < 2 ^ 31} :=
  let i := Int32.ofNat index
  have he : i.toInt = index := Int32.toInt_ofNat_of_lt (by omega)
  have hm : i ≠ 2147483647 := by
    intro hmax
    rw [hmax] at he
    change (2147483647 : Int) = index at he
    omega
  let j := CheckedInt.increment32 i hm
  have hj := j.property
  ⟨j.val.toInt.toNat, by omega⟩

def diagonalRun (scale : ZZ) (stop index : Nat) (matrix : StrictRecombine.LLLMatrix)
    (limit : stop < 2 ^ 31) : RawExec StrictRecombine.LLLMatrix :=
  if hindex : index < stop then
    if hr : index < matrix.size then
      if hc : index < matrix[index].size then
        diagonalRun scale stop (diagonalNext index (by omega)).val
          (matrix.set index (matrix[index].set index scale)) limit
      else .error (.outOfBounds 1 index)
    else .error (.outOfBounds 0 index)
  else .ok matrix
termination_by stop - index
decreasing_by
  rw [(diagonalNext index (by omega)).property.1]
  omega"""
