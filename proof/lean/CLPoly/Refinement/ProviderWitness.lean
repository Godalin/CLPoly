import CLPoly.Refinement.EDFFairEngine
import CLPoly.Refinement.EDFSplitExistence
import CLPoly.Refinement.SelectPrime

/-! Non-vacuity of the actual strict EDF and prime-selection providers. -/

set_option autoImplicit false

open CLPoly.Math Generated.StrictEDF

namespace Refinement.StrictEDF

private theorem sample_nonempty (p : ℕ) [Fact (Nat.Prime p)] (r : SparsePolyZp)
    (hr : SparsePolyZp.toPoly p r ≠ 0) : r.isEmpty = false := by
  have hs := StrictSquarefreeZp.sparsePolyZp_size_pos_of_toPoly_ne_zero p r hr
  simp [Array.isEmpty, Nat.ne_of_gt hs]

/-- Before the scheduled draw, every real attempt either succeeds immediately
or consumes one complete block. At the scheduled draw it must succeed. -/
theorem fair_retry_nonempty (this : DenseUPolyZp) [hprime : Fact (Nat.Prime this._p.toNat)]
    (f : SparsePolyZp) (d : UInt64) (s : ℕ) (hv : EDFEntryInvariant this f d)
    (hleaf : ((get_deg f).toUInt64 == d) = false) (hpos : 0 < get_deg f) :
    Nonempty (RetryTrace (strictEDFRawOps Fair.engine this) f d s) := by
  have hp : 0 < this._p := by simpa using hprime.out.pos
  have hn : (SparsePolyZp.toPoly this._p.toNat f).natDegree ≠ d.toNat := by
    intro he
    have hw := StrictDDF.strict_get_deg_toUInt64_toNat this._p.toNat f
      hv.canonical hv.nonempty hv.natDegree_lt
    have heq := UInt64.toNat_inj.mp (hw.trans he)
    simp [heq] at hleaf
  obtain ⟨r, hr, hrdeg, hproper⟩ := exists_proper_sample hv.monic hv.degreePositive
    hv.squarefree hv.dPositive hv.equalDegree hn
  have hbound := StrictDDF.strict_get_deg_toNatClampNeg this._p.toNat f
    hv.canonical hv.nonempty hv.natDegree_lt
  obtain ⟨t, hit⟩ := Fair.sample_hit this._p hp (get_deg f) hpos s r
    (by rw [hbound]; exact hrdeg)
  have hb : 0 < d.toNat ∧ d.toNat < UInt64.size := ⟨hv.dPositive, d.toNat_lt_size⟩
  induction t generalizing s with
  | zero =>
    obtain ⟨a, next, ha, hc, _⟩ :=
      __upoly_random_raw_ir_canonical Fair.engine (get_deg f) this._p s hp
    have he := hit a next (by simpa using ha)
    obtain ⟨g, hg, gc, gm, gd, ge⟩ :=
      strictCandidateRun_factor Fair.engine this f d a hv hc hb
    rw [he] at ge
    have hdraw : (strictEDFRawOps Fair.engine this).random (get_deg f) f[0]!.2.prime s =
        .ok (a, next) := by rw [hv.primeMatches hv.nonempty]; exact ha
    refine ⟨.success s a next g hb hdraw
      (sample_nonempty _ a (he ▸ hr)) hg (sample_nonempty _ g gm.ne_zero) ?_⟩
    rw [strictCandidateProper_iff this f g d hv gc gm gd, ge]
    exact hproper
  | succ t ih =>
    obtain ⟨a, next, ha, hc, _⟩ :=
      __upoly_random_raw_ir_canonical Fair.engine (get_deg f) this._p s hp
    have hnext := (Fair.sample_spec this._p hp (get_deg f) hpos s a next ha).1
    have hdraw : (strictEDFRawOps Fair.engine this).random (get_deg f) f[0]!.2.prime s =
        .ok (a, next) := by rw [hv.primeMatches hv.nonempty]; exact ha
    have later : Nonempty (RetryTrace (strictEDFRawOps Fair.engine this) f d next) := by
      apply ih
      rw [hnext, add_assoc, add_comm (get_deg f).toNatClampNeg, ← Nat.mul_succ]
      exact hit
    cases hz : a.isEmpty with
    | true => exact ⟨.empty s a next hdraw hz later.some⟩
    | false =>
      obtain ⟨g, hg, _, gm, _, _⟩ :=
        strictCandidateRun_factor Fair.engine this f d a hv hc hb
      by_cases hgood : get_deg g > 0 ∧ get_deg g < get_deg f
      · exact ⟨.success s a next g hb hdraw hz hg (sample_nonempty _ g gm.ne_zero) hgood⟩
      · exact ⟨.failed s a next g hb hdraw hz hg hgood later.some⟩

/-- The state type is inhabited and the same engine works for every prime. -/
theorem edfTermination_nonempty (this : DenseUPolyZp) [Fact (Nat.Prime this._p.toNat)] :
    Nonempty (EDFTermination (strictEDFRawOps Fair.engine this)) :=
  ⟨⟨fun f d s hv hl hp => Classical.choice (fair_retry_nonempty this f d s hv hl hp)⟩⟩

end Refinement.StrictEDF

namespace Refinement.StrictDDF

/-- The review's oversized singleton is rejected before any dense allocation. -/
theorem oversized_singleton (this : DenseUPolyZp) (provider : RawMulWorkspaceProvider this) :
    let big : SparsePolyZp := #[(⟨2 ^ 64⟩, ⟨1, this._p⟩)]
    strictMulIR this big big provider = .error .arithmeticOverflow := by
  intro big
  apply strictMulIR_overflow this big big provider (by simp [big]) (by simp [big])
  left
  change ¬ (2 ^ 64 + 1 < (2 ^ 64 : ℕ))
  decide

end Refinement.StrictDDF

namespace Refinement.StrictSelectPrime

open CLPoly.Impl.StrictWordArithmetic

def freshPhysical (p : UInt64) (hp : Nat.Prime p.toNat) : CandidatePhysical p :=
  let hne : p ≠ 0 := fun he => hp.ne_zero (he ▸ rfl)
  let high : 2 ^ 63 ≤ (p <<< denseNorm p).toNat :=
    (denseNormalizedModulus_spec p hne).2.2
  let ninv := Generated.StrictGCD.dense_upoly_zp___preinvert_limb_ir (p <<< denseNorm p) high
  let arithmetic : CandidateArithmetic p := ⟨#[], ninv, denseNorm p⟩
  ⟨hp, arithmetic, ⟨hne, rfl, high, rfl⟩, StrictDDF.freshMulProvider arithmetic.dense⟩

theorem candidateRuntimeProvider_nonempty :
    Nonempty (CandidateRuntimeProvider StrictEDF.Fair.engine) := by
  refine ⟨⟨freshPhysical, ?_⟩⟩
  intro p hp
  exact Classical.choice (StrictEDF.edfTermination_nonempty (freshPhysical p hp).dense)

end Refinement.StrictSelectPrime
