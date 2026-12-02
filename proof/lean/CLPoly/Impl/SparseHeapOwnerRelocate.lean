/- S2b-5 ghost owner ordering only. This does not sort the executable heap.
   Fixed-domain/order obligation approved by supervisor simulated S2b-4/R1. -/
import CLPoly.Impl.SparseHeapNextTransport
import Init.Data.List.Sort.Lemmas
import Init.Data.List.Nat.Range
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapOwnerRelocate
open SparseDivState SparseHeapRelations

def indices (n hole : Nat) : List Nat := (List.range n).filter (fun k => k != hole)
@[simp] theorem mem_indices {n hole k : Nat} : k ∈ indices n hole ↔ k < n ∧ k ≠ hole := by
  simp [indices]

theorem hole_pred (h k : Nat) : ((some h : Option Nat) != some k) = (k != h) := by
  apply Bool.eq_iff_iff.mpr
  simp [ne_comm]

theorem owned_indices (n h : Nat) : ownedIndices ⟨n, some h, none, none⟩ = indices n h := by
  simp only [ownedIndices, indices, hole_pred]

def moveIndex (i j k : Nat) : Nat := if k = j then i else k

theorem move_injective {i j a b : Nat} (ha : a ≠ i) (hb : b ≠ i)
    (he : moveIndex i j a = moveIndex i j b) : a = b := by
  unfold moveIndex at he
  split at he <;> split at he <;> simp_all

theorem moved_members {n i j x : Nat} (hi : i < n) (hj : j < i) :
    x ∈ (indices n i).map (moveIndex i j) ↔ x ∈ indices n j := by
  simp only [List.mem_map, mem_indices]
  constructor
  · rintro ⟨k, ⟨hk, hki⟩, hx⟩
    by_cases he : k = j
    · simp only [moveIndex, he, if_true] at hx
      subst x; exact ⟨hi, by omega⟩
    · simp only [moveIndex, he, if_false] at hx
      subst x; exact ⟨hk, he⟩
  · rintro ⟨hx, hxj⟩
    by_cases he : x = i
    · subst x; exact ⟨j, ⟨by omega, by omega⟩, by simp [moveIndex]⟩
    · exact ⟨x, ⟨hx, he⟩, by simp [moveIndex, hxj]⟩

theorem moved_nodup (n i j : Nat) : ((indices n i).map (moveIndex i j)).Nodup := by
  apply List.pairwise_map.mpr
  apply ((List.nodup_range : (List.range n).Nodup).filter (fun k => k != i)).imp_of_mem
  intro a b ha hb hab he
  exact hab (move_injective (mem_indices.mp ha).2 (mem_indices.mp hb).2 he)

/-- Nondecreasing duplicate-free natural lists are fixed by their membership.
    Structural list induction is unrelated to execution/termination. -/
theorem ordered_unique {xs ys : List Nat}
    (hx : xs.Pairwise (· ≤ ·)) (hy : ys.Pairwise (· ≤ ·))
    (nx : xs.Nodup) (ny : ys.Nodup) (hm : ∀ k, k ∈ xs ↔ k ∈ ys) : xs = ys := by
  induction xs generalizing ys with
  | nil =>
    cases ys with
    | nil => rfl
    | cons b bs => have := (hm b).mpr (by simp); simp at this
  | cons a as ih =>
    cases ys with
    | nil => have := (hm a).mp (by simp); simp at this
    | cons b bs =>
      have hab : a ≤ b := by
        rcases List.mem_cons.mp ((hm b).mpr (by simp)) with he | ht
        · omega
        · exact (List.pairwise_cons.mp hx).1 b ht
      have hba : b ≤ a := by
        rcases List.mem_cons.mp ((hm a).mp (by simp)) with he | ht
        · omega
        · exact (List.pairwise_cons.mp hy).1 a ht
      have he : a = b := by omega
      subst b
      have htail : ∀ k, k ∈ as ↔ k ∈ bs := by
        intro k
        constructor
        · intro hk
          rcases List.mem_cons.mp ((hm k).mp (List.mem_cons_of_mem _ hk)) with he | ht
          · subst k; exact False.elim ((List.nodup_cons.mp nx).1 hk)
          · exact ht
        · intro hk
          rcases List.mem_cons.mp ((hm k).mpr (List.mem_cons_of_mem _ hk)) with he | ht
          · subst k; exact False.elim ((List.nodup_cons.mp ny).1 hk)
          · exact ht
      exact congrArg (List.cons a) (ih (List.pairwise_cons.mp hx).2
        (List.pairwise_cons.mp hy).2 (List.nodup_cons.mp nx).2 (List.nodup_cons.mp ny).2 htail)

def leNat (a b : Nat) : Bool := a ≤ b

theorem sorted_domain {n i j : Nat} (hi : i < n) (hj : j < i) :
    (((indices n i).map (moveIndex i j)).mergeSort leNat) = indices n j := by
  have hsort := List.pairwise_mergeSort (le := leNat)
    (by intro a b c hab hbc; simp only [leNat, decide_eq_true_eq] at *; omega)
    (by intro a b; simp only [leNat, Bool.or_eq_true, decide_eq_true_eq]; omega)
    ((indices n i).map (moveIndex i j))
  apply ordered_unique
  · simpa only [leNat, decide_eq_true_eq] using hsort
  · exact List.pairwise_le_range.filter _
  · exact (List.mergeSort_perm _ leNat).nodup_iff.mpr (moved_nodup n i j)
  · exact List.nodup_range.filter _
  · intro x
    exact (List.mergeSort_perm _ leNat).mem_iff.trans (moved_members hi hj)

def relocate (i j : Nat) (owners : List (Nat × Bucket)) : List (Nat × Bucket) :=
  (owners.map fun ib => (moveIndex i j ib.1, ib.2)).mergeSort (fun a b => a.1 ≤ b.1)

theorem relocate_domain {owners : List (Nat × Bucket)} {n i j : Nat}
    (hd : owners.map Prod.fst = indices n i) (hi : i < n) (hj : j < i) :
    (relocate i j owners).map Prod.fst = indices n j := by
  unfold relocate
  rw [List.map_mergeSort (s := leNat) (by intro a ha b hb; rfl)]
  simp only [List.map_map, Function.comp_def]
  rw [show owners.map (fun x => moveIndex i j x.1) = (owners.map Prod.fst).map (moveIndex i j) by
    rw [List.map_map]; rfl, hd]
  exact sorted_domain hi hj

theorem relocate_members {owners : List (Nat × Bucket)} {i j : Nat} {ib : Nat × Bucket} :
    ib ∈ relocate i j owners ↔ ∃ old ∈ owners, ib = (moveIndex i j old.1, old.2) := by
  unfold relocate
  rw [(List.mergeSort_perm (owners.map fun ib => (moveIndex i j ib.1, ib.2))
    (fun a b : Nat × Bucket => a.1 ≤ b.1)).mem_iff]
  simp only [List.mem_map]
  constructor
  · rintro ⟨a, ha, he⟩; exact ⟨a, ha, he.symm⟩
  · rintro ⟨a, ha, he⟩; exact ⟨a, ha, he.symm⟩

theorem relocate_inventory (owners : List (Nat × Bucket)) (i j : Nat) :
    ((relocate i j owners).flatMap (fun ib => ib.2.members)).Perm
      (owners.flatMap (fun ib => ib.2.members)) := by
  have hp := (List.mergeSort_perm (owners.map fun ib => (moveIndex i j ib.1, ib.2))
    (fun a b => a.1 ≤ b.1)).flatMap_right (fun ib => ib.2.members)
  simpa only [relocate, List.flatMap_map, Function.comp_def] using hp

theorem index_unique {owners : List (Nat × Bucket)}
    (hn : (owners.map Prod.fst).Nodup) {a b : Nat × Bucket}
    (ha : a ∈ owners) (hb : b ∈ owners) (he : a.1 = b.1) : a = b := by
  induction owners with
  | nil => simp at ha
  | cons x xs ih =>
    have hp := List.nodup_cons.mp hn
    rcases List.mem_cons.mp ha with hax | hat
    · subst a
      rcases List.mem_cons.mp hb with hbx | hbt
      · exact hbx.symm
      · exact False.elim (hp.1 (List.mem_map.mpr ⟨b, hbt, he.symm⟩))
    · rcases List.mem_cons.mp hb with hbx | hbt
      · subst b
        exact False.elim (hp.1 (List.mem_map.mpr ⟨a, hat, he⟩))
      · exact ih hp.2 hat hbt

end CLPoly.Impl.SparseHeapOwnerRelocate

