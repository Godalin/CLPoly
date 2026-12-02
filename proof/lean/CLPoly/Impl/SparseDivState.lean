/- S2a: data definitions only for the exact sparse five-argument specialization.
   No execution step, runner, representation-preservation or correctness theorem.
   Source map: experiment/S2a/control-points.md. UInt64 size_t is configuration-
   specific (the captured arm64 Clang AST); signed degrees remain Int64. -/
import Std

set_option autoImplicit false
namespace CLPoly.Impl.SparseDivState

structure ObjectId where
  serial : Nat
  deriving Repr, DecidableEq

inductive Lifetime where
  | live | movedFrom | released
  deriving Repr, DecidableEq

/-- Uninitialized and moved/released observations are not default values. -/
inductive Cell (α : Type) where
  | uninitialized
  | value (value : α)
  | moved
  | released
  deriving Repr

/-- Address identity is retained even if its allocation was released. -/
inductive Address where
  | null
  | at (allocation : ObjectId) (elementOffset : UInt64)
  deriving Repr, DecidableEq

structure Scalar where
  value : Cell UInt64
  prime : Cell UInt64
  ninv : Cell UInt64
  norm : Cell UInt32
  deriving Repr

structure Term where
  degree : Cell Int64
  coeff : Cell Scalar
  deriving Repr

structure VectorObject where
  objectId : ObjectId
  allocation : Address
  size : Cell UInt64
  capacity : Cell UInt64
  maxSize : Cell UInt64
  life : Lifetime
  /- Physical slots include inactive/uninitialized capacity. No non-null or
     initialized condition is imposed outside the active region. -/
  slots : Array (Cell Term)
  deriving Repr

structure Iterator where
  vectorObject : ObjectId
  allocation : Address
  index : UInt64
  /- Includes end iterators. Dereference validity is a later obligation. -/
  deriving Repr

structure Node where
  mono : Cell Int64
  quotientIndex : Cell UInt64
  divisorIterator : Cell Iterator
  next : Cell Address
  deriving Repr

structure NodeAllocation where
  objectId : ObjectId
  count : Cell UInt64
  life : Lifetime
  slots : Array (Cell Node)
  deriving Repr

structure PointerAllocation where
  objectId : ObjectId
  count : Cell UInt64
  life : Lifetime
  slots : Array (Cell Address)
  deriving Repr

inductive ControlPoint where
  | wrapperConstructQ | wrapperConstructR | wrapperCall | wrapperReturn
  | checkZeroDivisor | checkAlias | aliasCall | aliasMoveQ | aliasMoveR
  | clearQ | clearR | checkEmptyDividend
  | singletonReserve | singletonBegin | singletonGuard | singletonDivides
  | singletonDivide | singletonRemainderGuard | singletonPushR
  | singletonQuotientGuard | singletonPushQ | singletonAdvance
  | compressionCall | compressionReturn | reserveQ
  | allocateHeap | allocateNode | allocateLin | initializeLocals
  | initNodeGuard | initNodeWrite | initNodeAdvance
  | outerGuard | chooseSource | takeDividend | takeHeap | zeroAccumulator
  | equalRootGuard | chainGuard | subtractProduct | advanceCursor
  | cursorGuard | deferNode | updateMono | consumeNext | exhaustNode
  | extractRoot | coefficientGuard | monomialDivides | divideCoefficient
  | scalarRemainderGuard | pushScalarRemainder | quotientGuard
  | incrementQSize | pushQuotient | resetGuard | resetDecrement
  | restartMono | insertRestartedNode
  | pushNondivisibleRemainder | linGuard | linDecrement | insertDeferredNode
  | freeHeap | freeLin | freeNode | returnOutputs
  | insertEmptyGuard | insertEqualGuard | insertRootGuard
  | insertRootInitialize | insertRootSiftGuard | insertRootMove | insertRootUpdate
  | insertRootFinish | insertParentInitialize | insertParentGuard
  | insertParentUpdate | insertParentEqualGuard | insertChainFinish
  | insertSlotInitialize | insertSlotSiftGuard | insertSlotMove
  | insertSlotUpdate | insertSlotFinish
  | extractInitialize | extractSiftGuard | extractChooseChild
  | extractOrderGuard | extractMoveChild | extractUpdate | extractFinish
  deriving Repr, DecidableEq

structure HeapMemory where
  vectors : Array VectorObject
  nodes : Array NodeAllocation
  pointerArrays : Array PointerAllocation
  /- C++ Zp::_s_prime is shared constructor state, not Model.Zp.prime. -/
  currentPrime : Cell UInt64
  deriving Repr

structure Locals where
  q : ObjectId
  r : ObjectId
  dividend : ObjectId
  divisor : ObjectId
  comparator : ObjectId
  heap : Cell Address
  node : Cell Address
  lin : Cell Address
  tempQ : Cell ObjectId
  tempR : Cell ObjectId
  rangeIterator : Cell Iterator
  initNodePtr : Cell Address
  v1Ptr : Cell Iterator
  v1End : Cell Iterator
  v2Ptr : Cell Iterator
  reset : Cell UInt64
  resetH : Cell UInt64
  linSize : Cell UInt64
  heapSize : Cell UInt64
  quotientSize : Cell UInt64
  m : Cell Int64
  m1 : Cell Int64
  k : Cell Scalar
  k1 : Cell Scalar
  k2 : Cell Scalar
  /- Source-declared i,j,s,i1 and helper locals retain machine words, including
     a final unused unsigned wrapped parent value. -/
  i : Cell UInt64
  j : Cell UInt64
  s : Cell UInt64
  i1 : Cell UInt64
  newNode : Cell Address
  activeNode : Cell Address
  nextNode : Cell Address
  deriving Repr

/-- Helper calls need their own locals/continuations; no step is implemented. -/
structure Frame where
  returnPoint : ControlPoint
  saved : Locals
  deriving Repr

structure State where
  memory : HeapMemory
  locals : Locals
  point : ControlPoint
  stack : List Frame
  deriving Repr

inductive Fault where
  | divideByZeroException
  | allocationException
  | lengthException
  | assertionFailure
  | invalidRead
  | invalidWrite
  | uninitializedRead
  | useAfterRelease
  | invalidIterator
  | signedOverflow
  | unsupportedConstruct
  deriving Repr, DecidableEq

end CLPoly.Impl.SparseDivState
