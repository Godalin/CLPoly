import CLPoly.Refinement.Pass8FactorZpPath

/-! Reviewed types for the operation contracts. Changing hypotheses requires
independent review. Use @ to expose implicit parameters of the proof terms. -/

set_option autoImplicit false
-- The names of hypotheses are retained to compare full source statements.
set_option linter.unusedVariables false

namespace Refinement.Pass8Requirements

open CLPoly.Math
open Refinement.StrictDDF
open Refinement.StrictFactorZp
open Generated.StrictDDF (_loop___ddf_Zp_0_ir)
open Generated.StrictSquarefreeZp
open Refinement.StrictSquarefreeEntry
open CLPoly.Impl.StrictPolynomialGCDRefinement
open CLPoly.Impl.StrictWordArithmetic

example : ∀ (f out : SparsePolyZp) (run : StrictDDF.strictMakeMonicIR f = .ok out),
    Generated.StrictDDF.Requirements.makeMonicHead f :=
  @makeMonicHead

example : ∀ {this : DenseUPolyZp}
    {original : Polynomial (ZMod this._p.toNat)} {d : UInt64} {f h : SparsePolyZp}
    {result : Array (SparsePolyZp × UInt64)} {prime : UInt64}
    (inv : StrictDDF.DDFLoopInvariant this original d f h result prime)
    [Fact (Nat.Prime this._p.toNat)],
    Generated.StrictDDF.Requirements.powmodHead f :=
  @powmodHead

example : ∀ {this : DenseUPolyZp}
    {original : Polynomial (ZMod this._p.toNat)} {d : UInt64} {f h : SparsePolyZp}
    {result : Array (SparsePolyZp × UInt64)} {prime : UInt64}
    (inv : StrictDDF.DDFLoopInvariant this original d f h result prime),
    Generated.StrictDDF.Requirements.twiceDegree d :=
  @twiceDegree

example : ∀ {this : DenseUPolyZp}
    {original : Polynomial (ZMod this._p.toNat)} {d : UInt64} {f h : SparsePolyZp}
    {result : Array (SparsePolyZp × UInt64)} {prime : UInt64}
    (inv : StrictDDF.DDFLoopInvariant this original d f h result prime)
    [Fact (Nat.Prime this._p.toNat)] (positive : 0 < get_deg f),
    Generated.StrictDDF.Requirements.outputDegree
      (Generated.StrictDDF.__upoly_make_monic_ir f).2 :=
  @outputDegree

example : ∀ (f : SparsePolyZp) (out : Array (SparsePolyZp × UInt64))
    (run : Generated.StrictDDF.__ddf_Zp_raw_ir f = .ok out),
    Generated.StrictDDF.Requirements.ddfHead f :=
  @ddfHead

example : Generated.StrictEDF.Requirements.exponentDivisor :=
  @exponentDivisor

example : ∀ {State : Type} (ops : Generated.StrictFactorZp.FactorZpRawOps State)
    (rng : State) (f : SparsePolyZp) (out : Zp × Array (SparsePolyZp × UInt64))
    (run : Generated.StrictFactorZp.__factor_Zp_raw_ir ops rng f = .ok out),
    Generated.StrictFactorZp.Requirements.constantHead f :=
  @constantHead

example : ∀ {State : Type} (ops : Generated.StrictSelectPrime.SelectPrimeRawOps State)
    (term : Generated.StrictSelectPrime.PrimeEnumerationTermination ops)
    (rng : State) (large : Bool) (f : SparsePolyZZ) (out : PrimeSelectionResult)
    (run : Generated.StrictSelectPrime.__select_prime_raw_ir ops term rng large f = .ok out),
    Generated.StrictSelectPrime.Requirements.selectionHead f :=
  @selectionHead

example : ∀ (pn : UInt64) (norm : CLPoly.Impl.StrictWordArithmetic.limbBase / 2 ≤ pn.toNat),
    Generated.StrictGCD.Requirements.preinverse pn :=
  @preinverse

example : ∀ (b : UInt64)
    (valid : Generated.StrictGCD.Requirements.firstRemainder b ∨
             Generated.StrictGCD.Requirements.nextRemainder b),
    Generated.StrictGCD.Requirements.quotient b :=
  @quotient

example : ∀ (p : UInt64) (hp : p ≠ 0),
    Generated.StrictGCD.Requirements.modulus p :=
  @modulus

example : ∀ (c : UInt64) (active : (c != 0) = true),
    Generated.StrictGCD.Requirements.nextRemainder c :=
  @nextRemainder

example : ∀ (i : UInt64) (hi : 0 < i.toNat),
    Generated.StrictGCD.Requirements.firstRemainder i :=
  @firstRemainder

example : ∀ (lo hi : UInt64),
    Generated.StrictGCD.Requirements.mulCarry lo hi :=
  @mulCarry

example : ∀ (lo hi : UInt64),
    Generated.StrictGCD.Requirements.highCarry lo hi :=
  @highCarry

example : ∀ (lo hi : UInt64),
    Generated.StrictGCD.Requirements.lowCarry lo hi :=
  @lowCarry

example : ∀ (term : UMonomial × Zp),
    Generated.StrictSquarefreeZp.Requirements.rootDegree term :=
  @rootDegree

example : ∀ (f : SparsePolyZp) (i : Nat) (hi : i < f.size)
    (bound : ∀ term ∈ f.toList, term.1.deg < 2 ^ 63) (p : UInt64),
    Generated.StrictSquarefreeZp.Requirements.rootQuotient f[i]! p :=
  @rootQuotient

example : ∀ (p : Nat) [hp : Fact (Nat.Prime p)] (f : SparsePolyZp)
    (hne : 0 < f.size) (canonical : SparsePolyZp.Canonical p f),
    Generated.StrictSquarefreeZp.Requirements.rootPrime (SparsePolyZp.front! f).2.prime :=
  @rootPrime

example : ∀ (f out : SparsePolyZp) (run : StrictSquarefreeZp.extractPthRootIR f = .ok out),
    Generated.StrictSquarefreeZp.Requirements.rootHead f :=
  @rootHead

example : ∀ (this : DenseUPolyZp) [Fact (Nat.Prime this._p.toNat)] (f : SparsePolyZp)
    (inv : StrictSquarefreeEntry.EntryInvariant this f),
    Generated.StrictSquarefreeZp.Requirements.sqfHead f :=
  @sqfHead

example : ∀ (m : ZZ) (positive : 0 < m),
    Generated.Pass8HenselDivmod.Requirements.divisorOnly m :=
  @divisorOnly

example : ∀ (m : ZZ) (positive : 0 < m),
    Generated.Pass8HenselDivmod.Requirements.divisorAhead m :=
  @divisorAhead

example : ∀ (r : SparsePolyZZ) (dg : Int64)
    (active : (!r.isEmpty && decide (get_deg r ≥ dg)) = true),
    Generated.Pass8HenselDivmod.Requirements.remainderHead r :=
  @remainderHead

example : ∀ (term : Generated.StrictHensel.DivmodTermination) (f g : SparsePolyZZ)
    (m : ZZ) (out : SparsePolyZZ × SparsePolyZZ)
    (run : Generated.StrictHensel.__upoly_divmod_mod_raw_ir term f g m = .ok out),
    Generated.Pass8HenselDivmod.Requirements.divisorHead g :=
  @divisorHead

example : ∀ {α : Type} [Inhabited α] (xs : Array α) (i : Nat) (x : α)
    (active : i < xs.size),
    xs[i]! = xs[i] ∧ xs.set! i x = xs.set i x :=
  @rangeAccess

example : ∀ (this : DenseUPolyZp) [Fact (Nat.Prime this._p.toNat)]
    (f : SparsePolyZp) (d : UInt64) (inv : StrictEDF.EDFEntryInvariant this f d),
    f[0]!.2.prime = this._p :=
  @edfHead

example : ∀ (base : Nat) (xs : Array SparsePolyZZ)
    (quality : StrictRecombine.PhysicalFactorQuality base xs)
    (f : SparsePolyZZ) (mem : f ∈ xs.toList),
    0 < f.size :=
  @sortHead

example : ∀ (rows : Array Nat) (count i : Nat) (len : rows.size = count)
    (active : i < count),
    i < rows.size ∧ (rows.set! i i).size = count :=
  @iotaStep

example : ∀ (r g : SparsePolyZZ) (ri gi : Nat)
    (active : ri < r.size ∨ gi < g.size),
    (gi ≥ g.size → ri < r.size) ∧ (ri ≥ r.size → gi < g.size) ∧
    (¬ gi ≥ g.size → ¬ ri ≥ r.size → ri < r.size ∧ gi < g.size) :=
  @mergeAccess

example : ∀ (r g : SparsePolyZZ) (ri gi : Nat)
    (rlen : r.size < 2 ^ 63) (glen : g.size < 2 ^ 63)
    (hr : ri ≤ r.size) (hg : gi ≤ g.size)
    (active : Int64.ofNat ri < Int64.ofNat r.size ∨ Int64.ofNat gi < Int64.ofNat g.size),
    let i := (Int64.ofNat ri).toNatClampNeg
    let j := (Int64.ofNat gi).toNatClampNeg
    (j ≥ g.size → i < r.size) ∧ (i ≥ r.size → j < g.size) ∧
    (¬ j ≥ g.size → ¬ i ≥ r.size → i < r.size ∧ j < g.size) :=
  @mergeWords

example : ∀ (this : DenseUPolyZp) [Fact (Nat.Prime this._p.toNat)]
    (original : Polynomial (ZMod this._p.toNat))
    (d : UInt64) (f h : SparsePolyZp) (result : Array (SparsePolyZp × UInt64))
    (inv : DDFLoopInvariant this original d f h result this._p),
    DDFPath this._p d f h result (_loop___ddf_Zp_0_ir d f h result this._p).2.1 :=
  @ddfLoopPath

example : ∀ (this : DenseUPolyZp) [Fact (Nat.Prime this._p.toNat)]
    (f : SparsePolyZp)
    (canonical : SparsePolyZp.Canonical this._p.toNat f)
    (degree : ∀ term ∈ f.toList, term.1.deg < 2 ^ 62)
    (monic : (SparsePolyZp.toPoly this._p.toNat f).Monic)
    (squarefree : Squarefree (SparsePolyZp.toPoly this._p.toNat f)),
    DDFEntryPath f ∧ ∃ output,
      Generated.StrictDDF.__ddf_Zp_raw_ir f = .ok output ∧
      ddfResultToL2 this._p.toNat output = ddf (SparsePolyZp.toPoly this._p.toNat f) :=
  @ddfEntry

example : ∀ (p : Nat) [Fact (Nat.Prime p)] (f : SparsePolyZp)
    (nonempty : 0 < f.size) (canonical : SparsePolyZp.Canonical p f)
    (bound : sparseDenseLength f ≤ 2 ^ 63),
    RootPath f :=
  @rootPath

example : ∀ (ops : SQFRawOps) {source : SparsePolyZp}
    (s : YunRawState ops source),
    YunPath ops s :=
  @yunPath

example : ∀ (this : DenseUPolyZp) [Fact (Nat.Prime this._p.toNat)]
    (cfg : DensePreinvConfigured this) (s : SQFRawState (strictSQFRawOps this cfg)),
    SQFPath (strictSQFRawOps this cfg) s :=
  @sqfStatePath

example : ∀ (this : DenseUPolyZp) [Fact (Nat.Prime this._p.toNat)]
    (cfg : DensePreinvConfigured this) (f : SparsePolyZp)
    (entry : EntryInvariant this f),
    SQFPath (strictSQFRawOps this cfg) ⟨f, entry⟩ ∧ ∃ factors,
      __squarefree_Zp_raw_ir (strictSQFRawOps this cfg) f (fun _ => entry) = .ok factors ∧
      toPolyList factors this._p.toNat =
        sqfZp (SparsePolyZp.toPoly this._p.toNat f) :=
  @sqfEntry

example : ∀ {State : Type} (engine : Generated.StrictEDF.RandomEngine State)
    (this : DenseUPolyZp) [Fact (Nat.Prime this._p.toNat)]
    (state : Generated.StrictEDF.EDFState (StrictEDF.strictEDFRawOps engine this)),
    EDFCalls this state.f :=
  @edfStateCalls

example : ∀ {State : Type} (engine : Generated.StrictEDF.RandomEngine State)
    (this : DenseUPolyZp) [Fact (Nat.Prime this._p.toNat)]
    (cfg : DensePreinvConfigured this)
    (termination : Generated.StrictEDF.EDFTermination (StrictEDF.strictEDFRawOps engine this))
    (rng : State) (f : SparsePolyZp)
    (canonical : SparsePolyZp.Canonical this._p.toNat f) (nonempty : 0 < f.size)
    (bound : (SparsePolyZp.toPoly this._p.toNat f).natDegree < 2 ^ 62),
    FactorCalls this cfg f ∧ ∃ lc output,
      Generated.StrictFactorZp.__factor_Zp_raw_ir
        { makeMonic := Generated.StrictSelectPrime.makeMonic
          squarefree := strictSQFCall this cfg
          ddf := Generated.StrictDDF.__ddf_Zp_raw_ir
          edf := strictEDFCall engine this termination } rng f = .ok (lc, output) ∧
      FactorZpCorrect (SparsePolyZp.toPoly this._p.toNat f)
        (Zp.toZMod this._p.toNat lc) (factorResultToL2 this._p.toNat output) :=
  @factorEntry

end Refinement.Pass8Requirements
