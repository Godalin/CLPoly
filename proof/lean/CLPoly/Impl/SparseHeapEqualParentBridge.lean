/- S2b-13 public interface starts from the frozen parent Cursor plus equality.
   Segment is a derived proof presentation, never an extra caller assumption. -/
import CLPoly.Impl.SparseHeapEqualParentReturn
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapEqualParent
open SparseDivState SparseHeapStep SparseHeapRelations SparseHeapEmpty SparseHeapFixedMap
variable {initial st : SparseHeapStep.State} {e : SparseHeapParent.Entry initial}

theorem equal_index_positive (r : SparseHeapParent.Cursor e st .equal)
    (hk : e.key = (bucket e.fixed r.index.toNat r.bound).key) : 0 < r.index.toNat := by
  by_cases hp : 0 < r.index.toNat
  · exact hp
  have hz : r.index.toNat = 0 := by omega
  have he : e.key = (bucket e.fixed 0 e.positive).key := by simpa only [hz] using hk
  have hl := Int64.lt_iff_toInt_lt.mp e.smaller
  rw [he] at hl
  omega

theorem segment_of_cursor (r : SparseHeapParent.Cursor e st .equal)
    (hk : e.key = (bucket e.fixed r.index.toNat r.bound).key) :
    ∃ s : Segment st, s.index = r.index ∧ s.n = e.n ∧
      s.target = bucket e.fixed r.index.toNat r.bound ∧ s.old.owners = e.fixed.old.owners := by
  cases r with
  | mk index actual bound passed path crossed pg stopped =>
    subst st
    let r : SparseHeapParent.Cursor e (SparseHeapParent.cursorState initial .equal index) .equal :=
      ⟨index,rfl,bound,passed,path,crossed,pg,stopped⟩
    have hm := bucket_member e.fixed index.toNat bound
    obtain ⟨pre,post,hs⟩ := List.mem_iff_append.mp hm
    let s : Segment (SparseHeapParent.cursorState initial .equal index) := {
      n := e.n
      size := e.size
      point := rfl
      index := index
      i1 := rfl
      bound := bound
      distinct := e.distinct
      heap := e.heap
      active := e.extent
      newNode := e.newNode
      old := SparseHeapParent.cursorOwnership r
      noCandidate := rfl
      target := bucket e.fixed index.toNat bound
      pre := pre
      post := post
      owners := hs
      mono := e.mono.trans (congrArg Cell.value hk)
      fresh := e.fresh
      order := e.fixed.order }
    exact ⟨s,rfl,rfl,rfl,rfl⟩

/-- Same actual finite three-step result; no search runner or native claim. -/
theorem cursor_three_step_return (r : SparseHeapParent.Cursor e st .equal)
    (hk : e.key = (bucket e.fixed r.index.toNat r.bound).key) :
    ∃ s : Segment st, s.index = r.index ∧ s.n = e.n ∧
      s.target = bucket e.fixed r.index.toNat r.bound ∧ s.old.owners = e.fixed.old.owners ∧
      step st = .next (afterGuard s) ∧ step (afterGuard s) = .next (afterLink s) ∧
      step (afterLink s) = .returned (afterStore s) ∧ Nonempty (ReturnSpec s (afterStore s)) ∧
      Conserves (returnedOwnership s) []
        ((e.fixed.old.owners.flatMap fun ib => ib.2.members)++[initial.newNode]) := by
  obtain ⟨s,hi,hn,ht,ho⟩ := segment_of_cursor r hk
  obtain ⟨h1,h2,h3⟩ := three_steps s
  refine ⟨s,hi,hn,ht,ho,h1,h2,h3,⟨returnSpec s⟩,?_⟩
  have hnew : st.newNode = initial.newNode := by simp only [r.actual,SparseHeapParent.cursorState]
  simpa only [ho,hnew] using returned_inventory s

end CLPoly.Impl.SparseHeapEqualParent
