/- S2b-7 full selected-domain order derived from the fixed entry map.
   No current/target order is assumed. No root-fill or runner. -/
import CLPoly.Impl.SparseHeapProgress
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapMapOrder
open SparseDivState SparseHeapStep SparseHeapRelations SparseHeapFixedMap
open SparseHeapRootInvariant SparseHeapProgress

theorem owner_bounds {initial st : SparseHeapStep.State} {e : Entry initial}
    {p : Progress e.n} (m : MapView e st p) {ib : Nat × Bucket} (hi : ib ∈ m.owners.owners) :
    ib.1 < e.n+1 ∧ ib.1 ≠ p.hole := by
  apply SparseHeapOwnerRelocate.mem_indices.mp
  rw [← SparseHeapOwnerRelocate.owned_indices]
  change ib.1 ∈ ownedIndices (SparseHeapRootRound.holeShape (e.n+1) p.hole)
  rw [← m.owners.domain]
  exact List.mem_map.mpr ⟨ib, hi, rfl⟩

theorem selected_order {initial st : SparseHeapStep.State} {e : Entry initial}
    {p : Progress e.n} (m : MapView e st p) : OrderedOutside m.owners [] := by
  intro par child hpar hchild hpos he _
  have hcBound := owner_origin_bound p m.owners child hchild
  have hpBound := owner_origin_bound p m.owners par hpar
  have hparHole := (owner_bounds m hpar).2
  rw [m.actualMap par hpar, m.actualMap child hchild]
  by_cases hc : child.1 ∈ p.moved
  · have hp : par.1 ∈ p.moved := by
      rcases moved_parent p hc with hm | hh
      · simpa only [← he] using hm
      · exact False.elim (hparHole (he.trans hh))
    have hb : par.1 < e.n := by simpa only [origin, if_pos hc, ← he] using hcBound
    have hpositive := moved_positive p hp
    simpa only [origin, if_pos hc, if_pos hp, ← he] using
      (parent_key e.fixed hb hpositive)
  · have hcb : child.1 < e.n := by simpa only [origin, if_neg hc] using hcBound
    have hedge := parent_key e.fixed hcb hpos
    by_cases hp : par.1 ∈ p.moved
    · have hpb : par.1 < e.n := by have := parentNat_lt hpos; omega
      have hpositive := moved_positive p hp
      have hparent := parent_key e.fixed hpb hpositive
      have hedge' : (bucket e.fixed par.1 hpb).key ≥ (bucket e.fixed child.1 hcb).key := by
        simpa only [← he] using hedge
      simpa only [origin, if_neg hc, if_pos hp] using Int64.le_trans hedge' hparent
    · simpa only [origin, if_neg hc, if_neg hp, ← he] using hedge

theorem joint_order {initial st : SparseHeapStep.State} {e : Entry initial}
    {ph : Phase} (h : Joint e st ph) : OrderedOutside h.map.owners [] := selected_order h.map

end CLPoly.Impl.SparseHeapMapOrder
