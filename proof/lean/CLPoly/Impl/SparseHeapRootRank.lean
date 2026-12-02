/- S2b-10 nonrecursive runtime packaging and pure well-founded relation.
   No ghost input, no default index, no runner. -/
import CLPoly.Impl.SparseHeapRootInit
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapRootRank
open SparseDivState SparseHeapStep

def pcWeight : PC → Except AccessError Nat
  | .rootTest => .ok 3 | .rootMove => .ok 2 | .rootSetI => .ok 1
  | .rootSetJ => .ok 4 | .rootStore => .ok 2 | .rootNext => .ok 1
  | .returned => .ok 0 | _ => .error .wrongControlPoint

structure Ranked where
  state : SparseHeapStep.State
  index : UInt64
  iCell : state.i = .value index
  weight : Nat
  pcCell : pcWeight state.point = .ok weight

/-- Ordinary data-only match. Invalid Cell errors agree with frozen value;
    an unsupported PC is a model packaging error, not a C++ exception. -/
def package (st : SparseHeapStep.State) : Except AccessError Ranked :=
  match hi : st.i with
  | .value i => match hw : pcWeight st.point with
    | .ok w => .ok ⟨st,i,hi,w,hw⟩
    | .error err => .error err
  | .uninitialized => .error .uninitialized
  | .moved => .error .invalidCell
  | .released => .error .deadObject

theorem package_of {st : SparseHeapStep.State} {i : UInt64} {w : Nat}
    (hi : st.i = .value i) (hw : pcWeight st.point = .ok w) :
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

def measure (p : Ranked) : Nat × Nat := (p.index.toNat,p.weight)
def Before (a b : Ranked) : Prop := Prod.Lex (· < ·) (· < ·) (measure a) (measure b)

theorem before_wf : WellFounded Before :=
  InvImage.wf measure (Prod.lex Nat.lt_wfRel Nat.lt_wfRel).wf

/-- Both ranks are the deterministic result of packaging the actual states. -/
def Drops (before after : SparseHeapStep.State) : Prop :=
  ∃ a b : Ranked, package before = .ok a ∧ package after = .ok b ∧ Before b a

theorem drop_index {st out : SparseHeapStep.State} {i j : UInt64} {w v : Nat}
    (hi : st.i = .value i) (hj : out.i = .value j)
    (hw : pcWeight st.point = .ok w) (hv : pcWeight out.point = .ok v)
    (hlt : j.toNat < i.toNat) : Drops st out :=
  ⟨⟨st,i,hi,w,hw⟩,⟨out,j,hj,v,hv⟩,package_of hi hw,package_of hj hv,Prod.Lex.left v w hlt⟩

theorem drop_weight {st out : SparseHeapStep.State} {i : UInt64} {w v : Nat}
    (hi : st.i = .value i) (hj : out.i = .value i)
    (hw : pcWeight st.point = .ok w) (hv : pcWeight out.point = .ok v)
    (hlt : v < w) : Drops st out :=
  ⟨⟨st,i,hi,w,hw⟩,⟨out,i,hj,v,hv⟩,package_of hi hw,package_of hj hv,Prod.Lex.right i.toNat hlt⟩

theorem invalid_cell {st : SparseHeapStep.State} {err : AccessError}
    (hv : value st.i = .error err) : package st = .error err := by
  unfold package
  split <;> simp_all [value]

end CLPoly.Impl.SparseHeapRootRank
