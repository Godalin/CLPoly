/- S2b-7 ghost prefix advancement, approved supervisor simulated S2b-6/R1. -/
import CLPoly.Impl.SparseHeapRootInvariant
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapProgress
open SparseHeapStep SparseHeapRelations SparseHeapPath SparseHeapRootInvariant

theorem suffix {x a h : Nat} {xs pre post : List Nat} (p : UpPath x a xs)
    (he : xs = pre ++ h :: post) : UpPath h a (h :: post) := by
  induction pre generalizing x xs with
  | nil =>
    simp only [List.nil_append] at he
    subst xs
    obtain ⟨tail, ht⟩ := starts p
    have hx : h = x := (List.cons.inj ht).1
    simpa only [hx] using p
  | cons b pre ih =>
    cases p with
    | here => simp at he
    | step _ _ _ _ hr => exact ih hr (List.cons.inj he).2

theorem prefix_successor_aux {x a h k : Nat} {xs pre post : List Nat}
    (p : UpPath x a xs) (he : xs = pre ++ h :: post) (hk : k ∈ pre) :
    parentNat k ∈ pre ∨ parentNat k = h := by
  induction pre generalizing x xs with
  | nil => simp at hk
  | cons b pre ih =>
    cases p with
    | here => simp at he
    | step x a tail positive hr =>
      have hx : x = b := (List.cons.inj he).1
      subst x
      have ht := (List.cons.inj he).2
      rcases List.mem_cons.mp hk with he | hm
      · subst k
        obtain ⟨rest, hs⟩ := starts hr
        have hh := ht.symm.trans hs
        cases pre with
        | nil => right; exact (List.cons.inj hh).1.symm
        | cons c rest =>
          left
          have he : c = parentNat b := (List.cons.inj hh).1
          simp [← he]
      · rcases ih hr ht hm with hm | he
        · exact Or.inl (List.mem_cons_of_mem _ hm)
        · exact Or.inr he

theorem prefix_successor {x a h k : Nat} {pre post : List Nat}
    (p : UpPath x a (pre ++ h :: post)) (hk : k ∈ pre) :
    parentNat k ∈ pre ∨ parentNat k = h := prefix_successor_aux p rfl hk

theorem positive_zero_path {x : Nat} {xs : List Nat} (h : UpPath x 0 xs) (hp : 0 < x) :
    ∃ tail, xs = x :: parentNat x :: tail := by
  cases h with
  | here => omega
  | step x _ tail hx hr =>
    obtain ⟨rest, he⟩ := starts hr
    exact ⟨rest, by rw [he]⟩

theorem remaining_eq {n : Nat} (p : Progress n) (hp : 0 < p.hole) :
    p.remaining = parentNat p.hole :: p.remaining.tail := by
  have hs := suffix p.path rfl
  obtain ⟨tail, ht⟩ := positive_zero_path hs hp
  have hr := (List.cons.inj ht).2
  simp only [hr, List.tail_cons]

def advance {n : Nat} (p : Progress n) (hp : 0 < p.hole) : Progress n where
  moved := p.moved ++ [p.hole]
  hole := parentNat p.hole
  remaining := p.remaining.tail
  path := by
    have h := p.path
    rw [remaining_eq p hp] at h
    simpa only [List.append_assoc, List.singleton_append] using h

theorem source_not_moved {n : Nat} (p : Progress n) (hp : 0 < p.hole) :
    parentNat p.hole ∉ p.moved := by
  intro hm
  have h := (List.pairwise_append.mp (descending p.path)).2.2 _ hm p.hole (by simp)
  have := parentNat_lt hp
  omega

theorem source_bound {n : Nat} (p : Progress n) (hp : 0 < p.hole) :
    parentNat p.hole < n := by
  have := parentNat_lt hp
  have := progress_hole_bound p
  omega

theorem origin_at_hole {n : Nat} (p : Progress n) :
    origin (p.moved ++ [p.hole]) p.hole = parentNat p.hole := by simp [origin]

theorem origin_other {n k : Nat} (p : Progress n) (hk : k ≠ p.hole) :
    origin (p.moved ++ [p.hole]) k = origin p.moved k := by simp [origin, hk]

theorem origin_source {n : Nat} (p : Progress n) (hp : 0 < p.hole) :
    origin p.moved (parentNat p.hole) = parentNat p.hole := by
  simp [origin, source_not_moved p hp]

theorem moved_parent {n k : Nat} (p : Progress n) (hk : k ∈ p.moved) :
    parentNat k ∈ p.moved ∨ parentNat k = p.hole := prefix_successor p.path hk

theorem moved_positive {n k : Nat} (p : Progress n) (hk : k ∈ p.moved) : 0 < k := by
  have := (List.pairwise_append.mp (descending p.path)).2.2 _ hk p.hole (by simp)
  omega

end CLPoly.Impl.SparseHeapProgress
