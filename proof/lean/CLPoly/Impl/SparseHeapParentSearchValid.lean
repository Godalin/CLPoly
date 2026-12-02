/- S2b-14. Search stops at parentEqual, which is NOT helper returned.
   All Cursor/Entry witnesses stay inside Prop. No recursive execution. -/
import CLPoly.Impl.SparseHeapParentSearchRank
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapParentSearchValid
open SparseDivState SparseHeapStep SparseHeapParent SparseHeapParentRound SparseHeapParentSearchRank
variable {initial : SparseHeapStep.State} (e : Entry initial)

inductive Active : SparseHeapStep.State → Prop
  | test {st : SparseHeapStep.State} (h : Nonempty (Cursor e st .test)) : Active st
  | update {st : SparseHeapStep.State} (h : Nonempty (Cursor e st .update)) : Active st

def Stopped (st : SparseHeapStep.State) : Prop := Nonempty (Cursor e st .equal)
def Valid (st : SparseHeapStep.State) : Prop := Active e st ∨ Stopped e st

theorem active_fields {st : SparseHeapStep.State} (hs : Active e st) :
    ∃ i : UInt64, ∃ k : Kind, st.i1 = .value i ∧ pcKind st.point = .ok k ∧ k ≠ .stopped := by
  cases hs with
  | test hn =>
    obtain ⟨r⟩ := hn
    exact ⟨r.index,.test,by simp [r.actual,cursorState],by simp [r.actual,cursorState,phasePC,pcKind],by decide⟩
  | update hn =>
    obtain ⟨r⟩ := hn
    exact ⟨r.index,.update,by simp [r.actual,cursorState],by simp [r.actual,cursorState,phasePC,pcKind],by decide⟩

theorem stopped_fields {st : SparseHeapStep.State} (hs : Stopped e st) :
    ∃ r : Cursor e st .equal, st.i1 = .value r.index ∧ st.point = .parentEqual ∧
      e.key ≤ (SparseHeapFixedMap.bucket e.fixed r.index.toNat r.bound).key := by
  obtain ⟨r⟩ := hs
  exact ⟨r,by simp [r.actual,cursorState],by simp [r.actual,cursorState,phasePC],r.stopped rfl⟩

theorem active_not_stopped {st : SparseHeapStep.State} (ha : Active e st) (hs : Stopped e st) : False := by
  obtain ⟨i,k,hi,hk,hne⟩ := active_fields e ha
  obtain ⟨r,_,hp,_⟩ := stopped_fields e hs
  rw [hp] at hk
  exact hne (Except.ok.inj hk.symm)

/-- The single real step has exactly an active or search-stopped successor. -/
theorem progress {st : SparseHeapStep.State} (hs : Active e st) :
    ∃ out, step st = .next out ∧ ((Active e out ∧ Drops st out) ∨ Stopped e out) := by
  cases hs with
  | test hn =>
    obtain ⟨r⟩ := hn
    by_cases hg : e.key > (SparseHeapFixedMap.bucket e.fixed r.index.toNat r.bound).key
    · refine ⟨updateState r,true_step r hg,Or.inl ⟨Active.update ⟨updateCursor r hg⟩,?_⟩⟩
      exact drop_weight (i := r.index) (w := .test) (v := .update)
        (by simp [r.actual,cursorState]) (by simp [updateState,r.actual,cursorState])
        (by simp [r.actual,cursorState,phasePC,pcKind]) rfl (by decide)
    · exact ⟨equalState r,false_step r hg,Or.inr ⟨equalCursor r hg⟩⟩
  | update hn =>
    obtain ⟨r⟩ := hn
    refine ⟨nextTest r,update_step r,Or.inl ⟨Active.test ⟨nextCursor r⟩,?_⟩⟩
    exact drop_index (i := r.index) (j := (r.index-1) >>> 1) (w := .update) (v := .test)
      (by simp [r.actual,cursorState]) rfl
      (by simp [r.actual,cursorState,phasePC,pcKind]) rfl (update_decreases r)

theorem next_valid {st out : SparseHeapStep.State} (hs : Active e st) (ht : step st = .next out) :
    (Active e out ∧ Drops st out) ∨ Stopped e out := by
  obtain ⟨cur,hcur,hv⟩ := progress e hs
  have he : cur = out := Outcome.next.inj (hcur.symm.trans ht)
  simpa only [he] using hv

theorem not_invalid {st bad : SparseHeapStep.State} (hs : Active e st) (err : AccessError) :
    step st ≠ .invalidModel bad err := by
  intro ht
  obtain ⟨out,ho,_⟩ := progress e hs
  cases ho.symm.trans ht

theorem not_returned {st out : SparseHeapStep.State} (hs : Active e st) : step st ≠ .returned out := by
  intro ht
  obtain ⟨cur,hcur,_⟩ := progress e hs
  cases hcur.symm.trans ht

theorem packaged {st : SparseHeapStep.State} (hs : Valid e st) : ∃ p : Ranked, package st = .ok p := by
  rcases hs with ha | hz
  · obtain ⟨i,k,hi,hk,_⟩ := active_fields e ha
    exact ⟨⟨st,i,hi,k,hk⟩,package_of hi hk⟩
  · obtain ⟨r,hi,hp,_⟩ := stopped_fields e hz
    have hk : pcKind st.point = .ok .stopped := by rw [hp]; rfl
    exact ⟨⟨st,r.index,hi,.stopped,hk⟩,package_of hi hk⟩

theorem package_error_impossible {st : SparseHeapStep.State} (hs : Valid e st) (err : AccessError) :
    package st ≠ .error err := by
  obtain ⟨p,hp⟩ := packaged e hs
  intro he
  cases hp.symm.trans he

theorem packaged_active {st : SparseHeapStep.State} {p : Ranked}
    (ha : Active e st) (hp : package st = .ok p) : p.kind ≠ .stopped := by
  obtain ⟨i,k,hi,hk,hne⟩ := active_fields e ha
  have hpc := p.pcCell
  rw [package_state hp] at hpc
  have he : k = p.kind := Except.ok.inj (hk.symm.trans hpc)
  simpa only [← he] using hne

theorem packaged_stopped {st : SparseHeapStep.State} {p : Ranked}
    (hz : Stopped e st) (hp : package st = .ok p) : p.kind = .stopped := by
  obtain ⟨r,hi,hpt,_⟩ := stopped_fields e hz
  have hk := p.pcCell
  rw [package_state hp,hpt] at hk
  exact (Except.ok.inj hk).symm

theorem actual_next_rank {st out : SparseHeapStep.State} {a b : Ranked}
    (hs : Active e st) (ht : step st = .next out) (hv : Active e out)
    (ha : package st = .ok a) (hb : package out = .ok b) : Before b a := by
  rcases next_valid e hs ht with ⟨_,aa,bb,haa,hbb,hd⟩ | hz
  · have hea : aa = a := Except.ok.inj (haa.symm.trans ha)
    have heb : bb = b := Except.ok.inj (hbb.symm.trans hb)
    simpa only [hea,heb] using hd
  · exact False.elim (active_not_stopped e hv hz)

def Certified := {p : Ranked // Active e p.state}
def CertifiedBefore (a b : Certified e) : Prop := Before a.val b.val

theorem certified_wf : WellFounded (CertifiedBefore e) := InvImage.wf Subtype.val before_wf

theorem initialized (he : initial.point = .insertEnter) :
    Active e (SparseHeapParentInit.testState e) :=
  Active.test (SparseHeapParentInit.initialized e he).2.2.2.2

theorem initialized_package (he : initial.point = .insertEnter) :
    ∃ p : Ranked, package (SparseHeapParentInit.testState e) = .ok p ∧ Active e p.state := by
  obtain ⟨p,hp⟩ := packaged e (Or.inl (initialized e he))
  exact ⟨p,hp,by rw [package_state hp]; exact initialized e he⟩

theorem classification_stopped {st : SparseHeapStep.State} {p : Ranked}
    (hv : Valid e st) (hp : package st = .ok p) : p.kind = .stopped ↔ Stopped e st := by
  constructor
  · intro hk
    rcases hv with ha | hz
    · exact False.elim (packaged_active e ha hp hk)
    · exact hz
  · intro hz
    exact packaged_stopped e hz hp

/-- Complete four-next prefix, tied to the same packaged active state. -/
theorem prefix_packaged (he : initial.point = .insertEnter) :
    step initial = .next (SparseHeapParentInit.equalState e) ∧
    step (SparseHeapParentInit.equalState e) = .next (SparseHeapParentInit.guardState e) ∧
    step (SparseHeapParentInit.guardState e) = .next (SparseHeapParentInit.initState e) ∧
    step (SparseHeapParentInit.initState e) = .next (SparseHeapParentInit.testState e) ∧
    ∃ p : Ranked, package (SparseHeapParentInit.testState e) = .ok p ∧ Active e p.state := by
  obtain ⟨h1,h2,h3,h4⟩ := SparseHeapParentInit.four_steps e he
  exact ⟨h1,h2,h3,h4,initialized_package e he⟩

end CLPoly.Impl.SparseHeapParentSearchValid
