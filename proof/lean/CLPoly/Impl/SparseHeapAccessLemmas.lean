/- S2b-2. Local Lean access properties only. The proof decomposition was
   approved/contributed by the supervising Agent's simulated S2b-1 review.
   No native-memory simulation or whole-helper safety claim. -/
import CLPoly.Impl.SparseHeapStep
import Lean

set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapStep
open SparseDivState

theorem bind_ok {α β : Type} {v : Except AccessError α}
    {f : α → Except AccessError β} {b : β} (h : (v >>= f) = .ok b) :
    ∃ a, v = .ok a ∧ f a = .ok b := by
  cases v with
  | error e => cases h
  | ok a => exact ⟨a, rfl, h⟩

theorem getAt_success {α : Type} {xs : Array α} {i : Nat} {x : α}
    (h : getAt xs i = .ok x) : ∃ hi : i < xs.size, xs[i] = x := by
  unfold getAt at h
  split at h
  next y hy => cases h; exact Array.getElem?_eq_some_iff.mp hy
  next hy => cases h

theorem putAt_success {α : Type} {xs ys : Array α} {i : Nat} {x : α}
    (h : putAt xs i x = .ok ys) :
    i < xs.size ∧ ys = xs.mapIdx (fun j old => if j == i then x else old) := by
  obtain ⟨old, hg, hr⟩ := bind_ok h
  exact ⟨(getAt_success hg).choose, (Except.ok.inj hr).symm⟩

theorem putAt_size {α : Type} {xs ys : Array α} {i : Nat} {x : α}
    (h : putAt xs i x = .ok ys) : ys.size = xs.size := by
  rw [(putAt_success h).2]; simp

theorem putAt_target {α : Type} {xs ys : Array α} {i : Nat} {x : α}
    (h : putAt xs i x = .ok ys) : ys[i]? = some x := by
  obtain ⟨hi, rfl⟩ := putAt_success h
  simp [Array.getElem?_eq_getElem hi]

theorem putAt_other {α : Type} {xs ys : Array α} {i j : Nat} {x : α}
    (h : putAt xs i x = .ok ys) (hne : j ≠ i) : ys[j]? = xs[j]? := by
  rw [(putAt_success h).2]
  simp only [Array.getElem?_mapIdx]
  cases xs[j]? <;> simp [hne]

theorem putAt_empty {α : Type} (i : Nat) (x : α) (ys : Array α) :
    putAt #[] i x ≠ .ok ys := by
  intro h
  have := (putAt_success h).1
  simp at this

/-- Updating a record without changing its observed identity preserves that
    identity array. This does not assert uniqueness of native addresses. -/
theorem putAt_map {α β : Type} {xs ys : Array α} {i : Nat} {x : α}
    (f : α → β) (h : putAt xs i x = .ok ys)
    (hx : ∀ old, xs[i]? = some old → f x = f old) : ys.map f = xs.map f := by
  apply Array.ext (by simp [putAt_size h])
  intro j hj hy
  have hj' : j < ys.size := by simpa using hj
  have hy' : j < xs.size := by simpa using hy
  simp only [Array.getElem_map]
  by_cases he : j = i
  · subst j
    have ht := putAt_target h
    have hv : ys[i]'hj' = x := (Array.getElem?_eq_some_iff.mp ht).choose_spec
    rw [hv]
    exact hx _ (Array.getElem?_eq_getElem (putAt_success h).1)
  · have heq := putAt_other h he
    rw [Array.getElem?_eq_getElem hj', Array.getElem?_eq_getElem hy'] at heq
    exact congrArg f (Option.some.inj heq)

/-- Successful checked resolution includes the actual table observation. -/
theorem pointerObject_slot {m : HeapMemory} {a : Address}
    {idx : Nat} {obj : PointerAllocation} {offset : UInt64}
    (h : pointerObject m a = .ok (idx, obj, offset)) :
    getAt m.pointerArrays idx = .ok obj := by
  unfold pointerObject at h
  obtain ⟨_, _, h⟩ := bind_ok h
  obtain ⟨⟨id, off⟩, _, h⟩ := bind_ok h
  dsimp only at h
  split at h
  · cases h
  · obtain ⟨_, _, h⟩ := bind_ok h
    obtain ⟨ix, _, h⟩ := bind_ok h
    obtain ⟨ob, hg, h⟩ := bind_ok h
    obtain ⟨_, _, h⟩ := bind_ok h
    cases h
    exact hg

theorem nodeObject_slot {m : HeapMemory} {a : Address}
    {idx position : Nat} {obj : NodeAllocation} {n : Node}
    (h : nodeObject m a = .ok (idx, obj, position, n)) :
    getAt m.nodes idx = .ok obj ∧ getAt obj.slots position = .ok (.value n) := by
  unfold nodeObject at h
  obtain ⟨_, _, h⟩ := bind_ok h
  obtain ⟨⟨id, off⟩, _, h⟩ := bind_ok h
  dsimp only at h
  split at h
  · cases h
  · obtain ⟨_, _, h⟩ := bind_ok h
    obtain ⟨ix, _, h⟩ := bind_ok h
    obtain ⟨ob, hg, h⟩ := bind_ok h
    obtain ⟨_, _, h⟩ := bind_ok h
    obtain ⟨count, _, h⟩ := bind_ok h
    obtain ⟨pos, _, h⟩ := bind_ok h
    obtain ⟨cell, hc, h⟩ := bind_ok h
    obtain ⟨nn, hv, h⟩ := bind_ok h
    cases h
    cases cell <;> simp_all [value]

/-- Exact nested update witness, retaining offset/count/physical checks. -/
theorem writeHeap_success {m out : HeapMemory} {a : Address} {i : UInt64} {p : Address}
    (h : writeHeap m a i p = .ok out) :
    ∃ idx obj offset count pos slots objects,
      pointerObject m a = .ok (idx, obj, offset) ∧
      value obj.count = .ok count ∧
      physicalIndex offset i count obj.slots.size = .ok pos ∧
      putAt obj.slots pos (.value p) = .ok slots ∧
      putAt m.pointerArrays idx {obj with slots := slots} = .ok objects ∧
      out = {m with pointerArrays := objects} := by
  unfold writeHeap at h
  obtain ⟨⟨idx, obj, offset⟩, hp, h⟩ := bind_ok h
  obtain ⟨count, hc, h⟩ := bind_ok h
  obtain ⟨pos, hi, h⟩ := bind_ok h
  obtain ⟨slots, hs, h⟩ := bind_ok h
  obtain ⟨objects, ho, h⟩ := bind_ok h
  cases h
  exact ⟨idx, obj, offset, count, pos, slots, objects, hp, hc, hi, hs, ho, rfl⟩

theorem setNext_success {m out : HeapMemory} {p next : Address}
    (h : setNext m p next = .ok out) :
    ∃ idx obj pos n slots objects,
      nodeObject m p = .ok (idx, obj, pos, n) ∧
      putAt obj.slots pos (.value {n with next := .value next}) = .ok slots ∧
      putAt m.nodes idx {obj with slots := slots} = .ok objects ∧
      out = {m with nodes := objects} := by
  unfold setNext at h
  obtain ⟨⟨idx, obj, pos, n⟩, hp, h⟩ := bind_ok h
  obtain ⟨slots, hs, h⟩ := bind_ok h
  obtain ⟨objects, ho, h⟩ := bind_ok h
  cases h
  exact ⟨idx, obj, pos, n, slots, objects, hp, hs, ho, rfl⟩

theorem writeHeap_frame {m out : HeapMemory} {a : Address} {i : UInt64} {p : Address}
    (h : writeHeap m a i p = .ok out) :
    out.nodes = m.nodes ∧ out.vectors = m.vectors ∧ out.currentPrime = m.currentPrime ∧
    out.pointerArrays.map (fun o => (o.objectId, o.count, o.life)) =
      m.pointerArrays.map (fun o => (o.objectId, o.count, o.life)) := by
  obtain ⟨idx, obj, off, count, pos, slots, objects, hp, _, _, _, ho, rfl⟩ := writeHeap_success h
  refine ⟨rfl, rfl, rfl, ?_⟩
  apply putAt_map _ ho
  intro old hg
  have he : old = obj := by
    have hget := pointerObject_slot hp
    unfold getAt at hget
    rw [hg] at hget
    exact Except.ok.inj hget
  subst old
  rfl

theorem setNext_frame {m out : HeapMemory} {p next : Address}
    (h : setNext m p next = .ok out) :
    out.pointerArrays = m.pointerArrays ∧ out.vectors = m.vectors ∧
    out.currentPrime = m.currentPrime ∧
    out.nodes.map (fun o => (o.objectId, o.count, o.life)) =
      m.nodes.map (fun o => (o.objectId, o.count, o.life)) := by
  obtain ⟨idx, obj, pos, n, slots, objects, hp, _, ho, rfl⟩ := setNext_success h
  refine ⟨rfl, rfl, rfl, ?_⟩
  apply putAt_map _ ho
  intro old hg
  have he : old = obj := by
    have hget := (nodeObject_slot hp).1
    unfold getAt at hget
    rw [hg] at hget
    exact Except.ok.inj hget
  subst old
  rfl

theorem writeHeap_identities {m out : HeapMemory} {a : Address} {i : UInt64} {p : Address}
    (h : writeHeap m a i p = .ok out) : identities out = identities m := by
  obtain ⟨hn, hv, _, hp⟩ := writeHeap_frame h
  have hp' := congrArg (fun xs => xs.map (fun x => x.1.serial)) hp
  simp only [Array.map_map, Function.comp_def] at hp'
  simp only [identities, hn, hv, hp']

theorem setNext_identities {m out : HeapMemory} {p next : Address}
    (h : setNext m p next = .ok out) : identities out = identities m := by
  obtain ⟨hp, hv, _, hn⟩ := setNext_frame h
  have hn' := congrArg (fun xs => xs.map (fun x => x.1.serial)) hn
  simp only [Array.map_map, Function.comp_def] at hn'
  simp only [identities, hn', hv, hp]

theorem validate_success {m : HeapMemory} (h : validate m = .ok ()) :
    (identities m).eraseDups.length = (identities m).length := by
  unfold validate at h
  dsimp only at h
  split at h
  · simpa using ‹((identities m).eraseDups.length == (identities m).length) = true›
  · cases h

/-- The exact singleton selected by uniqueIndex; no ordinal/identity conflation. -/
theorem uniqueIndex_matches {α : Type} {xs : Array α} {id : α → ObjectId}
    {wanted : ObjectId} {i : Nat} (h : uniqueIndex xs id wanted = .ok i) :
    ((List.range xs.size).filter fun j =>
      match xs[j]? with | some x => id x == wanted | none => false) = [i] := by
  unfold uniqueIndex at h
  dsimp only at h
  split at h <;> simp_all <;> assumption

theorem uniqueIndex_bound {α : Type} {xs : Array α} {id : α → ObjectId}
    {wanted : ObjectId} {i : Nat} (h : uniqueIndex xs id wanted = .ok i) :
    i < xs.size := by
  have hm : i ∈ ((List.range xs.size).filter fun j =>
      match xs[j]? with | some x => id x == wanted | none => false) := by
    rw [uniqueIndex_matches h]; simp
  exact List.mem_range.mp (List.mem_filter.mp hm).1

theorem uniqueIndex_match_iff {α : Type} {xs : Array α} {id : α → ObjectId}
    {wanted : ObjectId} {i j : Nat} (h : uniqueIndex xs id wanted = .ok i) :
    (∃ x, xs[j]? = some x ∧ id x = wanted) ↔ j = i := by
  have hm := uniqueIndex_matches h
  have he : (j ∈ ((List.range xs.size).filter fun k =>
      match xs[k]? with | some x => id x == wanted | none => false)) ↔ j = i := by
    rw [hm]; simp
  rw [← he, List.mem_filter]
  constructor
  · rintro ⟨x, hx, hid⟩
    refine ⟨List.mem_range.mpr (Array.getElem?_eq_some_iff.mp hx).choose, ?_⟩
    simp [hx, hid]
  · rintro ⟨_, hj⟩
    cases hx : xs[j]? with
    | none => simp [hx] at hj
    | some x => exact ⟨x, rfl, by simpa [hx] using hj⟩

def parentNat (x : Nat) : Nat := (x - 1) / 2

theorem parentNat_lt {x : Nat} (hx : 0 < x) : parentNat x < x := by
  unfold parentNat
  have hle : (x - 1) / 2 ≤ x - 1 := Nat.div_le_self _ _
  omega

theorem parent_machine {x : UInt64} (hx : 0 < x.toNat) :
    ((x - 1) >>> 1).toNat = parentNat x.toNat := by
  rw [UInt64.toNat_shiftRight, UInt64.toNat_sub_of_le]
  · simp [parentNat, Nat.shiftRight_eq_div_pow]
  · exact UInt64.le_iff_toNat_le.mpr (by simpa using hx)

theorem parent_zero_wrap : (((0 : UInt64) - 1) >>> 1).toNat = 2^63 - 1 := by decide

theorem slot_rank_lt {x a : Nat} (hxa : a < x) (hpa : a ≤ parentNat x) :
    parentNat x - a < x - a := by
  have := parentNat_lt (x := x) (by omega)
  omega

theorem extract_rank_lt {i j s : Nat} (hij : i < j) (hjs : j ≤ s) :
    s - j < s - i := by omega

end CLPoly.Impl.SparseHeapStep
