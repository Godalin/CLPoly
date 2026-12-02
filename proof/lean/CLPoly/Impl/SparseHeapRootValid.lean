/- S2b-10: all ghost witnesses below stay in Prop. Runtime successor is step.
   No claim about arbitrary bare Joint at every PC, and no recursive runner. -/
import CLPoly.Impl.SparseHeapRootRank
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapRootValid
open SparseDivState SparseHeapStep SparseHeapRootInvariant SparseHeapJointRound
open SparseHeapRootFinish SparseHeapRootReturned SparseHeapRootRank
variable {initial : SparseHeapStep.State} (e : Entry initial)

def Final (out : SparseHeapStep.State) : Prop :=
  ∃ prior, ∃ h : Joint e prior .test, ∃ _hi : prior.i = .value 0, Nonempty (ReturnView h out)

inductive Active : SparseHeapStep.State → Prop
  | test {st : SparseHeapStep.State} (h : Nonempty (Joint e st .test)) : Active st
  | move {prior : SparseHeapStep.State} (h : Joint e prior .test) (i : UInt64)
      (hi : prior.i = .value i) (hp : 0 < i.toNat) :
      Active (SparseHeapRootRound.afterGuard (roundEntry h i hi hp))
  | setI {prior : SparseHeapStep.State} (h : Joint e prior .test) (i : UInt64)
      (hi : prior.i = .value i) (hp : 0 < i.toNat) :
      Active (SparseHeapRootRound.afterCopy (roundEntry h i hi hp))
  | setJ {prior : SparseHeapStep.State} (h : Joint e prior .test) (i : UInt64)
      (hi : prior.i = .value i) (hp : 0 < i.toNat) :
      Active (SparseHeapRootRound.afterSetI (roundEntry h i hi hp))
  | store {prior : SparseHeapStep.State} (h : Joint e prior .test) (hi : prior.i = .value 0) :
      Active (storeState h)
  | pending {prior : SparseHeapStep.State} (h : Joint e prior .test) (hi : prior.i = .value 0) :
      Active (pendingState h)


def Valid (st : SparseHeapStep.State) : Prop := Active e st ∨ Final e st

theorem final_index {out : SparseHeapStep.State} (hf : Final e out) :
    out.i = .value 0 ∧ out.point = .returned := by
  obtain ⟨prior,h,hi,⟨rv⟩⟩ := hf
  exact ⟨by simpa only [rv.actual,returnedState] using hi,rv.point⟩

/-- Each case proves a real Outcome, validity and strict next-step decrease.
    Witness elimination occurs only inside this proposition. -/
theorem progress {st : SparseHeapStep.State} (hs : Active e st) :
    (∃ out, step st = .next out ∧ Active e out ∧ Drops st out) ∨
    (∃ out, step st = .returned out ∧ Final e out) := by
  cases hs with
  | test hn =>
    obtain ⟨h⟩ := hn
    obtain ⟨i,hi,_,_⟩ := h.locals
    by_cases hz : i = 0
    · subst i
      left
      refine ⟨storeState h,zero_step h hi,Active.store h hi,?_⟩
      exact drop_weight hi hi (by rw [h.point]; rfl) rfl (by decide : 2 < 3)
    · have hp : 0 < i.toNat := by
        have hni : i.toNat ≠ 0 := by intro he; apply hz; exact UInt64.toNat_inj.mp he
        omega
      left
      refine ⟨SparseHeapRootRound.afterGuard (roundEntry h i hi hp),
        SparseHeapRootRound.guard_step _,Active.move h i hi hp,?_⟩
      exact drop_weight hi hi (by rw [h.point]; rfl) rfl (by decide : 2 < 3)
  | move h i hi hp =>
    left
    refine ⟨SparseHeapRootRound.afterCopy (roundEntry h i hi hp),
      SparseHeapRootRound.copy_step _,Active.setI h i hi hp,?_⟩
    exact drop_weight hi hi rfl rfl (by decide : 1 < 2)
  | setI h i hi hp =>
    left
    refine ⟨SparseHeapRootRound.afterSetI (roundEntry h i hi hp),
      SparseHeapRootRound.setI_step _,Active.setJ h i hi hp,?_⟩
    exact drop_index hi rfl rfl rfl (SparseHeapRootRound.parent_lt (roundEntry h i hi hp))
  | setJ h i hi hp =>
    left
    refine ⟨SparseHeapRootRound.afterSetJ (roundEntry h i hi hp),
      SparseHeapRootRound.setJ_step _,Active.test ⟨setJJoint h i hi hp⟩,?_⟩
    exact drop_weight rfl rfl rfl rfl (by decide : 3 < 4)
  | store h hi =>
    left
    exact ⟨pendingState h,store_step h,Active.pending h hi,
      drop_weight hi hi rfl rfl (by decide : 1 < 2)⟩
  | pending h hi =>
    right
    exact ⟨returnedState h,next_step h,_,h,hi,⟨returnView h hi⟩⟩

theorem next_valid {st out : SparseHeapStep.State} (hs : Active e st) (ht : step st = .next out) :
    Active e out ∧ Drops st out := by
  rcases progress e hs with ⟨cur,hcur,hv,hd⟩ | ⟨cur,hcur,hf⟩
  · have he : cur = out := Outcome.next.inj (hcur.symm.trans ht)
    simpa only [he] using And.intro hv hd
  · cases hcur.symm.trans ht

theorem returned_final {st out : SparseHeapStep.State} (hs : Active e st) (ht : step st = .returned out) :
    Final e out := by
  rcases progress e hs with ⟨cur,hcur,hv,hd⟩ | ⟨cur,hcur,hf⟩
  · cases hcur.symm.trans ht
  · have he : cur = out := Outcome.returned.inj (hcur.symm.trans ht)
    simpa only [he] using hf

theorem not_invalid {st bad : SparseHeapStep.State} (hs : Active e st) (err : AccessError) :
    step st ≠ .invalidModel bad err := by
  intro ht
  rcases progress e hs with ⟨cur,hcur,hv,hd⟩ | ⟨cur,hcur,hf⟩ <;> cases hcur.symm.trans ht

theorem initialized (he : initial.point = .insertEnter) :
    Active e (SparseHeapRootInit.testState e) :=
  Active.test (SparseHeapRootInit.six_steps_initialized e he).2.2.2.2.2.2

theorem active_fields {st : SparseHeapStep.State} (hs : Active e st) :
    ∃ i : UInt64, ∃ w : Nat, st.i = .value i ∧ pcWeight st.point = .ok w := by
  cases hs with
  | test hn =>
    obtain ⟨h⟩ := hn
    obtain ⟨i,hi,_,_⟩ := h.locals
    exact ⟨i,3,hi,by rw [h.point]; rfl⟩
  | move h i hi hp => exact ⟨i,2,hi,rfl⟩
  | setI h i hi hp => exact ⟨i,1,hi,rfl⟩
  | setJ h i hi hp => exact ⟨(i-1) >>> 1,4,rfl,rfl⟩
  | store h hi => exact ⟨0,2,hi,rfl⟩
  | pending h hi => exact ⟨0,1,hi,rfl⟩
theorem actual_fields {st : SparseHeapStep.State} (hs : Valid e st) :
    ∃ i : UInt64, ∃ w : Nat, st.i = .value i ∧ pcWeight st.point = .ok w := by
  rcases hs with ha | hf
  · exact active_fields e ha
  · have hv := final_index e hf
    exact ⟨0,0,hv.1,by rw [hv.2]; rfl⟩

theorem packaged {st : SparseHeapStep.State} (hs : Valid e st) :
    ∃ p : Ranked, package st = .ok p := by
  obtain ⟨i,w,hi,hw⟩ := actual_fields e hs
  exact ⟨⟨st,i,hi,w,hw⟩,package_of hi hw⟩

theorem initialized_package (he : initial.point = .insertEnter) :
    ∃ p : Ranked, package (SparseHeapRootInit.testState e) = .ok p ∧ Active e p.state := by
  obtain ⟨p,hp⟩ := packaged e (Or.inl (initialized e he))
  exact ⟨p,hp,by rw [package_state hp]; exact initialized e he⟩

theorem actual_next_rank {st out : SparseHeapStep.State} {a b : Ranked}
    (hs : Active e st) (ht : step st = .next out)
    (ha : package st = .ok a) (hb : package out = .ok b) : Before b a := by
  obtain ⟨_,⟨aa,bb,haa,hbb,hd⟩⟩ := next_valid e hs ht
  have hea : aa = a := Except.ok.inj (haa.symm.trans ha)
  have heb : bb = b := Except.ok.inj (hbb.symm.trans hb)
  simpa only [hea,heb] using hd

/-- Only the validity proof is erased; State/index/weight are actual data. -/
def Certified := {p : Ranked // Active e p.state}
def CertifiedBefore (a b : Certified e) : Prop := Before a.val b.val

theorem certified_wf : WellFounded (CertifiedBefore e) :=
  InvImage.wf Subtype.val before_wf

theorem active_not_terminal {st : SparseHeapStep.State} (hs : Active e st) : st.point ≠ .returned := by
  cases hs with
  | test hn =>
    obtain ⟨h⟩ := hn
    intro he
    have hp := h.point
    rw [he] at hp
    cases hp
  | move h i hi hp => intro he; cases he
  | setI h i hi hp => intro he; cases he
  | setJ h i hi hp => intro he; cases he
  | store h hi => intro he; cases he
  | pending h hi => intro he; cases he

theorem final_valid {out : SparseHeapStep.State} (hf : Final e out) : Valid e out := Or.inr hf

end CLPoly.Impl.SparseHeapRootValid
