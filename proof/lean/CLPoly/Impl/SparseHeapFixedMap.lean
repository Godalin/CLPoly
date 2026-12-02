/- Fixed entry observations only. Choice is justified by the actual full domain;
   there is no bucket at the virtual index n and no default lookup. -/
import CLPoly.Impl.SparseHeapPath
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapFixedMap
open SparseDivState SparseHeapStep SparseHeapRelations SparseHeapOwnerRelocate SparseHeapPath

def fullShape (n : Nat) : Shape := ⟨n, none, none, none⟩

structure FixedHeap (st : SparseHeapStep.State) (n : Nat) where
  old : Ownership st (fullShape n)
  noCandidate : old.candidate = none
  order : OrderedOutside old []

theorem domain {st : SparseHeapStep.State} {n : Nat} (h : FixedHeap st n) :
    h.old.owners.map Prod.fst = List.range n := by
  have he : ownedIndices (fullShape n) = List.range n := by
    unfold ownedIndices fullShape
    change (List.range n).filter (fun _ => true) = List.range n
    exact List.filter_eq_self.mpr (by intro k hk; rfl)
  exact h.old.domain.trans he

theorem exists_bucket {st : SparseHeapStep.State} {n k : Nat} (h : FixedHeap st n)
    (hk : k < n) : ∃ b, (k,b) ∈ h.old.owners := by
  have hm : k ∈ h.old.owners.map Prod.fst := by rw [domain h]; exact List.mem_range.mpr hk
  obtain ⟨ib, hi, he⟩ := List.mem_map.mp hm
  exact ⟨ib.2, by simpa [← he] using hi⟩

theorem bucket_unique {st : SparseHeapStep.State} {n k : Nat} (h : FixedHeap st n)
    {b c : Bucket} (hb : (k,b) ∈ h.old.owners) (hc : (k,c) ∈ h.old.owners) : b = c := by
  have hn : (h.old.owners.map Prod.fst).Nodup := by rw [domain h]; exact List.nodup_range
  exact congrArg Prod.snd (index_unique hn hb hc rfl)

noncomputable def bucket {st : SparseHeapStep.State} {n : Nat} (h : FixedHeap st n)
    (k : Nat) (hk : k < n) : Bucket := Classical.choose (exists_bucket h hk)

theorem bucket_member {st : SparseHeapStep.State} {n : Nat} (h : FixedHeap st n)
    (k : Nat) (hk : k < n) : (k, bucket h k hk) ∈ h.old.owners :=
  Classical.choose_spec (exists_bucket h hk)

theorem lookup_eq {st : SparseHeapStep.State} {n k : Nat} (h : FixedHeap st n)
    (hk : k < n) {b : Bucket} (hb : (k,b) ∈ h.old.owners) : b = bucket h k hk :=
  bucket_unique h hb (bucket_member h k hk)

theorem witness_irrelevant {st : SparseHeapStep.State} {n k : Nat} (h : FixedHeap st n)
    (hk hk' : k < n) : bucket h k hk = bucket h k hk' :=
  bucket_unique h (bucket_member h k hk) (bucket_member h k hk')

theorem actual_slot {st : SparseHeapStep.State} {n : Nat} (h : FixedHeap st n)
    (k : Nat) (hk : k < n) : ∃ u : UInt64, u.toNat = k ∧
    readHeap st.memory st.heap u = .ok (bucket h k hk).head :=
  h.old.slot _ (bucket_member h k hk)

theorem actual_chain {st : SparseHeapStep.State} {n : Nat} (h : FixedHeap st n)
    (k : Nat) (hk : k < n) : BucketRep st.memory (bucket h k hk) :=
  h.old.chains _ (bucket_member h k hk)

theorem parent_key {st : SparseHeapStep.State} {n k : Nat} (h : FixedHeap st n)
    (hk : k < n) (hp : 0 < k) :
    (bucket h (parentNat k) (by have := parentNat_lt hp; omega)).key ≥ (bucket h k hk).key := by
  have hpar : parentNat k < n := by have := parentNat_lt hp; omega
  exact h.order (parentNat k, bucket h _ hpar) (k, bucket h k hk)
    (bucket_member h _ hpar) (bucket_member h k hk) hp rfl (by simp)

theorem ancestor_key {st : SparseHeapStep.State} {n x a : Nat} {xs : List Nat}
    (h : FixedHeap st n) (path : UpPath x a xs) (hx : x < n) :
    (bucket h a (by have := endpoint_le path; omega)).key ≥ (bucket h x hx).key := by
  induction path with
  | here => exact Int64.le_refl _
  | step x a tail hp hr ih =>
    have hpar : parentNat x < n := by have := parentNat_lt hp; omega
    exact Int64.le_trans (parent_key h hx hp) (ih hpar)

theorem root_dominates {st : SparseHeapStep.State} {n k : Nat}
    (h : FixedHeap st n) (hk : k < n) :
    (bucket h 0 (by omega)).key ≥ (bucket h k hk).key := by
  obtain ⟨xs, hp⟩ := exists_zero k
  exact ancestor_key h hp hk

end CLPoly.Impl.SparseHeapFixedMap
