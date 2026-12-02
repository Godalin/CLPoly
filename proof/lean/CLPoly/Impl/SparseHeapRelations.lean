/- S2b-2: candidate structural relations, NOT preservation theorems or
   preconditions silently installed on the executable step. -/
import CLPoly.Impl.SparseHeapAccessLemmas
set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapRelations
open SparseDivState SparseHeapStep

/-- A finite bucket chain, checked against the model object table. -/
inductive Chain (m : HeapMemory) (key : Int64) : Address → List Address → Prop
  | nil : Chain m key .null []
  | cons (p q : Address) (tail : List Address) (idx pos : Nat)
      (obj : NodeAllocation) (n : Node)
      (resolved : nodeObject m p = .ok (idx, obj, pos, n))
      (mono : n.mono = .value key) (next : n.next = .value q)
      (rest : Chain m key q tail) (fresh : p ∉ tail) :
      Chain m key p (p :: tail)

structure Bucket where
  head : Address
  key : Int64
  members : List Address

def BucketRep (m : HeapMemory) (b : Bucket) : Prop :=
  b.members ≠ [] ∧ Chain m b.key b.head b.members

inductive Branch where
  | empty | equalRoot | root | equalParent | slot | extract
  deriving DecidableEq, Repr

/-- A ghost *observation* of the logical domain. Old physical slots are never
    erased. candidateIndex records the original tail or linked bucket slot. -/
structure Shape where
  limit : Nat
  hole : Option Nat
  candidateIndex : Option Nat
  pendingNew : Option Nat
  deriving Repr

/-- n is the entry size. Local values are read only at PCs where initialized.
    A returned PC needs its ghost branch to distinguish growing/non-growing exit.
    This projection does not run the helper and does not assert reachability. -/
def shapeFor (st : SparseHeapStep.State) (n : Nat) (branch : Branch) : Except AccessError Shape := do
  let full : Shape := ⟨n, none, none, none⟩
  let extracting : Shape := ⟨n - 1, some 0, if n > 1 then some (n - 1) else none, none⟩
  match st.point with
  | .insertEnter | .emptyIncrement | .equalGuard | .equalNext | .rootGuard
  | .rootInitI | .rootIncrement | .parentInit | .parentTest | .parentUpdate
  | .parentEqual | .parentNext | .slotInitI | .slotIncrement => return full
  | .emptyStore => return ⟨1, some 0, none, none⟩
  | .emptyNext => return ⟨1, some 0, none, some 0⟩
  | .equalStore => return ⟨n, some 0, some 0, none⟩
  | .parentStore =>
    let a ← value st.i1
    return ⟨n, some a.toNat, some a.toNat, none⟩
  | .rootInitJ | .rootTest | .rootMove | .rootSetJ | .rootStore
  | .slotInitJ | .slotTest | .slotMove | .slotSetJ | .slotStore =>
    let i ← value st.i
    return ⟨n + 1, some i.toNat, none, none⟩
  | .rootSetI | .slotSetI =>
    let j ← value st.j
    return ⟨n + 1, some j.toNat, none, none⟩
  | .rootNext => return ⟨n + 1, some 0, none, some 0⟩
  | .slotNext =>
    let i ← value st.i
    return ⟨n + 1, some i.toNat, none, some i.toNat⟩
  | .extractDecrement | .extractSetS | .extractInitI => return extracting
  | .extractInitJ | .extractTest | .extractChoose | .extractOrder
  | .extractMove | .extractSetJ | .extractStore =>
    let i ← value st.i
    return {extracting with hole := some i.toNat}
  | .extractSetI =>
    let j ← value st.j
    return {extracting with hole := some j.toNat}
  | .returned =>
    return ⟨match branch with
      | .empty => 1 | .root | .slot => n + 1
      | .equalRoot | .equalParent => n | .extract => n - 1,
      none, none, none⟩

def ownedIndices (s : Shape) : List Nat :=
  (List.range s.limit).filter fun k => s.hole != some k

/-- Physical slots are only observed on the selected logical domain. In
    particular the stale copied source, original tail and pending new head
    are not counted twice. A candidate need not be read from its old slot. -/
structure Ownership (st : SparseHeapStep.State) (s : Shape) where
  owners : List (Nat × Bucket)
  domain : owners.map Prod.fst = ownedIndices s
  slot : ∀ ib ∈ owners, ∃ k : UInt64, k.toNat = ib.1 ∧
    readHeap st.memory st.heap k = .ok ib.2.head
  chains : ∀ ib ∈ owners, BucketRep st.memory ib.2
  candidate : Option Bucket
  candidateRep : ∀ b, candidate = some b → BucketRep st.memory b
  noDuplicate : ((owners.flatMap fun ib => ib.2.members) ++
    (candidate.toList.flatMap Bucket.members)).Nodup

/-- Heap order only on owned endpoints. Exceptional edges must be listed
    explicitly in a later PC invariant, rather than assuming restored order. -/
def OrderedOutside {st : SparseHeapStep.State} {s : Shape} (o : Ownership st s) (exceptionalChildren : List Nat) : Prop :=
  ∀ parent child, parent ∈ o.owners → child ∈ o.owners →
    child.1 > 0 → parent.1 = parentNat child.1 →
    child.1 ∉ exceptionalChildren → parent.2.key ≥ child.2.key

inductive UpPath : Nat → Nat → List Nat → Prop
  | here (x : Nat) : UpPath x x [x]
  | step (x a : Nat) (tail : List Nat) (positive : 0 < x)
      (rest : UpPath (parentNat x) a tail) : UpPath x a (x :: tail)

/-- Native byte extent is a separate relation to be discharged by allocation
    and ABI/call-side simulation. It is not derived from Array length. -/
structure ByteExtent where
  allocation : ObjectId
  nativeBase : Nat
  byteCount : Nat
  sourceCount : UInt64
  pointerWidth : Nat
  widthIsEight : pointerWidth = 8
  exactBytes : byteCount = pointerWidth * sourceCount.toNat
  fitsAddressSpace : nativeBase + byteCount ≤ 2^64

structure PhysicalRep (st : SparseHeapStep.State) where
  idx : Nat
  obj : PointerAllocation
  offset : UInt64
  count : UInt64
  resolved : pointerObject st.memory st.heap = .ok (idx, obj, offset)
  countCell : obj.count = .value count
  extent : ByteExtent
  identity : extent.allocation = obj.objectId
  countMatches : extent.sourceCount = count
  leanCount : count.toNat = obj.slots.size
  activeRange : offset.toNat + st.heapSize.toNat ≤ count.toNat

/-- These are pending native-call obligations, not proofs about the model.
    Native addresses of the size reference and node fields must be supplied
    by the later simulation; numeric ranges here do not invent those facts. -/
structure NativeSeparation (heapBytes : ByteExtent) where
  sizeRef : Nat
  nodeRanges : List (Nat × Nat)
  sizeRange : sizeRef + 8 ≤ heapBytes.nativeBase ∨
    heapBytes.nativeBase + heapBytes.byteCount ≤ sizeRef
  nodesDisjointHeap : ∀ r ∈ nodeRanges, r.1 + r.2 ≤ heapBytes.nativeBase ∨
    heapBytes.nativeBase + heapBytes.byteCount ≤ r.1
  sizeDisjointNodes : ∀ r ∈ nodeRanges, sizeRef + 8 ≤ r.1 ∨ r.1 + r.2 ≤ sizeRef

/-- Inventory conservation is a proposed invariant, NOT an assumed theorem
    and not an argument added to step. Multiplicity is retained via Perm. -/
def Conserves {st : SparseHeapStep.State} {s : Shape} (o : Ownership st s) (loose : List Address) (entry : List Address) : Prop :=
  ((o.owners.flatMap fun ib => ib.2.members) ++
    o.candidate.toList.flatMap Bucket.members ++ loose).Perm entry

/-- PC-indexed observation only. Control arithmetic/order/path obligations are
    stated separately in the accompanying draft, not asserted by this record. -/
structure PCObservation (st : SparseHeapStep.State) (entryN : Nat) (branch : Branch) where
  shape : Shape
  projected : shapeFor st entryN branch = .ok shape
  physical : PhysicalRep st
  ownership : Ownership st shape

/-- Cursor ancestry is explicit, including the virtual new slot n. -/
def SlotCursor (n a i : Nat) : Prop :=
  ∃ whole below above, UpPath n a whole ∧ UpPath n i below ∧ UpPath i a above

/-- Post-copy states carry both the previous hole and the newly excluded
    source. Equality of the two physical pointer values is permitted. -/
structure CopyBoundary (st : SparseHeapStep.State) where
  destination : UInt64
  source : UInt64
  pointer : Address
  destValue : readHeap st.memory st.heap destination = .ok pointer
  sourceValue : readHeap st.memory st.heap source = .ok pointer
  logicalHole : Nat
  holeAtSource : logicalHole = source.toNat

end CLPoly.Impl.SparseHeapRelations
