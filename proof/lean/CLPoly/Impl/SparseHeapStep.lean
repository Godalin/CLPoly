/- S2b-1: one control-point transition for the captured uless VHC helpers.
   No loop executor or correctness theorem. Invalid model access is separate
   from an exception thrown by C++; no lookup has a default value. -/
import CLPoly.Impl.SparseDivState

set_option autoImplicit false
namespace CLPoly.Impl.SparseHeapStep
open SparseDivState

inductive AccessError where
  | duplicateIdentity | missingObject | wrongObjectKind | deadObject
  | nullAddress | outOfBounds | uninitialized | invalidCell | inconsistentExtent
  | wrongControlPoint | emptyExtract
  deriving Repr, BEq

inductive PC where
  | insertEnter | emptyIncrement | emptyStore | emptyNext
  | equalGuard | equalNext | equalStore | rootGuard
  | rootInitI | rootIncrement | rootInitJ | rootTest | rootMove
  | rootSetI | rootSetJ | rootStore | rootNext
  | parentInit | parentTest | parentUpdate | parentEqual
  | parentNext | parentStore
  | slotInitI | slotIncrement | slotInitJ | slotTest | slotMove
  | slotSetI | slotSetJ | slotStore | slotNext
  | extractDecrement | extractSetS | extractInitI | extractInitJ
  | extractTest | extractChoose | extractOrder | extractMove
  | extractSetI | extractSetJ | extractStore
  | returned
  deriving Repr, BEq

structure HelperFrame where
  returnPoint : ControlPoint
  /- Saved caller state is an observation only. A helper does not copy/move
     native C++ locals; a later caller will install the returned heapSize. -/
  callerTag : UInt64
  deriving Repr

structure State where
  memory : HeapMemory
  heap : Address
  heapSize : UInt64
  newNode : Address
  point : PC
  i : Cell UInt64 := .uninitialized
  j : Cell UInt64 := .uninitialized
  s : Cell UInt64 := .uninitialized
  i1 : Cell UInt64 := .uninitialized
  frame : HelperFrame
  deriving Repr

inductive Outcome where
  | next (state : State)
  | returned (state : State)
  | invalidModel (state : State) (error : AccessError)
  deriving Repr

def value {α : Type} : Cell α → Except AccessError α
  | .value x => .ok x
  | .uninitialized => .error .uninitialized
  | .moved => .error .invalidCell
  | .released => .error .deadObject

def getAt {α : Type} (xs : Array α) (i : Nat) : Except AccessError α :=
  match xs[i]? with
  | some x => .ok x
  | none => .error .outOfBounds

def putAt {α : Type} (xs : Array α) (i : Nat) (x : α) : Except AccessError (Array α) := do
  let _ ← getAt xs i
  return xs.mapIdx fun j old => if j == i then x else old

def uniqueIndex {α : Type} (xs : Array α) (id : α → ObjectId)
    (wanted : ObjectId) : Except AccessError Nat :=
  let found := (List.range xs.size).filter fun i =>
    match xs[i]? with
    | some x => id x == wanted
    | none => false
  match found with
  | [i] => .ok i
  | [] => .error .missingObject
  | _ => .error .duplicateIdentity

def identities (m : HeapMemory) : List Nat :=
  ((m.vectors.map fun x => x.objectId.serial) ++
   (m.nodes.map fun x => x.objectId.serial) ++
   (m.pointerArrays.map fun x => x.objectId.serial)).toList

def validate (m : HeapMemory) : Except AccessError Unit :=
  let ids := identities m
  if ids.eraseDups.length == ids.length then .ok () else .error .duplicateIdentity

def splitAddress : Address → Except AccessError (ObjectId × UInt64)
  | .null => .error .nullAddress
  | .at id offset => .ok (id, offset)

def live (l : Lifetime) : Except AccessError Unit :=
  match l with
  | .live => .ok ()
  | _ => .error .deadObject

/-- Offset addition is checked against the actual allocation using Nat only
    as an observation; machine arithmetic in helper locals stays UInt64. -/
def physicalIndex (offset index count : UInt64) (actual : Nat) : Except AccessError Nat :=
  if count.toNat != actual then .error .inconsistentExtent
  else if offset.toNat + index.toNat < count.toNat then .ok (offset.toNat + index.toNat)
  else .error .outOfBounds

def pointerObject (m : HeapMemory) (a : Address) :
    Except AccessError (Nat × PointerAllocation × UInt64) := do
  validate m
  let (id, offset) ← splitAddress a
  if m.nodes.any (fun x => x.objectId == id) || m.vectors.any (fun x => x.objectId == id) then
    throw .wrongObjectKind
  let idx ← uniqueIndex m.pointerArrays PointerAllocation.objectId id
  let obj ← getAt m.pointerArrays idx
  live obj.life
  return (idx, obj, offset)

/-- Entry-range validation is an invalid-model check, not a source throw.
    Spare capacity can be uninitialized. Growth is checked only at the actual
    store, so a full heap may still take a non-growing equal-key branch. -/
def entryExtent (st : State) : Except AccessError Unit := do
  let (_, obj, offset) ← pointerObject st.memory st.heap
  let count ← value obj.count
  if count.toNat != obj.slots.size then throw .inconsistentExtent
  if offset.toNat + st.heapSize.toNat > count.toNat then throw .outOfBounds

def readHeap (m : HeapMemory) (a : Address) (i : UInt64) : Except AccessError Address := do
  let (_, obj, offset) ← pointerObject m a
  let count ← value obj.count
  let position ← physicalIndex offset i count obj.slots.size
  let cell ← getAt obj.slots position
  value cell

def writeHeap (m : HeapMemory) (a : Address) (i : UInt64) (p : Address) :
    Except AccessError HeapMemory := do
  let (idx, obj, offset) ← pointerObject m a
  let count ← value obj.count
  let position ← physicalIndex offset i count obj.slots.size
  let slots ← putAt obj.slots position (.value p)
  let objects ← putAt m.pointerArrays idx { obj with slots := slots }
  return { m with pointerArrays := objects }

def nodeObject (m : HeapMemory) (a : Address) : Except AccessError (Nat × NodeAllocation × Nat × Node) := do
  validate m
  let (id, offset) ← splitAddress a
  if m.pointerArrays.any (fun x => x.objectId == id) || m.vectors.any (fun x => x.objectId == id) then
    throw .wrongObjectKind
  let idx ← uniqueIndex m.nodes NodeAllocation.objectId id
  let obj ← getAt m.nodes idx
  live obj.life
  let count ← value obj.count
  let position ← physicalIndex offset 0 count obj.slots.size
  let cell ← getAt obj.slots position
  let n ← value cell
  return (idx, obj, position, n)

def mono (m : HeapMemory) (p : Address) : Except AccessError Int64 := do
  let (_, _, _, n) ← nodeObject m p
  value n.mono

def heapMono (m : HeapMemory) (heap : Address) (i : UInt64) : Except AccessError Int64 := do
  let p ← readHeap m heap i
  mono m p

def setNext (m : HeapMemory) (p next : Address) : Except AccessError HeapMemory := do
  let (idx, obj, position, n) ← nodeObject m p
  let slots ← putAt obj.slots position (.value { n with next := .value next })
  let objects ← putAt m.nodes idx { obj with slots := slots }
  return { m with nodes := objects }

def advance (st : State) (pc : PC) : State := { st with point := pc }

def transition (st : State) : Except AccessError State := do
  validate st.memory
  match st.point with
  | .insertEnter =>
    entryExtent st
    return advance st (if st.heapSize == 0 then .emptyIncrement else .equalGuard)
  | .emptyIncrement => return { st with heapSize := st.heapSize + 1, point := .emptyStore }
  | .emptyStore => return { st with memory := ← writeHeap st.memory st.heap 0 st.newNode, point := .emptyNext }
  | .emptyNext => return { st with memory := ← setNext st.memory st.newNode .null, point := .returned }
  | .equalGuard =>
    let a ← mono st.memory st.newNode
    let b ← heapMono st.memory st.heap 0
    return advance st (if a == b then .equalNext else .rootGuard)
  | .equalNext =>
    let old ← readHeap st.memory st.heap 0
    return { st with memory := ← setNext st.memory st.newNode old, point := .equalStore }
  | .equalStore => return { st with memory := ← writeHeap st.memory st.heap 0 st.newNode, point := .returned }
  | .rootGuard =>
    let a ← mono st.memory st.newNode
    let b ← heapMono st.memory st.heap 0
    return advance st (if a > b then .rootInitI else .parentInit)
  | .rootInitI => return { st with i := .value st.heapSize, point := .rootIncrement }
  | .rootIncrement => return { st with heapSize := st.heapSize + 1, point := .rootInitJ }
  | .rootInitJ => return { st with j := .value (((← value st.i) - 1) >>> 1), point := .rootTest }
  | .rootTest => return advance st (if (← value st.i) > 0 then .rootMove else .rootStore)
  | .rootMove =>
    let p ← readHeap st.memory st.heap (← value st.j)
    return { st with memory := ← writeHeap st.memory st.heap (← value st.i) p, point := .rootSetI }
  | .rootSetI => return { st with i := .value (← value st.j), point := .rootSetJ }
  | .rootSetJ => return { st with j := .value (((← value st.j) - 1) >>> 1), point := .rootTest }
  | .rootStore => return { st with memory := ← writeHeap st.memory st.heap 0 st.newNode, point := .rootNext }
  | .rootNext => return { st with memory := ← setNext st.memory st.newNode .null, point := .returned }
  | .parentInit => return { st with i1 := .value ((st.heapSize - 1) >>> 1), point := .parentTest }
  | .parentTest =>
    let a ← mono st.memory st.newNode
    let b ← heapMono st.memory st.heap (← value st.i1)
    return advance st (if a > b then .parentUpdate else .parentEqual)
  | .parentUpdate => return { st with i1 := .value (((← value st.i1) - 1) >>> 1), point := .parentTest }
  | .parentEqual =>
    let a ← mono st.memory st.newNode
    let b ← heapMono st.memory st.heap (← value st.i1)
    return advance st (if a == b then .parentNext else .slotInitI)
  | .parentNext =>
    let p ← readHeap st.memory st.heap (← value st.i1)
    return { st with memory := ← setNext st.memory st.newNode p, point := .parentStore }
  | .parentStore => return { st with memory := ← writeHeap st.memory st.heap (← value st.i1) st.newNode, point := .returned }
  | .slotInitI => return { st with i := .value st.heapSize, point := .slotIncrement }
  | .slotIncrement => return { st with heapSize := st.heapSize + 1, point := .slotInitJ }
  | .slotInitJ => return { st with j := .value (((← value st.i) - 1) >>> 1), point := .slotTest }
  | .slotTest => return advance st (if (← value st.j) != (← value st.i1) then .slotMove else .slotStore)
  | .slotMove =>
    let p ← readHeap st.memory st.heap (← value st.j)
    return { st with memory := ← writeHeap st.memory st.heap (← value st.i) p, point := .slotSetI }
  | .slotSetI => return { st with i := .value (← value st.j), point := .slotSetJ }
  | .slotSetJ => return { st with j := .value (((← value st.j) - 1) >>> 1), point := .slotTest }
  | .slotStore => return { st with memory := ← writeHeap st.memory st.heap (← value st.i) st.newNode, point := .slotNext }
  | .slotNext => return { st with memory := ← setNext st.memory st.newNode .null, point := .returned }
  | .extractDecrement =>
    entryExtent st
    if st.heapSize == 0 then throw .emptyExtract
    return { st with heapSize := st.heapSize - 1, point := .extractSetS }
  | .extractSetS => return { st with s := .value st.heapSize, point := .extractInitI }
  | .extractInitI => return { st with i := .value 0, point := .extractInitJ }
  | .extractInitJ => return { st with j := .value 1, point := .extractTest }
  | .extractTest => return advance st (if (← value st.j) < (← value st.s) then .extractChoose else .extractStore)
  | .extractChoose =>
    let j ← value st.j
    let a ← heapMono st.memory st.heap j
    let b ← heapMono st.memory st.heap (j + 1)
    return { st with j := .value (if a > b then j else j + 1), point := .extractOrder }
  | .extractOrder =>
    let a ← heapMono st.memory st.heap (← value st.j)
    let b ← heapMono st.memory st.heap (← value st.s)
    return advance st (if a > b then .extractMove else .extractStore)
  | .extractMove =>
    let p ← readHeap st.memory st.heap (← value st.j)
    return { st with memory := ← writeHeap st.memory st.heap (← value st.i) p, point := .extractSetI }
  | .extractSetI => return { st with i := .value (← value st.j), point := .extractSetJ }
  | .extractSetJ => return { st with j := .value (((← value st.j) <<< 1) + 1), point := .extractTest }
  | .extractStore =>
    let p ← readHeap st.memory st.heap (← value st.s)
    return { st with memory := ← writeHeap st.memory st.heap (← value st.i) p, point := .returned }
  | .returned => throw .wrongControlPoint

/-- Exactly one transition. On invalid input no source return is fabricated.
    Earlier successful control-point stores remain in the supplied state. -/
def step (st : State) : Outcome :=
  match transition st with
  | .error e => .invalidModel st e
  | .ok next => if next.point == .returned then .returned next else .next next

end CLPoly.Impl.SparseHeapStep
