/- S2b-15. Exact same stopped State, with original Entry frame and heap. -/
import CLPoly.Impl.SparseHeapParentSearchEntryRun
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapParentSearchSpec
open SparseDivState SparseHeapStep SparseHeapParent SparseHeapParentSearchValid
open SparseHeapParentSearchRun SparseHeapParentSearchEntryRun SparseHeapRelations SparseHeapFixedMap SparseHeapEmpty
variable {initial out : SparseHeapStep.State} {e : Entry initial}

theorem stopped_data (hz : Stopped e out) :
    ∃ r : Cursor e out .equal, out.i1 = .value r.index ∧ out.point = .parentEqual ∧
      r.index.toNat < e.n ∧ UpPath e.n r.index.toNat (e.n :: (r.passed ++ [r.index.toNat])) ∧
      (∀ k, k ∈ r.passed → ∃ hk : k < e.n, (bucket e.fixed k hk).key < e.key) ∧
      e.key ≤ (bucket e.fixed r.index.toNat r.bound).key := by
  obtain ⟨r⟩ := hz
  exact ⟨r,by simp [r.actual,cursorState],by simp [r.actual,cursorState,phasePC],
    r.bound,r.path,r.crossed,r.stopped rfl⟩

theorem stopped_frame (hz : Stopped e out) :
    out.memory = initial.memory ∧ out.heapSize = initial.heapSize ∧
    (out.heap,out.newNode,out.i,out.j,out.s,out.frame) =
      (initial.heap,initial.newNode,initial.i,initial.j,initial.s,initial.frame) := by
  obtain ⟨r⟩ := hz
  exact ⟨(cursor_frame r).1,(cursor_frame r).2.1,(cursor_frame r).2.2.1⟩

/-- Full physical table equality, not just a finite witness observation. -/
theorem stopped_lookup (hz : Stopped e out) (a : Address) :
    nodeObject out.memory a = nodeObject initial.memory a := by rw [(stopped_frame hz).1]

theorem stopped_new_node (hz : Stopped e out) :
    ∃ p : NodeFacts out.memory out.newNode,
      p.node = e.newNode.node ∧ p.node.next = e.newNode.node.next := by
  obtain ⟨r⟩ := hz
  have hm : out.memory = initial.memory := (cursor_frame r).1
  have hn : out.newNode = initial.newNode := by simp [r.actual,cursorState]
  rw [hm,hn]
  exact ⟨e.newNode,rfl,rfl⟩

theorem stopped_ownership (hz : Stopped e out) :
    ∃ o : Ownership out (fullShape e.n), o.owners = e.fixed.old.owners ∧
      o.candidate = none ∧ OrderedOutside o [] ∧
      Conserves o [out.newNode]
        ((e.fixed.old.owners.flatMap fun ib => ib.2.members) ++ [initial.newNode]) ∧
      (o.owners.flatMap (fun ib => ib.2.members) ++ [out.newNode]).Nodup := by
  obtain ⟨r⟩ := hz
  refine ⟨cursorOwnership r,rfl,rfl,cursor_order r,cursor_inventory r,?_⟩
  apply List.nodup_append.mpr
  refine ⟨?_,by simp,?_⟩
  · simpa only [cursorOwnership,Option.toList_none,List.flatMap_nil,List.append_nil] using
      (cursorOwnership r).noDuplicate
  · intro a ha b hb he
    have hb' : b = out.newNode := by simpa only [List.mem_singleton] using hb
    have hn := cursor_fresh r
    apply hn
    simpa only [he,hb'] using ha

/-- Conditional pure-model specification of this search segment, not VHC returned. -/
theorem search_model_correct (e : Entry initial) (he : initial.point = .insertEnter) :
    ∃ out, search e he = .stopped out ∧ EntryExec e initial out ∧
      Stopped e out ∧ out.memory = initial.memory ∧ out.heapSize = initial.heapSize ∧
      (out.heap,out.newNode,out.i,out.j,out.s,out.frame) =
        (initial.heap,initial.newNode,initial.i,initial.j,initial.s,initial.frame) ∧
      Nonempty (Cursor e out .equal) ∧
      ∃ o : Ownership out (fullShape e.n), o.owners = e.fixed.old.owners ∧
        o.candidate = none ∧ OrderedOutside o [] ∧
        Conserves o [out.newNode]
          ((e.fixed.old.owners.flatMap fun ib => ib.2.members) ++ [initial.newNode]) ∧
        (o.owners.flatMap (fun ib => ib.2.members) ++ [out.newNode]).Nodup := by
  obtain ⟨out,hr,hz,hx⟩ := search_correct e he
  obtain ⟨hm,hs,hf⟩ := stopped_frame hz
  exact ⟨out,hr,hx,hz,hm,hs,hf,hz,stopped_ownership hz⟩

end CLPoly.Impl.SparseHeapParentSearchSpec
