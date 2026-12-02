/- S2b-14 nonrecursive runtime packaging and pure well-founded relation.
   No ghost input, no default index, no runner. -/
import CLPoly.Impl.SparseHeapParentRound
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapParentSearchRank
open SparseDivState SparseHeapStep

inductive Kind where
  | test | update | stopped
  deriving DecidableEq, Repr

def pcKind : PC → Except AccessError Kind
  | .parentTest => .ok .test
  | .parentUpdate => .ok .update
  | .parentEqual => .ok .stopped
  | _ => .error .wrongControlPoint

def weight : Kind → Nat
  | .test => 1
  | .update | .stopped => 0

structure Ranked where
  state : SparseHeapStep.State
  index : UInt64
  iCell : state.i1 = .value index
  kind : Kind
  pcCell : pcKind state.point = .ok kind

/-- Ordinary data-only match. Invalid Cell errors agree with frozen value;
    an unsupported PC is a model packaging error, not a C++ exception. -/
def package (st : SparseHeapStep.State) : Except AccessError Ranked :=
  match hi : st.i1 with
  | .value i => match hw : pcKind st.point with
    | .ok w => .ok ⟨st,i,hi,w,hw⟩
    | .error err => .error err
  | .uninitialized => .error .uninitialized
  | .moved => .error .invalidCell
  | .released => .error .deadObject

theorem package_of {st : SparseHeapStep.State} {i : UInt64} {w : Kind}
    (hi : st.i1 = .value i) (hw : pcKind st.point = .ok w) :
    package st = .ok ⟨st,i,hi,w,hw⟩ := by
  unfold package
  split
  · rename_i j hj
    have he : j = i := Cell.value.inj (hj.symm.trans hi)
    subst j
    split
    · rename_i v hv
      have he : v = w := Except.ok.inj (hv.symm.trans hw)
      subst v
      rfl
    · rename_i err herr
      cases herr.symm.trans hw
  · rename_i hc
    cases hc.symm.trans hi
  · rename_i hc
    cases hc.symm.trans hi
  · rename_i hc
    cases hc.symm.trans hi

theorem package_state {st : SparseHeapStep.State} {p : Ranked} (hp : package st = .ok p) :
    p.state = st := by
  unfold package at hp
  split at hp <;> try cases hp
  split at hp <;> cases hp <;> rfl

def measure (p : Ranked) : Nat × Nat := (p.index.toNat,weight p.kind)
def Before (a b : Ranked) : Prop := Prod.Lex (· < ·) (· < ·) (measure a) (measure b)

theorem before_wf : WellFounded Before :=
  InvImage.wf measure (Prod.lex Nat.lt_wfRel Nat.lt_wfRel).wf

/-- Both ranks are the deterministic result of packaging the actual states. -/
def Drops (before after : SparseHeapStep.State) : Prop :=
  ∃ a b : Ranked, package before = .ok a ∧ package after = .ok b ∧ Before b a

theorem drop_index {st out : SparseHeapStep.State} {i j : UInt64} {w v : Kind}
    (hi : st.i1 = .value i) (hj : out.i1 = .value j)
    (hw : pcKind st.point = .ok w) (hv : pcKind out.point = .ok v)
    (hlt : j.toNat < i.toNat) : Drops st out :=
  ⟨⟨st,i,hi,w,hw⟩,⟨out,j,hj,v,hv⟩,package_of hi hw,package_of hj hv,Prod.Lex.left (weight v) (weight w) hlt⟩

theorem drop_weight {st out : SparseHeapStep.State} {i : UInt64} {w v : Kind}
    (hi : st.i1 = .value i) (hj : out.i1 = .value i)
    (hw : pcKind st.point = .ok w) (hv : pcKind out.point = .ok v)
    (hlt : weight v < weight w) : Drops st out :=
  ⟨⟨st,i,hi,w,hw⟩,⟨out,i,hj,v,hv⟩,package_of hi hw,package_of hj hv,Prod.Lex.right i.toNat hlt⟩

theorem invalid_cell {st : SparseHeapStep.State} {err : AccessError}
    (hv : value st.i1 = .error err) : package st = .error err := by
  unfold package
  split <;> simp_all [value]

theorem package_observation {st : SparseHeapStep.State} {p : Ranked} (hp : package st = .ok p) :
    st.i1 = .value p.index ∧ pcKind st.point = .ok p.kind := by
  have hi := p.iCell
  have hk := p.pcCell
  rw [package_state hp] at hi hk
  exact ⟨hi,hk⟩

/-- The new tag refines, and does not change, the frozen parent rank observation. -/
theorem package_rank {st : SparseHeapStep.State} {p : Ranked} (hp : package st = .ok p) :
    SparseHeapParentRound.rank st = .ok (measure p) := by
  obtain ⟨hi,hk⟩ := package_observation hp
  cases hkind : p.kind <;> cases hh : st.point <;>
    simp_all [pcKind,SparseHeapParentRound.rank,value,weight,measure,
      SparseHeapEmpty.except_bind_ok,SparseHeapEmpty.except_pure]

end CLPoly.Impl.SparseHeapParentSearchRank
