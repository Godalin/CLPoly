/- S2b-6: ghost finite ancestry only; not an executable helper runner.
   Proof decomposition: supervisor simulated review S2b-5/R1. -/
import CLPoly.Impl.SparseHeapRootRound
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapPath
open SparseHeapRelations SparseHeapStep

theorem nonempty {x a : Nat} {xs : List Nat} (h : UpPath x a xs) : xs ≠ [] := by
  cases h <;> simp

theorem starts {x a : Nat} {xs : List Nat} (h : UpPath x a xs) :
    ∃ tail, xs = x :: tail := by cases h <;> exact ⟨_, rfl⟩

theorem endpoint_mem {x a : Nat} {xs : List Nat} (h : UpPath x a xs) : a ∈ xs := by
  induction h with
  | here => simp
  | step x a tail hp hr ih => exact List.mem_cons_of_mem _ ih

theorem member_le {x a k : Nat} {xs : List Nat} (h : UpPath x a xs)
    (hk : k ∈ xs) : k ≤ x := by
  induction h with
  | here => simp only [List.mem_singleton] at hk; omega
  | step x a tail hp hr ih =>
    rcases List.mem_cons.mp hk with he | ht
    · omega
    · have := ih ht; have := parentNat_lt hp; omega

theorem endpoint_le {x a : Nat} {xs : List Nat} (h : UpPath x a xs) : a ≤ x :=
  member_le h (endpoint_mem h)

theorem descending {x a : Nat} {xs : List Nat} (h : UpPath x a xs) :
    xs.Pairwise (· > ·) := by
  induction h with
  | here => simp
  | step x a tail hp hr ih =>
    apply List.pairwise_cons.mpr
    refine ⟨?_, ih⟩
    intro k hk
    have := member_le hr hk; have := parentNat_lt hp; omega

theorem nodup {x a : Nat} {xs : List Nat} (h : UpPath x a xs) : xs.Nodup :=
  (descending h).imp (by intro a b hab; omega)

theorem unique {x a : Nat} {xs ys : List Nat}
    (h : UpPath x a xs) (g : UpPath x a ys) : xs = ys := by
  induction h generalizing ys with
  | here x =>
    cases g with
    | here => rfl
    | step x a tail hp hr =>
      have := endpoint_le hr; have := parentNat_lt hp; omega
  | step x a tail hp hr ih =>
    cases g with
    | here => have := endpoint_le hr; have := parentNat_lt hp; omega
    | step _ _ other _ rest => exact congrArg (List.cons x) (ih rest)

theorem exists_zero (x : Nat) : ∃ xs, UpPath x 0 xs := by
  induction x using Nat.strongRecOn with
  | ind x ih =>
    by_cases hx : x = 0
    · subst x; exact ⟨[0], .here 0⟩
    · have hp : 0 < x := by omega
      obtain ⟨tail, ht⟩ := ih (parentNat x) (parentNat_lt hp)
      exact ⟨x :: tail, .step x 0 tail hp ht⟩

/-- A real member splits a deterministic path into two paths; no default index. -/
theorem split_member {x a k : Nat} {xs : List Nat} (h : UpPath x a xs)
    (hk : k ∈ xs) : ∃ pre post,
    xs = pre ++ k :: post ∧ UpPath x k (pre ++ [k]) ∧ UpPath k a (k :: post) := by
  induction h with
  | here x =>
    have he : k = x := by simpa using hk
    subst k; exact ⟨[], [], rfl, .here x, .here x⟩
  | step x a tail hp hr ih =>
    rcases List.mem_cons.mp hk with he | ht
    · subst k; exact ⟨[], tail, rfl, .here x, .step x a tail hp hr⟩
    · obtain ⟨pre, post, he, hl, hu⟩ := ih ht
      exact ⟨x :: pre, post, by simp [he], .step x k _ hp hl, hu⟩

/-- Decomposition at an adjacent edge (including the virtual first slot). -/
theorem adjacent {x a c d : Nat} {xs pre post : List Nat}
    (h : UpPath x a xs) (he : xs = pre ++ c :: d :: post) :
    0 < c ∧ parentNat c = d ∧ UpPath d a (d :: post) := by
  induction pre generalizing x xs with
  | nil =>
    simp only [List.nil_append] at he
    subst xs
    cases h with
    | step _ _ _ hp hr =>
      obtain ⟨tail, ht⟩ := starts hr
      have hd : parentNat c = d := by simpa using (congrArg List.head? ht).symm
      subst d; exact ⟨hp, rfl, hr⟩
  | cons b pre ih =>
    simp only [List.cons_append] at he
    cases h with
    | here => simp at he
    | step _ _ _ _ hr =>
      have ht := (List.cons.inj he).2
      exact ih hr ht

theorem child_cases {t d : Nat} (ht : 0 < t) (hp : parentNat t = d) :
    t = 2*d+1 ∨ t = 2*d+2 := by
  unfold parentNat at hp
  omega

/-- If t occurs strictly below c on the upward path, its parent is at least c.
    The nonempty suffix after t is essential: endpoints are not dereferenced. -/
theorem parent_ge_later {x a t c : Nat} {xs pre mid post : List Nat}
    (h : UpPath x a xs) (he : xs = pre ++ t :: (mid ++ c :: post)) :
    c ≤ parentNat t := by
  induction pre generalizing x xs with
  | nil =>
    simp only [List.nil_append] at he
    cases h with
    | here => simp at he
    | step _ _ _ _ hr =>
      have hx := (List.cons.inj he).1
      subst x
      have ht := (List.cons.inj he).2
      apply member_le hr
      rw [ht]; simp
  | cons b pre ih =>
    simp only [List.cons_append] at he
    cases h with
    | here => simp at he
    | step _ _ _ _ hr =>
      have ht := (List.cons.inj he).2
      exact ih hr ht

/-- Every element before c has parent ≥ c. This is the side-child exclusion
    used on an already-moved prefix, not a claim that H₀(virtual n) exists. -/
theorem prefix_parent_ge {x a c t : Nat} {pre post : List Nat}
    (h : UpPath x a (pre ++ c :: post)) (ht : t ∈ pre) : c ≤ parentNat t := by
  obtain ⟨left, right, he⟩ := List.mem_iff_append.mp ht
  apply parent_ge_later (pre := left) (mid := right) (post := post) h
  simp [he]

theorem side_child_not_prefix {x a c d t : Nat} {pre post : List Nat}
    (h : UpPath x a (pre ++ c :: d :: post))
    (ht : parentNat t = d) : t ∉ pre := by
  intro hm
  have hge := prefix_parent_ge h hm
  have hc := adjacent h rfl
  have hd := parentNat_lt hc.1
  rw [hc.2.1] at hd
  omega

theorem side_child_not_moved {x a c d t : Nat} {pre post : List Nat}
    (h : UpPath x a (pre ++ c :: d :: post))
    (ht : parentNat t = d) (hne : t ≠ c) : t ∉ pre ++ [c] := by
  simp only [List.mem_append, List.mem_singleton, not_or]
  exact ⟨side_child_not_prefix h ht, hne⟩

theorem ends {x a : Nat} {xs : List Nat} (h : UpPath x a xs) :
    ∃ pre, xs = pre ++ [a] := by
  induction h with
  | here => exact ⟨[], rfl⟩
  | step x a tail hp hr ih =>
    obtain ⟨pre, he⟩ := ih
    exact ⟨x :: pre, by simp [he]⟩

theorem tail_below_virtual {n a : Nat} {tail : List Nat}
    (h : UpPath n a (n :: tail)) {k : Nat} (hk : k ∈ tail) : k < n := by
  have hp := List.pairwise_cons.mp (descending h)
  exact hp.1 k hk

end CLPoly.Impl.SparseHeapPath
