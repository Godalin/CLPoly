/- S2b-13 precise nonzero/general-index owner replacement and pending candidate. -/
import CLPoly.Impl.SparseHeapEqualParent
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapEqualParent
open SparseDivState SparseHeapStep SparseHeapRelations SparseHeapEmpty SparseHeapNext SparseHeapAt SparseHeapFixedMap
variable {st : SparseHeapStep.State}

def returnedOwnership (s : Segment st) : Ownership (afterStore s) (fullShape s.n) where
  owners := returnedList s
  domain := (returned_domain s).trans (SparseHeapRootReturned.full_indices s.n).symm
  slot := by
    intro ib hi
    rcases List.mem_append.mp hi with hp | ht
    · have ho := other_member s ib (List.mem_append_left _ hp)
      obtain ⟨i,hidx,hr⟩ := s.old.slot ib ho
      have hne : i ≠ s.index := by
        intro he; apply other_index s ib (List.mem_append_left _ hp)
        rw [← hidx,he]
      exact ⟨i,hidx,(final_other_read s i hne).trans hr⟩
    · rcases List.mem_cons.mp ht with he | ht
      · subst ib; exact ⟨s.index,rfl,final_target s⟩
      · have ho := other_member s ib (List.mem_append_right _ ht)
        obtain ⟨i,hidx,hr⟩ := s.old.slot ib ho
        have hne : i ≠ s.index := by
          intro he; apply other_index s ib (List.mem_append_right _ ht)
          rw [← hidx,he]
        exact ⟨i,hidx,(final_other_read s i hne).trans hr⟩
  chains := by
    intro ib hi
    rcases List.mem_append.mp hi with hp | ht
    · exact final_other_chain s ib (List.mem_append_left _ hp)
    · rcases List.mem_cons.mp ht with he | ht
      · subst ib; exact ⟨by simp [newBucket],final_new_chain s⟩
      · exact final_other_chain s ib (List.mem_append_right _ ht)
  candidate := none
  candidateRep := by intro b h; cases h
  noDuplicate := by simpa only [Option.toList_none,List.flatMap_nil,List.append_nil] using returned_nodup s

theorem returned_inventory (s : Segment st) : Conserves (returnedOwnership s) []
    ((s.old.owners.flatMap fun ib => ib.2.members)++[st.newNode]) := by
  simpa only [Conserves,returnedOwnership,Option.toList_none,List.flatMap_nil,List.append_nil]
    using returned_inventory_list s

theorem owner_key_origin (s : Segment st) (ib : Nat × Bucket) (hi : ib ∈ returnedList s) :
    ∃ old ∈ s.old.owners, old.1 = ib.1 ∧ old.2.key = ib.2.key := by
  rcases List.mem_append.mp hi with hp | ht
  · exact ⟨ib,other_member s ib (List.mem_append_left _ hp),rfl,rfl⟩
  · rcases List.mem_cons.mp ht with he | ht
    · subst ib; exact ⟨(s.index.toNat,s.target),target_mem s,rfl,rfl⟩
    · exact ⟨ib,other_member s ib (List.mem_append_right _ ht),rfl,rfl⟩

theorem returned_order (s : Segment st) : OrderedOutside (returnedOwnership s) [] := by
  intro par child hp hc hpos hrel _
  obtain ⟨op,hop,hip,hkp⟩ := owner_key_origin s par hp
  obtain ⟨oc,hoc,hic,hkc⟩ := owner_key_origin s child hc
  have hh := s.order op oc hop hoc (by omega) (by rw [hip,hic]; exact hrel) (by simp)
  simpa only [hkp,hkc] using hh

def linkedShape (s : Segment st) : Shape := ⟨s.n,some s.index.toNat,some s.index.toNat,none⟩

theorem linked_domain (s : Segment st) :
    (s.pre++s.post).map Prod.fst = ownedIndices (linkedShape s) := by
  have hd : s.old.owners.map Prod.fst = List.range s.n := by
    rw [s.old.domain,SparseHeapRootReturned.full_indices]
  have hp : (s.pre.map Prod.fst).filter (fun k => some s.index.toNat != some k) = s.pre.map Prod.fst := by
    apply List.filter_eq_self.mpr
    intro k hk
    obtain ⟨ib,hi,rfl⟩ := List.mem_map.mp hk
    simpa using (other_index s ib (List.mem_append_left _ hi)).symm
  have ht : (s.post.map Prod.fst).filter (fun k => some s.index.toNat != some k) = s.post.map Prod.fst := by
    apply List.filter_eq_self.mpr
    intro k hk
    obtain ⟨ib,hi,rfl⟩ := List.mem_map.mp hk
    simpa using (other_index s ib (List.mem_append_right _ hi)).symm
  change _ = (List.range s.n).filter (fun k => some s.index.toNat != some k)
  rw [← hd,s.owners]
  simp only [List.map_append,List.map_cons,List.filter_append,List.filter_cons,
    bne_self_eq_false,Bool.false_eq_true,if_false,hp,ht]

theorem linked_inventory_list (s : Segment st) :
    (((s.pre++s.post).flatMap fun ib => ib.2.members)++(newBucket s).members).Perm
      ((s.old.owners.flatMap fun ib => ib.2.members)++[st.newNode]) := by
  have hh := List.Perm.append_left (s.pre.flatMap fun ib => ib.2.members)
    (List.perm_append_comm (l₁ := s.post.flatMap fun ib => ib.2.members) (l₂ := (newBucket s).members))
  apply List.Perm.trans (l₂ := (returnedList s).flatMap fun ib => ib.2.members) ?_ (returned_inventory_list s)
  simpa only [returnedList,List.flatMap_append,List.flatMap_cons,List.append_assoc] using hh

def linkedOwnership (s : Segment st) : Ownership (afterLink s) (linkedShape s) where
  owners := s.pre++s.post
  domain := linked_domain s
  slot := by
    intro ib hi
    obtain ⟨i,hidx,hr⟩ := s.old.slot ib (other_member s ib hi)
    exact ⟨i,hidx,(readHeap_writeNext s.newNode s.target.head i).trans hr⟩
  chains := linked_other_chain s
  candidate := some (newBucket s)
  candidateRep := by
    intro b hb; cases hb
    exact ⟨by simp [newBucket],linked_new_chain s⟩
  noDuplicate := by
    have hn := s.old.noDuplicate
    simp only [s.noCandidate,Option.toList_none,List.flatMap_nil,List.append_nil] at hn
    have hh := List.nodup_cons.mpr ⟨s.fresh,hn⟩
    have ht : ((s.old.owners.flatMap fun ib => ib.2.members)++[st.newNode]).Nodup :=
      (List.perm_append_comm (l₁ := [st.newNode]) (l₂ := _)).nodup_iff.mp hh
    simpa only [Option.toList_some,List.flatMap_cons,List.flatMap_nil,List.append_nil]
      using (linked_inventory_list s).nodup_iff.mpr ht

theorem linked_inventory (s : Segment st) : Conserves (linkedOwnership s) []
    ((s.old.owners.flatMap fun ib => ib.2.members)++[st.newNode]) := by
  simpa only [Conserves,linkedOwnership,Option.toList_some,List.flatMap_cons,List.flatMap_nil,List.append_nil]
    using linked_inventory_list s

theorem linked_order (s : Segment st) : OrderedOutside (linkedOwnership s) [] := by
  intro par child hp hc hpos hrel hex
  exact s.order par child (other_member s par hp) (other_member s child hc) hpos hrel hex

end CLPoly.Impl.SparseHeapEqualParent
