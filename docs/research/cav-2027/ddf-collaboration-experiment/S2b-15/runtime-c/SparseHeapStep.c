// Lean compiler output
// Module: CLPoly.Impl.SparseHeapStep
// Imports: public import Init public import CLPoly.Impl.SparseDivState
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_toCtorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_toCtorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_duplicateIdentity_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_duplicateIdentity_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_duplicateIdentity_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_duplicateIdentity_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_missingObject_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_missingObject_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_missingObject_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_missingObject_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongObjectKind_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongObjectKind_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongObjectKind_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongObjectKind_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_deadObject_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_deadObject_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_deadObject_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_deadObject_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_nullAddress_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_nullAddress_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_nullAddress_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_nullAddress_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_outOfBounds_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_outOfBounds_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_outOfBounds_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_outOfBounds_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_uninitialized_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_uninitialized_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_uninitialized_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_uninitialized_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_invalidCell_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_invalidCell_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_invalidCell_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_invalidCell_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_inconsistentExtent_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_inconsistentExtent_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_inconsistentExtent_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_inconsistentExtent_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongControlPoint_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongControlPoint_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongControlPoint_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongControlPoint_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_emptyExtract_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_emptyExtract_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_emptyExtract_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_emptyExtract_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "CLPoly.Impl.SparseHeapStep.AccessError.duplicateIdentity"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__0 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__0_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__0_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__1 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__1_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "CLPoly.Impl.SparseHeapStep.AccessError.missingObject"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__2 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__2_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__2_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__3 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__3_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "CLPoly.Impl.SparseHeapStep.AccessError.wrongObjectKind"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__4 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__4_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__4_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__5 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__5_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "CLPoly.Impl.SparseHeapStep.AccessError.deadObject"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__6 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__6_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__6_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__7 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__7_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "CLPoly.Impl.SparseHeapStep.AccessError.nullAddress"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__8 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__8_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__8_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__9 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__9_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "CLPoly.Impl.SparseHeapStep.AccessError.outOfBounds"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__10 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__10_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__10_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__11 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__11_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "CLPoly.Impl.SparseHeapStep.AccessError.uninitialized"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__12 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__12_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__12_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__13 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__13_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "CLPoly.Impl.SparseHeapStep.AccessError.invalidCell"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__14 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__14_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__14_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__15 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__15_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "CLPoly.Impl.SparseHeapStep.AccessError.inconsistentExtent"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__16 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__16_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__16_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__17 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__17_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "CLPoly.Impl.SparseHeapStep.AccessError.wrongControlPoint"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__18 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__18_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__18_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__19 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__19_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "CLPoly.Impl.SparseHeapStep.AccessError.emptyExtract"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__20 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__20_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__20_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__21 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__21_value;
lean_object* lean_nat_to_int(lean_object*);
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23;
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError___closed__0 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError___closed__0_value;
LEAN_EXPORT const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError___closed__0_value;
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqAccessError_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqAccessError_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqAccessError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqAccessError_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqAccessError___closed__0 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqAccessError___closed__0_value;
LEAN_EXPORT const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqAccessError = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqAccessError___closed__0_value;
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_toCtorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_toCtorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_insertEnter_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_insertEnter_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_insertEnter_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_insertEnter_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyIncrement_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyIncrement_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyIncrement_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyIncrement_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyStore_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyStore_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyStore_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyStore_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyNext_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyNext_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyNext_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyNext_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalGuard_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalGuard_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalGuard_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalGuard_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalNext_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalNext_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalNext_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalNext_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalStore_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalStore_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalStore_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalStore_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootGuard_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootGuard_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootGuard_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootGuard_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitI_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitI_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitI_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitI_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootIncrement_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootIncrement_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootIncrement_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootIncrement_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitJ_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitJ_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitJ_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitJ_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootTest_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootTest_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootTest_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootTest_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootMove_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootMove_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootMove_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootMove_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetI_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetI_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetI_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetI_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetJ_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetJ_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetJ_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetJ_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootStore_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootStore_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootStore_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootStore_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootNext_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootNext_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootNext_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootNext_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentInit_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentInit_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentInit_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentInit_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentTest_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentTest_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentTest_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentTest_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentUpdate_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentUpdate_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentUpdate_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentUpdate_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentEqual_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentEqual_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentEqual_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentEqual_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentNext_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentNext_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentNext_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentNext_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentStore_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentStore_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentStore_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentStore_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitI_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitI_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitI_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitI_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotIncrement_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotIncrement_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotIncrement_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotIncrement_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitJ_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitJ_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitJ_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitJ_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotTest_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotTest_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotTest_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotTest_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotMove_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotMove_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotMove_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotMove_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetI_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetI_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetI_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetI_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetJ_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetJ_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetJ_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetJ_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotStore_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotStore_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotStore_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotStore_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotNext_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotNext_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotNext_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotNext_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractDecrement_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractDecrement_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractDecrement_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractDecrement_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetS_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetS_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetS_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetS_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitI_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitI_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitI_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitI_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitJ_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitJ_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitJ_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitJ_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractTest_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractTest_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractTest_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractTest_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractChoose_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractChoose_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractChoose_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractChoose_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractOrder_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractOrder_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractOrder_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractOrder_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractMove_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractMove_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractMove_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractMove_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetI_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetI_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetI_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetI_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetJ_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetJ_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetJ_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetJ_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractStore_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractStore_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractStore_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractStore_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_returned_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_returned_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_returned_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_returned_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "CLPoly.Impl.SparseHeapStep.PC.insertEnter"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__0 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__0_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__0_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__1 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__1_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "CLPoly.Impl.SparseHeapStep.PC.emptyIncrement"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__2 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__2_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__2_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__3 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__3_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "CLPoly.Impl.SparseHeapStep.PC.emptyStore"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__4 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__4_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__4_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__5 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__5_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "CLPoly.Impl.SparseHeapStep.PC.emptyNext"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__6 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__6_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__6_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__7 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__7_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "CLPoly.Impl.SparseHeapStep.PC.equalGuard"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__8 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__8_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__8_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__9 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__9_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "CLPoly.Impl.SparseHeapStep.PC.equalNext"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__10 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__10_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__10_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__11 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__11_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "CLPoly.Impl.SparseHeapStep.PC.equalStore"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__12 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__12_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__12_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__13 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__13_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "CLPoly.Impl.SparseHeapStep.PC.rootGuard"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__14 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__14_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__14_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__15 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__15_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "CLPoly.Impl.SparseHeapStep.PC.rootInitI"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__16 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__16_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__16_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__17 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__17_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "CLPoly.Impl.SparseHeapStep.PC.rootIncrement"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__18 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__18_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__18_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__19 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__19_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "CLPoly.Impl.SparseHeapStep.PC.rootInitJ"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__20 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__20_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__20_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__21 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__21_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "CLPoly.Impl.SparseHeapStep.PC.rootTest"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__22 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__22_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__22_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__23 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__23_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "CLPoly.Impl.SparseHeapStep.PC.rootMove"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__24 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__24_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__24_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__25 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__25_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "CLPoly.Impl.SparseHeapStep.PC.rootSetI"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__26 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__26_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__26_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__27 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__27_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "CLPoly.Impl.SparseHeapStep.PC.rootSetJ"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__28 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__28_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__28_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__29 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__29_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "CLPoly.Impl.SparseHeapStep.PC.rootStore"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__30 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__30_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__30_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__31 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__31_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "CLPoly.Impl.SparseHeapStep.PC.rootNext"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__32 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__32_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__32_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__33 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__33_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "CLPoly.Impl.SparseHeapStep.PC.parentInit"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__34 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__34_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__34_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__35 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__35_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "CLPoly.Impl.SparseHeapStep.PC.parentTest"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__36 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__36_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__36_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__37 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__37_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "CLPoly.Impl.SparseHeapStep.PC.parentUpdate"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__38 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__38_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__38_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__39 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__39_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "CLPoly.Impl.SparseHeapStep.PC.parentEqual"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__40 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__40_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__40_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__41 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__41_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "CLPoly.Impl.SparseHeapStep.PC.parentNext"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__42 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__42_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__42_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__43 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__43_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "CLPoly.Impl.SparseHeapStep.PC.parentStore"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__44 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__44_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__44_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__45 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__45_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "CLPoly.Impl.SparseHeapStep.PC.slotInitI"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__46 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__46_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__46_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__47 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__47_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "CLPoly.Impl.SparseHeapStep.PC.slotIncrement"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__48 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__48_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__48_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__49 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__49_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "CLPoly.Impl.SparseHeapStep.PC.slotInitJ"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__50 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__50_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__50_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__51 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__51_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "CLPoly.Impl.SparseHeapStep.PC.slotTest"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__52 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__52_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__52_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__53 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__53_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "CLPoly.Impl.SparseHeapStep.PC.slotMove"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__54 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__54_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__54_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__55 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__55_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "CLPoly.Impl.SparseHeapStep.PC.slotSetI"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__56 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__56_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__56_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__57 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__57_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__58_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "CLPoly.Impl.SparseHeapStep.PC.slotSetJ"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__58 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__58_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__58_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__59 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__59_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__60_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "CLPoly.Impl.SparseHeapStep.PC.slotStore"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__60 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__60_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__60_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__61 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__61_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__62_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "CLPoly.Impl.SparseHeapStep.PC.slotNext"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__62 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__62_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__63_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__62_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__63 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__63_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__64_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "CLPoly.Impl.SparseHeapStep.PC.extractDecrement"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__64 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__64_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__65_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__64_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__65 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__65_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__66_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "CLPoly.Impl.SparseHeapStep.PC.extractSetS"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__66 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__66_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__67_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__66_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__67 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__67_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__68_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "CLPoly.Impl.SparseHeapStep.PC.extractInitI"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__68 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__68_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__69_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__68_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__69 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__69_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__70_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "CLPoly.Impl.SparseHeapStep.PC.extractInitJ"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__70 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__70_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__71_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__70_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__71 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__71_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__72_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "CLPoly.Impl.SparseHeapStep.PC.extractTest"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__72 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__72_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__73_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__72_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__73 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__73_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__74_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "CLPoly.Impl.SparseHeapStep.PC.extractChoose"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__74 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__74_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__75_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__74_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__75 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__75_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__76_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "CLPoly.Impl.SparseHeapStep.PC.extractOrder"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__76 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__76_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__77_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__76_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__77 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__77_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__78_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "CLPoly.Impl.SparseHeapStep.PC.extractMove"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__78 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__78_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__79_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__78_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__79 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__79_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__80_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "CLPoly.Impl.SparseHeapStep.PC.extractSetI"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__80 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__80_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__81_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__80_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__81 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__81_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__82_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "CLPoly.Impl.SparseHeapStep.PC.extractSetJ"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__82 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__82_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__83_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__82_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__83 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__83_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__84_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "CLPoly.Impl.SparseHeapStep.PC.extractStore"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__84 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__84_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__85_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__84_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__85 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__85_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__86_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "CLPoly.Impl.SparseHeapStep.PC.returned"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__86 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__86_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__87_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__86_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__87 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__87_value;
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC___closed__0 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC___closed__0_value;
LEAN_EXPORT const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC___closed__0_value;
LEAN_EXPORT uint8_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqPC_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqPC_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqPC___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqPC_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqPC___closed__0 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqPC___closed__0_value;
LEAN_EXPORT const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqPC = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqPC___closed__0_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__0 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__0_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "returnPoint"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__1 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__1_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__1_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__2 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__2_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__2_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__3 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__3_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__4 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__4_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__4_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__5 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__5_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__3_value),((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__5_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__6 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__6_value;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__7;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__8 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__8_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__8_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__9 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__9_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "callerTag"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__10 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__10_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__10_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__11 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__11_value;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__12;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__13 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__13_value;
lean_object* lean_string_length(lean_object*);
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__14;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__15;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__0_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__16 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__16_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__13_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__17 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__17_value;
lean_object* lp_CLPoly_CLPoly_Impl_SparseDivState_instReprControlPoint_repr(uint8_t, lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_Nat_reprFast(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame___closed__0 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame___closed__0_value;
LEAN_EXPORT const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame___closed__0_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "memory"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__0 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__0_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__0_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__1 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__1_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__1_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__2 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__2_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__2_value),((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__5_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__3 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__3_value;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__4;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "heap"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__5 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__5_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__5_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__6 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__6_value;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__7;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "heapSize"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__8 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__8_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__8_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__9 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__9_value;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__10;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "newNode"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__11 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__11_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__11_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__12 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__12_value;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__13;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "point"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__14 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__14_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__14_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__15 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__15_value;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__16;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "i"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__17 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__17_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__17_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__18 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__18_value;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__19;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "j"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__20 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__20_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__20_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__21 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__21_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "s"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__22 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__22_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__22_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__23 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__23_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "i1"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__24 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__24_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__24_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__25 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__25_value;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__26;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "frame"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__27 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__27_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__27_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__28 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__28_value;
lean_object* lp_CLPoly_CLPoly_Impl_SparseDivState_instReprHeapMemory_repr___redArg(lean_object*);
lean_object* lp_CLPoly_CLPoly_Impl_SparseDivState_instReprAddress_repr(lean_object*, lean_object*);
lean_object* lp_CLPoly_CLPoly_Impl_SparseDivState_instReprCell_repr___at___00CLPoly_Impl_SparseDivState_instReprScalar_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState___closed__0 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState___closed__0_value;
LEAN_EXPORT const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState___closed__0_value;
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_next_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_next_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_returned_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_returned_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_invalidModel_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_invalidModel_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "CLPoly.Impl.SparseHeapStep.Outcome.next"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__0 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__0_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__0_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__1 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__1_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__2 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__2_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "CLPoly.Impl.SparseHeapStep.Outcome.returned"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__3 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__3_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__3_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__4 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__4_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__5 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__5_value;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "CLPoly.Impl.SparseHeapStep.Outcome.invalidModel"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__6 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__6_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__6_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__7 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__7_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__7_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__8 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__8_value;
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome___closed__0 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome___closed__0_value;
LEAN_EXPORT const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome___closed__0_value;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__0;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__1;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__2;
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_value(lean_object*, lean_object*);
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___redArg___closed__0;
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_Array_mapFinIdxM_map___at___00CLPoly_Impl_SparseHeapStep_putAt_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_Array_mapFinIdxM_map___at___00CLPoly_Impl_SparseHeapStep_putAt_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg___closed__0;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_Array_mapFinIdxM_map___at___00CLPoly_Impl_SparseHeapStep_putAt_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_Array_mapFinIdxM_map___at___00CLPoly_Impl_SparseHeapStep_putAt_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_List_filterTR_loop___at___00CLPoly_Impl_SparseHeapStep_uniqueIndex_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_List_filterTR_loop___at___00CLPoly_Impl_SparseHeapStep_uniqueIndex_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg___closed__0;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg___closed__1;
lean_object* l_List_range(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_List_filterTR_loop___at___00CLPoly_Impl_SparseHeapStep_uniqueIndex_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_List_filterTR_loop___at___00CLPoly_Impl_SparseHeapStep_uniqueIndex_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__2___boxed(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_identities(lean_object*);
lean_object* l_Nat_decEq___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_CLPoly_List_eraseDups___at___00CLPoly_Impl_SparseHeapStep_validate_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Nat_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_CLPoly_List_eraseDups___at___00CLPoly_Impl_SparseHeapStep_validate_spec__0___closed__0 = (const lean_object*)&lp_CLPoly_List_eraseDups___at___00CLPoly_Impl_SparseHeapStep_validate_spec__0___closed__0_value;
lean_object* l_List_eraseDupsBy___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_List_eraseDups___at___00CLPoly_Impl_SparseHeapStep_validate_spec__0(lean_object*);
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_validate___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_validate___closed__0;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_validate___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_validate___closed__1 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_validate___closed__1_value;
lean_object* l_List_lengthTR___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_validate(lean_object*);
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_splitAddress___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_splitAddress___closed__0;
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_splitAddress(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_splitAddress___boxed(lean_object*);
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_live___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_live___closed__0;
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_live(uint8_t);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_live___boxed(lean_object*);
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex___closed__0;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex___closed__1;
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex(uint64_t, uint64_t, uint64_t, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___lam__0___boxed(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
LEAN_EXPORT uint8_t lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_pointerObject_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_pointerObject_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_pointerObject_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_pointerObject_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__0;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__1;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__2;
static const lean_closure_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__3 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__3_value;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__4;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__5;
size_t lean_usize_of_nat(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___boxed(lean_object*, lean_object*);
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent___closed__0;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent___closed__1;
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent(lean_object*);
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap___closed__0;
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0;
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_nodeObject_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_nodeObject_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__0;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__1;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__2;
static const lean_closure_object lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__3 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__3_value;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__4;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__5;
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_mono(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_mono___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_setNext(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_setNext___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_advance(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_advance___boxed(lean_object*, lean_object*);
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__0;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__1;
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2___boxed__const__1;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2;
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3___boxed__const__1;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__4;
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
uint64_t lean_uint64_add(uint64_t, uint64_t);
uint8_t lean_int64_dec_eq(uint64_t, uint64_t);
uint8_t lean_int64_dec_lt(uint64_t, uint64_t);
uint64_t lean_uint64_sub(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint8_t lean_uint64_dec_lt(uint64_t, uint64_t);
uint64_t lean_uint64_shift_left(uint64_t, uint64_t);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_step(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorIdx(uint8_t x_1) {
_start:
{
switch (x_1) {
case 0:
{
lean_object* x_2; 
x_2 = lean_unsigned_to_nat(0u);
return x_2;
}
case 1:
{
lean_object* x_3; 
x_3 = lean_unsigned_to_nat(1u);
return x_3;
}
case 2:
{
lean_object* x_4; 
x_4 = lean_unsigned_to_nat(2u);
return x_4;
}
case 3:
{
lean_object* x_5; 
x_5 = lean_unsigned_to_nat(3u);
return x_5;
}
case 4:
{
lean_object* x_6; 
x_6 = lean_unsigned_to_nat(4u);
return x_6;
}
case 5:
{
lean_object* x_7; 
x_7 = lean_unsigned_to_nat(5u);
return x_7;
}
case 6:
{
lean_object* x_8; 
x_8 = lean_unsigned_to_nat(6u);
return x_8;
}
case 7:
{
lean_object* x_9; 
x_9 = lean_unsigned_to_nat(7u);
return x_9;
}
case 8:
{
lean_object* x_10; 
x_10 = lean_unsigned_to_nat(8u);
return x_10;
}
case 9:
{
lean_object* x_11; 
x_11 = lean_unsigned_to_nat(9u);
return x_11;
}
default: 
{
lean_object* x_12; 
x_12 = lean_unsigned_to_nat(10u);
return x_12;
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorIdx___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorIdx(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_toCtorIdx(uint8_t x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorIdx(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_toCtorIdx___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_toCtorIdx(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorElim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorElim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorElim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorElim(lean_object* x_1, lean_object* x_2, uint8_t x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_inc(x_5);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorElim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
uint8_t x_6; lean_object* x_7; 
x_6 = lean_unbox(x_3);
x_7 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorElim(x_1, x_2, x_6, x_4, x_5);
lean_dec(x_5);
lean_dec(x_2);
return x_7;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_duplicateIdentity_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_duplicateIdentity_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_duplicateIdentity_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_duplicateIdentity_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_duplicateIdentity_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_duplicateIdentity_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_missingObject_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_missingObject_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_missingObject_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_missingObject_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_missingObject_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_missingObject_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongObjectKind_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongObjectKind_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongObjectKind_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongObjectKind_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongObjectKind_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongObjectKind_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_deadObject_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_deadObject_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_deadObject_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_deadObject_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_deadObject_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_deadObject_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_nullAddress_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_nullAddress_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_nullAddress_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_nullAddress_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_nullAddress_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_nullAddress_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_outOfBounds_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_outOfBounds_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_outOfBounds_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_outOfBounds_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_outOfBounds_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_outOfBounds_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_uninitialized_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_uninitialized_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_uninitialized_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_uninitialized_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_uninitialized_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_uninitialized_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_invalidCell_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_invalidCell_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_invalidCell_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_invalidCell_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_invalidCell_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_invalidCell_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_inconsistentExtent_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_inconsistentExtent_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_inconsistentExtent_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_inconsistentExtent_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_inconsistentExtent_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_inconsistentExtent_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongControlPoint_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongControlPoint_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongControlPoint_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongControlPoint_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongControlPoint_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_wrongControlPoint_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_emptyExtract_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_emptyExtract_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_emptyExtract_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_emptyExtract_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_emptyExtract_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_emptyExtract_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(2u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(1u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr(uint8_t x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_10; lean_object* x_17; lean_object* x_24; lean_object* x_31; lean_object* x_38; lean_object* x_45; lean_object* x_52; lean_object* x_59; lean_object* x_66; lean_object* x_73; 
switch (x_1) {
case 0:
{
lean_object* x_80; uint8_t x_81; 
x_80 = lean_unsigned_to_nat(1024u);
x_81 = lean_nat_dec_le(x_80, x_2);
if (x_81 == 0)
{
lean_object* x_82; 
x_82 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_3 = x_82;
goto block_9;
}
else
{
lean_object* x_83; 
x_83 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_3 = x_83;
goto block_9;
}
}
case 1:
{
lean_object* x_84; uint8_t x_85; 
x_84 = lean_unsigned_to_nat(1024u);
x_85 = lean_nat_dec_le(x_84, x_2);
if (x_85 == 0)
{
lean_object* x_86; 
x_86 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_10 = x_86;
goto block_16;
}
else
{
lean_object* x_87; 
x_87 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_10 = x_87;
goto block_16;
}
}
case 2:
{
lean_object* x_88; uint8_t x_89; 
x_88 = lean_unsigned_to_nat(1024u);
x_89 = lean_nat_dec_le(x_88, x_2);
if (x_89 == 0)
{
lean_object* x_90; 
x_90 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_17 = x_90;
goto block_23;
}
else
{
lean_object* x_91; 
x_91 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_17 = x_91;
goto block_23;
}
}
case 3:
{
lean_object* x_92; uint8_t x_93; 
x_92 = lean_unsigned_to_nat(1024u);
x_93 = lean_nat_dec_le(x_92, x_2);
if (x_93 == 0)
{
lean_object* x_94; 
x_94 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_24 = x_94;
goto block_30;
}
else
{
lean_object* x_95; 
x_95 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_24 = x_95;
goto block_30;
}
}
case 4:
{
lean_object* x_96; uint8_t x_97; 
x_96 = lean_unsigned_to_nat(1024u);
x_97 = lean_nat_dec_le(x_96, x_2);
if (x_97 == 0)
{
lean_object* x_98; 
x_98 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_31 = x_98;
goto block_37;
}
else
{
lean_object* x_99; 
x_99 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_31 = x_99;
goto block_37;
}
}
case 5:
{
lean_object* x_100; uint8_t x_101; 
x_100 = lean_unsigned_to_nat(1024u);
x_101 = lean_nat_dec_le(x_100, x_2);
if (x_101 == 0)
{
lean_object* x_102; 
x_102 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_38 = x_102;
goto block_44;
}
else
{
lean_object* x_103; 
x_103 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_38 = x_103;
goto block_44;
}
}
case 6:
{
lean_object* x_104; uint8_t x_105; 
x_104 = lean_unsigned_to_nat(1024u);
x_105 = lean_nat_dec_le(x_104, x_2);
if (x_105 == 0)
{
lean_object* x_106; 
x_106 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_45 = x_106;
goto block_51;
}
else
{
lean_object* x_107; 
x_107 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_45 = x_107;
goto block_51;
}
}
case 7:
{
lean_object* x_108; uint8_t x_109; 
x_108 = lean_unsigned_to_nat(1024u);
x_109 = lean_nat_dec_le(x_108, x_2);
if (x_109 == 0)
{
lean_object* x_110; 
x_110 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_52 = x_110;
goto block_58;
}
else
{
lean_object* x_111; 
x_111 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_52 = x_111;
goto block_58;
}
}
case 8:
{
lean_object* x_112; uint8_t x_113; 
x_112 = lean_unsigned_to_nat(1024u);
x_113 = lean_nat_dec_le(x_112, x_2);
if (x_113 == 0)
{
lean_object* x_114; 
x_114 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_59 = x_114;
goto block_65;
}
else
{
lean_object* x_115; 
x_115 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_59 = x_115;
goto block_65;
}
}
case 9:
{
lean_object* x_116; uint8_t x_117; 
x_116 = lean_unsigned_to_nat(1024u);
x_117 = lean_nat_dec_le(x_116, x_2);
if (x_117 == 0)
{
lean_object* x_118; 
x_118 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_66 = x_118;
goto block_72;
}
else
{
lean_object* x_119; 
x_119 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_66 = x_119;
goto block_72;
}
}
default: 
{
lean_object* x_120; uint8_t x_121; 
x_120 = lean_unsigned_to_nat(1024u);
x_121 = lean_nat_dec_le(x_120, x_2);
if (x_121 == 0)
{
lean_object* x_122; 
x_122 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_73 = x_122;
goto block_79;
}
else
{
lean_object* x_123; 
x_123 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_73 = x_123;
goto block_79;
}
}
}
block_9:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; lean_object* x_7; lean_object* x_8; 
x_4 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__1));
x_5 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_5, 0, x_3);
lean_ctor_set(x_5, 1, x_4);
x_6 = 0;
x_7 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_7, 0, x_5);
lean_ctor_set_uint8(x_7, sizeof(void*)*1, x_6);
x_8 = l_Repr_addAppParen(x_7, x_2);
return x_8;
}
block_16:
{
lean_object* x_11; lean_object* x_12; uint8_t x_13; lean_object* x_14; lean_object* x_15; 
x_11 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__3));
x_12 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_12, 0, x_10);
lean_ctor_set(x_12, 1, x_11);
x_13 = 0;
x_14 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_14, 0, x_12);
lean_ctor_set_uint8(x_14, sizeof(void*)*1, x_13);
x_15 = l_Repr_addAppParen(x_14, x_2);
return x_15;
}
block_23:
{
lean_object* x_18; lean_object* x_19; uint8_t x_20; lean_object* x_21; lean_object* x_22; 
x_18 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__5));
x_19 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_19, 0, x_17);
lean_ctor_set(x_19, 1, x_18);
x_20 = 0;
x_21 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_21, 0, x_19);
lean_ctor_set_uint8(x_21, sizeof(void*)*1, x_20);
x_22 = l_Repr_addAppParen(x_21, x_2);
return x_22;
}
block_30:
{
lean_object* x_25; lean_object* x_26; uint8_t x_27; lean_object* x_28; lean_object* x_29; 
x_25 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__7));
x_26 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_26, 0, x_24);
lean_ctor_set(x_26, 1, x_25);
x_27 = 0;
x_28 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_28, 0, x_26);
lean_ctor_set_uint8(x_28, sizeof(void*)*1, x_27);
x_29 = l_Repr_addAppParen(x_28, x_2);
return x_29;
}
block_37:
{
lean_object* x_32; lean_object* x_33; uint8_t x_34; lean_object* x_35; lean_object* x_36; 
x_32 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__9));
x_33 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_33, 0, x_31);
lean_ctor_set(x_33, 1, x_32);
x_34 = 0;
x_35 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_35, 0, x_33);
lean_ctor_set_uint8(x_35, sizeof(void*)*1, x_34);
x_36 = l_Repr_addAppParen(x_35, x_2);
return x_36;
}
block_44:
{
lean_object* x_39; lean_object* x_40; uint8_t x_41; lean_object* x_42; lean_object* x_43; 
x_39 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__11));
x_40 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_40, 0, x_38);
lean_ctor_set(x_40, 1, x_39);
x_41 = 0;
x_42 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_42, 0, x_40);
lean_ctor_set_uint8(x_42, sizeof(void*)*1, x_41);
x_43 = l_Repr_addAppParen(x_42, x_2);
return x_43;
}
block_51:
{
lean_object* x_46; lean_object* x_47; uint8_t x_48; lean_object* x_49; lean_object* x_50; 
x_46 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__13));
x_47 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_47, 0, x_45);
lean_ctor_set(x_47, 1, x_46);
x_48 = 0;
x_49 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_49, 0, x_47);
lean_ctor_set_uint8(x_49, sizeof(void*)*1, x_48);
x_50 = l_Repr_addAppParen(x_49, x_2);
return x_50;
}
block_58:
{
lean_object* x_53; lean_object* x_54; uint8_t x_55; lean_object* x_56; lean_object* x_57; 
x_53 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__15));
x_54 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_54, 0, x_52);
lean_ctor_set(x_54, 1, x_53);
x_55 = 0;
x_56 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_56, 0, x_54);
lean_ctor_set_uint8(x_56, sizeof(void*)*1, x_55);
x_57 = l_Repr_addAppParen(x_56, x_2);
return x_57;
}
block_65:
{
lean_object* x_60; lean_object* x_61; uint8_t x_62; lean_object* x_63; lean_object* x_64; 
x_60 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__17));
x_61 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_61, 0, x_59);
lean_ctor_set(x_61, 1, x_60);
x_62 = 0;
x_63 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_63, 0, x_61);
lean_ctor_set_uint8(x_63, sizeof(void*)*1, x_62);
x_64 = l_Repr_addAppParen(x_63, x_2);
return x_64;
}
block_72:
{
lean_object* x_67; lean_object* x_68; uint8_t x_69; lean_object* x_70; lean_object* x_71; 
x_67 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__19));
x_68 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_68, 0, x_66);
lean_ctor_set(x_68, 1, x_67);
x_69 = 0;
x_70 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_70, 0, x_68);
lean_ctor_set_uint8(x_70, sizeof(void*)*1, x_69);
x_71 = l_Repr_addAppParen(x_70, x_2);
return x_71;
}
block_79:
{
lean_object* x_74; lean_object* x_75; uint8_t x_76; lean_object* x_77; lean_object* x_78; 
x_74 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__21));
x_75 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_75, 0, x_73);
lean_ctor_set(x_75, 1, x_74);
x_76 = 0;
x_77 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_77, 0, x_75);
lean_ctor_set_uint8(x_77, sizeof(void*)*1, x_76);
x_78 = l_Repr_addAppParen(x_77, x_2);
return x_78;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lean_unbox(x_1);
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr(x_3, x_2);
lean_dec(x_2);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqAccessError_beq(uint8_t x_1, uint8_t x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; uint8_t x_5; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorIdx(x_1);
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_AccessError_ctorIdx(x_2);
x_5 = lean_nat_dec_eq(x_3, x_4);
lean_dec(x_4);
lean_dec(x_3);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqAccessError_beq___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; uint8_t x_5; lean_object* x_6; 
x_3 = lean_unbox(x_1);
x_4 = lean_unbox(x_2);
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqAccessError_beq(x_3, x_4);
x_6 = lean_box(x_5);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorIdx(uint8_t x_1) {
_start:
{
switch (x_1) {
case 0:
{
lean_object* x_2; 
x_2 = lean_unsigned_to_nat(0u);
return x_2;
}
case 1:
{
lean_object* x_3; 
x_3 = lean_unsigned_to_nat(1u);
return x_3;
}
case 2:
{
lean_object* x_4; 
x_4 = lean_unsigned_to_nat(2u);
return x_4;
}
case 3:
{
lean_object* x_5; 
x_5 = lean_unsigned_to_nat(3u);
return x_5;
}
case 4:
{
lean_object* x_6; 
x_6 = lean_unsigned_to_nat(4u);
return x_6;
}
case 5:
{
lean_object* x_7; 
x_7 = lean_unsigned_to_nat(5u);
return x_7;
}
case 6:
{
lean_object* x_8; 
x_8 = lean_unsigned_to_nat(6u);
return x_8;
}
case 7:
{
lean_object* x_9; 
x_9 = lean_unsigned_to_nat(7u);
return x_9;
}
case 8:
{
lean_object* x_10; 
x_10 = lean_unsigned_to_nat(8u);
return x_10;
}
case 9:
{
lean_object* x_11; 
x_11 = lean_unsigned_to_nat(9u);
return x_11;
}
case 10:
{
lean_object* x_12; 
x_12 = lean_unsigned_to_nat(10u);
return x_12;
}
case 11:
{
lean_object* x_13; 
x_13 = lean_unsigned_to_nat(11u);
return x_13;
}
case 12:
{
lean_object* x_14; 
x_14 = lean_unsigned_to_nat(12u);
return x_14;
}
case 13:
{
lean_object* x_15; 
x_15 = lean_unsigned_to_nat(13u);
return x_15;
}
case 14:
{
lean_object* x_16; 
x_16 = lean_unsigned_to_nat(14u);
return x_16;
}
case 15:
{
lean_object* x_17; 
x_17 = lean_unsigned_to_nat(15u);
return x_17;
}
case 16:
{
lean_object* x_18; 
x_18 = lean_unsigned_to_nat(16u);
return x_18;
}
case 17:
{
lean_object* x_19; 
x_19 = lean_unsigned_to_nat(17u);
return x_19;
}
case 18:
{
lean_object* x_20; 
x_20 = lean_unsigned_to_nat(18u);
return x_20;
}
case 19:
{
lean_object* x_21; 
x_21 = lean_unsigned_to_nat(19u);
return x_21;
}
case 20:
{
lean_object* x_22; 
x_22 = lean_unsigned_to_nat(20u);
return x_22;
}
case 21:
{
lean_object* x_23; 
x_23 = lean_unsigned_to_nat(21u);
return x_23;
}
case 22:
{
lean_object* x_24; 
x_24 = lean_unsigned_to_nat(22u);
return x_24;
}
case 23:
{
lean_object* x_25; 
x_25 = lean_unsigned_to_nat(23u);
return x_25;
}
case 24:
{
lean_object* x_26; 
x_26 = lean_unsigned_to_nat(24u);
return x_26;
}
case 25:
{
lean_object* x_27; 
x_27 = lean_unsigned_to_nat(25u);
return x_27;
}
case 26:
{
lean_object* x_28; 
x_28 = lean_unsigned_to_nat(26u);
return x_28;
}
case 27:
{
lean_object* x_29; 
x_29 = lean_unsigned_to_nat(27u);
return x_29;
}
case 28:
{
lean_object* x_30; 
x_30 = lean_unsigned_to_nat(28u);
return x_30;
}
case 29:
{
lean_object* x_31; 
x_31 = lean_unsigned_to_nat(29u);
return x_31;
}
case 30:
{
lean_object* x_32; 
x_32 = lean_unsigned_to_nat(30u);
return x_32;
}
case 31:
{
lean_object* x_33; 
x_33 = lean_unsigned_to_nat(31u);
return x_33;
}
case 32:
{
lean_object* x_34; 
x_34 = lean_unsigned_to_nat(32u);
return x_34;
}
case 33:
{
lean_object* x_35; 
x_35 = lean_unsigned_to_nat(33u);
return x_35;
}
case 34:
{
lean_object* x_36; 
x_36 = lean_unsigned_to_nat(34u);
return x_36;
}
case 35:
{
lean_object* x_37; 
x_37 = lean_unsigned_to_nat(35u);
return x_37;
}
case 36:
{
lean_object* x_38; 
x_38 = lean_unsigned_to_nat(36u);
return x_38;
}
case 37:
{
lean_object* x_39; 
x_39 = lean_unsigned_to_nat(37u);
return x_39;
}
case 38:
{
lean_object* x_40; 
x_40 = lean_unsigned_to_nat(38u);
return x_40;
}
case 39:
{
lean_object* x_41; 
x_41 = lean_unsigned_to_nat(39u);
return x_41;
}
case 40:
{
lean_object* x_42; 
x_42 = lean_unsigned_to_nat(40u);
return x_42;
}
case 41:
{
lean_object* x_43; 
x_43 = lean_unsigned_to_nat(41u);
return x_43;
}
case 42:
{
lean_object* x_44; 
x_44 = lean_unsigned_to_nat(42u);
return x_44;
}
default: 
{
lean_object* x_45; 
x_45 = lean_unsigned_to_nat(43u);
return x_45;
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorIdx___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorIdx(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_toCtorIdx(uint8_t x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorIdx(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_toCtorIdx___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_toCtorIdx(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorElim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorElim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorElim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorElim(lean_object* x_1, lean_object* x_2, uint8_t x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_inc(x_5);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorElim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
uint8_t x_6; lean_object* x_7; 
x_6 = lean_unbox(x_3);
x_7 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorElim(x_1, x_2, x_6, x_4, x_5);
lean_dec(x_5);
lean_dec(x_2);
return x_7;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_insertEnter_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_insertEnter_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_insertEnter_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_insertEnter_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_insertEnter_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_insertEnter_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyIncrement_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyIncrement_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyIncrement_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyIncrement_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyIncrement_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyIncrement_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyStore_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyStore_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyStore_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyStore_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyStore_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyStore_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyNext_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyNext_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyNext_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyNext_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyNext_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_emptyNext_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalGuard_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalGuard_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalGuard_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalGuard_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalGuard_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalGuard_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalNext_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalNext_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalNext_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalNext_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalNext_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalNext_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalStore_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalStore_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalStore_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalStore_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalStore_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_equalStore_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootGuard_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootGuard_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootGuard_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootGuard_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootGuard_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootGuard_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitI_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitI_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitI_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitI_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitI_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitI_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootIncrement_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootIncrement_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootIncrement_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootIncrement_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootIncrement_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootIncrement_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitJ_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitJ_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitJ_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitJ_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitJ_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootInitJ_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootTest_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootTest_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootTest_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootTest_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootTest_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootTest_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootMove_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootMove_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootMove_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootMove_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootMove_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootMove_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetI_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetI_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetI_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetI_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetI_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetI_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetJ_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetJ_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetJ_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetJ_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetJ_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootSetJ_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootStore_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootStore_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootStore_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootStore_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootStore_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootStore_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootNext_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootNext_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootNext_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootNext_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootNext_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_rootNext_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentInit_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentInit_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentInit_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentInit_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentInit_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentInit_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentTest_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentTest_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentTest_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentTest_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentTest_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentTest_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentUpdate_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentUpdate_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentUpdate_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentUpdate_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentUpdate_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentUpdate_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentEqual_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentEqual_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentEqual_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentEqual_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentEqual_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentEqual_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentNext_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentNext_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentNext_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentNext_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentNext_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentNext_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentStore_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentStore_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentStore_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentStore_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentStore_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_parentStore_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitI_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitI_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitI_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitI_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitI_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitI_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotIncrement_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotIncrement_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotIncrement_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotIncrement_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotIncrement_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotIncrement_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitJ_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitJ_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitJ_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitJ_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitJ_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotInitJ_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotTest_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotTest_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotTest_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotTest_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotTest_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotTest_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotMove_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotMove_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotMove_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotMove_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotMove_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotMove_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetI_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetI_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetI_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetI_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetI_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetI_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetJ_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetJ_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetJ_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetJ_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetJ_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotSetJ_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotStore_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotStore_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotStore_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotStore_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotStore_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotStore_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotNext_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotNext_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotNext_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotNext_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotNext_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_slotNext_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractDecrement_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractDecrement_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractDecrement_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractDecrement_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractDecrement_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractDecrement_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetS_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetS_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetS_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetS_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetS_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetS_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitI_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitI_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitI_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitI_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitI_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitI_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitJ_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitJ_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitJ_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitJ_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitJ_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractInitJ_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractTest_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractTest_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractTest_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractTest_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractTest_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractTest_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractChoose_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractChoose_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractChoose_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractChoose_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractChoose_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractChoose_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractOrder_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractOrder_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractOrder_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractOrder_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractOrder_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractOrder_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractMove_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractMove_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractMove_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractMove_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractMove_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractMove_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetI_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetI_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetI_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetI_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetI_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetI_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetJ_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetJ_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetJ_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetJ_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetJ_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractSetJ_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractStore_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractStore_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractStore_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractStore_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractStore_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_extractStore_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_returned_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_returned_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_returned_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_returned_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_returned_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_returned_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr(uint8_t x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_10; lean_object* x_17; lean_object* x_24; lean_object* x_31; lean_object* x_38; lean_object* x_45; lean_object* x_52; lean_object* x_59; lean_object* x_66; lean_object* x_73; lean_object* x_80; lean_object* x_87; lean_object* x_94; lean_object* x_101; lean_object* x_108; lean_object* x_115; lean_object* x_122; lean_object* x_129; lean_object* x_136; lean_object* x_143; lean_object* x_150; lean_object* x_157; lean_object* x_164; lean_object* x_171; lean_object* x_178; lean_object* x_185; lean_object* x_192; lean_object* x_199; lean_object* x_206; lean_object* x_213; lean_object* x_220; lean_object* x_227; lean_object* x_234; lean_object* x_241; lean_object* x_248; lean_object* x_255; lean_object* x_262; lean_object* x_269; lean_object* x_276; lean_object* x_283; lean_object* x_290; lean_object* x_297; lean_object* x_304; 
switch (x_1) {
case 0:
{
lean_object* x_311; uint8_t x_312; 
x_311 = lean_unsigned_to_nat(1024u);
x_312 = lean_nat_dec_le(x_311, x_2);
if (x_312 == 0)
{
lean_object* x_313; 
x_313 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_3 = x_313;
goto block_9;
}
else
{
lean_object* x_314; 
x_314 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_3 = x_314;
goto block_9;
}
}
case 1:
{
lean_object* x_315; uint8_t x_316; 
x_315 = lean_unsigned_to_nat(1024u);
x_316 = lean_nat_dec_le(x_315, x_2);
if (x_316 == 0)
{
lean_object* x_317; 
x_317 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_10 = x_317;
goto block_16;
}
else
{
lean_object* x_318; 
x_318 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_10 = x_318;
goto block_16;
}
}
case 2:
{
lean_object* x_319; uint8_t x_320; 
x_319 = lean_unsigned_to_nat(1024u);
x_320 = lean_nat_dec_le(x_319, x_2);
if (x_320 == 0)
{
lean_object* x_321; 
x_321 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_17 = x_321;
goto block_23;
}
else
{
lean_object* x_322; 
x_322 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_17 = x_322;
goto block_23;
}
}
case 3:
{
lean_object* x_323; uint8_t x_324; 
x_323 = lean_unsigned_to_nat(1024u);
x_324 = lean_nat_dec_le(x_323, x_2);
if (x_324 == 0)
{
lean_object* x_325; 
x_325 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_24 = x_325;
goto block_30;
}
else
{
lean_object* x_326; 
x_326 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_24 = x_326;
goto block_30;
}
}
case 4:
{
lean_object* x_327; uint8_t x_328; 
x_327 = lean_unsigned_to_nat(1024u);
x_328 = lean_nat_dec_le(x_327, x_2);
if (x_328 == 0)
{
lean_object* x_329; 
x_329 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_31 = x_329;
goto block_37;
}
else
{
lean_object* x_330; 
x_330 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_31 = x_330;
goto block_37;
}
}
case 5:
{
lean_object* x_331; uint8_t x_332; 
x_331 = lean_unsigned_to_nat(1024u);
x_332 = lean_nat_dec_le(x_331, x_2);
if (x_332 == 0)
{
lean_object* x_333; 
x_333 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_38 = x_333;
goto block_44;
}
else
{
lean_object* x_334; 
x_334 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_38 = x_334;
goto block_44;
}
}
case 6:
{
lean_object* x_335; uint8_t x_336; 
x_335 = lean_unsigned_to_nat(1024u);
x_336 = lean_nat_dec_le(x_335, x_2);
if (x_336 == 0)
{
lean_object* x_337; 
x_337 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_45 = x_337;
goto block_51;
}
else
{
lean_object* x_338; 
x_338 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_45 = x_338;
goto block_51;
}
}
case 7:
{
lean_object* x_339; uint8_t x_340; 
x_339 = lean_unsigned_to_nat(1024u);
x_340 = lean_nat_dec_le(x_339, x_2);
if (x_340 == 0)
{
lean_object* x_341; 
x_341 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_52 = x_341;
goto block_58;
}
else
{
lean_object* x_342; 
x_342 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_52 = x_342;
goto block_58;
}
}
case 8:
{
lean_object* x_343; uint8_t x_344; 
x_343 = lean_unsigned_to_nat(1024u);
x_344 = lean_nat_dec_le(x_343, x_2);
if (x_344 == 0)
{
lean_object* x_345; 
x_345 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_59 = x_345;
goto block_65;
}
else
{
lean_object* x_346; 
x_346 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_59 = x_346;
goto block_65;
}
}
case 9:
{
lean_object* x_347; uint8_t x_348; 
x_347 = lean_unsigned_to_nat(1024u);
x_348 = lean_nat_dec_le(x_347, x_2);
if (x_348 == 0)
{
lean_object* x_349; 
x_349 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_66 = x_349;
goto block_72;
}
else
{
lean_object* x_350; 
x_350 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_66 = x_350;
goto block_72;
}
}
case 10:
{
lean_object* x_351; uint8_t x_352; 
x_351 = lean_unsigned_to_nat(1024u);
x_352 = lean_nat_dec_le(x_351, x_2);
if (x_352 == 0)
{
lean_object* x_353; 
x_353 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_73 = x_353;
goto block_79;
}
else
{
lean_object* x_354; 
x_354 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_73 = x_354;
goto block_79;
}
}
case 11:
{
lean_object* x_355; uint8_t x_356; 
x_355 = lean_unsigned_to_nat(1024u);
x_356 = lean_nat_dec_le(x_355, x_2);
if (x_356 == 0)
{
lean_object* x_357; 
x_357 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_80 = x_357;
goto block_86;
}
else
{
lean_object* x_358; 
x_358 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_80 = x_358;
goto block_86;
}
}
case 12:
{
lean_object* x_359; uint8_t x_360; 
x_359 = lean_unsigned_to_nat(1024u);
x_360 = lean_nat_dec_le(x_359, x_2);
if (x_360 == 0)
{
lean_object* x_361; 
x_361 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_87 = x_361;
goto block_93;
}
else
{
lean_object* x_362; 
x_362 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_87 = x_362;
goto block_93;
}
}
case 13:
{
lean_object* x_363; uint8_t x_364; 
x_363 = lean_unsigned_to_nat(1024u);
x_364 = lean_nat_dec_le(x_363, x_2);
if (x_364 == 0)
{
lean_object* x_365; 
x_365 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_94 = x_365;
goto block_100;
}
else
{
lean_object* x_366; 
x_366 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_94 = x_366;
goto block_100;
}
}
case 14:
{
lean_object* x_367; uint8_t x_368; 
x_367 = lean_unsigned_to_nat(1024u);
x_368 = lean_nat_dec_le(x_367, x_2);
if (x_368 == 0)
{
lean_object* x_369; 
x_369 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_101 = x_369;
goto block_107;
}
else
{
lean_object* x_370; 
x_370 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_101 = x_370;
goto block_107;
}
}
case 15:
{
lean_object* x_371; uint8_t x_372; 
x_371 = lean_unsigned_to_nat(1024u);
x_372 = lean_nat_dec_le(x_371, x_2);
if (x_372 == 0)
{
lean_object* x_373; 
x_373 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_108 = x_373;
goto block_114;
}
else
{
lean_object* x_374; 
x_374 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_108 = x_374;
goto block_114;
}
}
case 16:
{
lean_object* x_375; uint8_t x_376; 
x_375 = lean_unsigned_to_nat(1024u);
x_376 = lean_nat_dec_le(x_375, x_2);
if (x_376 == 0)
{
lean_object* x_377; 
x_377 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_115 = x_377;
goto block_121;
}
else
{
lean_object* x_378; 
x_378 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_115 = x_378;
goto block_121;
}
}
case 17:
{
lean_object* x_379; uint8_t x_380; 
x_379 = lean_unsigned_to_nat(1024u);
x_380 = lean_nat_dec_le(x_379, x_2);
if (x_380 == 0)
{
lean_object* x_381; 
x_381 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_122 = x_381;
goto block_128;
}
else
{
lean_object* x_382; 
x_382 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_122 = x_382;
goto block_128;
}
}
case 18:
{
lean_object* x_383; uint8_t x_384; 
x_383 = lean_unsigned_to_nat(1024u);
x_384 = lean_nat_dec_le(x_383, x_2);
if (x_384 == 0)
{
lean_object* x_385; 
x_385 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_129 = x_385;
goto block_135;
}
else
{
lean_object* x_386; 
x_386 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_129 = x_386;
goto block_135;
}
}
case 19:
{
lean_object* x_387; uint8_t x_388; 
x_387 = lean_unsigned_to_nat(1024u);
x_388 = lean_nat_dec_le(x_387, x_2);
if (x_388 == 0)
{
lean_object* x_389; 
x_389 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_136 = x_389;
goto block_142;
}
else
{
lean_object* x_390; 
x_390 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_136 = x_390;
goto block_142;
}
}
case 20:
{
lean_object* x_391; uint8_t x_392; 
x_391 = lean_unsigned_to_nat(1024u);
x_392 = lean_nat_dec_le(x_391, x_2);
if (x_392 == 0)
{
lean_object* x_393; 
x_393 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_143 = x_393;
goto block_149;
}
else
{
lean_object* x_394; 
x_394 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_143 = x_394;
goto block_149;
}
}
case 21:
{
lean_object* x_395; uint8_t x_396; 
x_395 = lean_unsigned_to_nat(1024u);
x_396 = lean_nat_dec_le(x_395, x_2);
if (x_396 == 0)
{
lean_object* x_397; 
x_397 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_150 = x_397;
goto block_156;
}
else
{
lean_object* x_398; 
x_398 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_150 = x_398;
goto block_156;
}
}
case 22:
{
lean_object* x_399; uint8_t x_400; 
x_399 = lean_unsigned_to_nat(1024u);
x_400 = lean_nat_dec_le(x_399, x_2);
if (x_400 == 0)
{
lean_object* x_401; 
x_401 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_157 = x_401;
goto block_163;
}
else
{
lean_object* x_402; 
x_402 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_157 = x_402;
goto block_163;
}
}
case 23:
{
lean_object* x_403; uint8_t x_404; 
x_403 = lean_unsigned_to_nat(1024u);
x_404 = lean_nat_dec_le(x_403, x_2);
if (x_404 == 0)
{
lean_object* x_405; 
x_405 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_164 = x_405;
goto block_170;
}
else
{
lean_object* x_406; 
x_406 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_164 = x_406;
goto block_170;
}
}
case 24:
{
lean_object* x_407; uint8_t x_408; 
x_407 = lean_unsigned_to_nat(1024u);
x_408 = lean_nat_dec_le(x_407, x_2);
if (x_408 == 0)
{
lean_object* x_409; 
x_409 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_171 = x_409;
goto block_177;
}
else
{
lean_object* x_410; 
x_410 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_171 = x_410;
goto block_177;
}
}
case 25:
{
lean_object* x_411; uint8_t x_412; 
x_411 = lean_unsigned_to_nat(1024u);
x_412 = lean_nat_dec_le(x_411, x_2);
if (x_412 == 0)
{
lean_object* x_413; 
x_413 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_178 = x_413;
goto block_184;
}
else
{
lean_object* x_414; 
x_414 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_178 = x_414;
goto block_184;
}
}
case 26:
{
lean_object* x_415; uint8_t x_416; 
x_415 = lean_unsigned_to_nat(1024u);
x_416 = lean_nat_dec_le(x_415, x_2);
if (x_416 == 0)
{
lean_object* x_417; 
x_417 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_185 = x_417;
goto block_191;
}
else
{
lean_object* x_418; 
x_418 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_185 = x_418;
goto block_191;
}
}
case 27:
{
lean_object* x_419; uint8_t x_420; 
x_419 = lean_unsigned_to_nat(1024u);
x_420 = lean_nat_dec_le(x_419, x_2);
if (x_420 == 0)
{
lean_object* x_421; 
x_421 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_192 = x_421;
goto block_198;
}
else
{
lean_object* x_422; 
x_422 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_192 = x_422;
goto block_198;
}
}
case 28:
{
lean_object* x_423; uint8_t x_424; 
x_423 = lean_unsigned_to_nat(1024u);
x_424 = lean_nat_dec_le(x_423, x_2);
if (x_424 == 0)
{
lean_object* x_425; 
x_425 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_199 = x_425;
goto block_205;
}
else
{
lean_object* x_426; 
x_426 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_199 = x_426;
goto block_205;
}
}
case 29:
{
lean_object* x_427; uint8_t x_428; 
x_427 = lean_unsigned_to_nat(1024u);
x_428 = lean_nat_dec_le(x_427, x_2);
if (x_428 == 0)
{
lean_object* x_429; 
x_429 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_206 = x_429;
goto block_212;
}
else
{
lean_object* x_430; 
x_430 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_206 = x_430;
goto block_212;
}
}
case 30:
{
lean_object* x_431; uint8_t x_432; 
x_431 = lean_unsigned_to_nat(1024u);
x_432 = lean_nat_dec_le(x_431, x_2);
if (x_432 == 0)
{
lean_object* x_433; 
x_433 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_213 = x_433;
goto block_219;
}
else
{
lean_object* x_434; 
x_434 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_213 = x_434;
goto block_219;
}
}
case 31:
{
lean_object* x_435; uint8_t x_436; 
x_435 = lean_unsigned_to_nat(1024u);
x_436 = lean_nat_dec_le(x_435, x_2);
if (x_436 == 0)
{
lean_object* x_437; 
x_437 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_220 = x_437;
goto block_226;
}
else
{
lean_object* x_438; 
x_438 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_220 = x_438;
goto block_226;
}
}
case 32:
{
lean_object* x_439; uint8_t x_440; 
x_439 = lean_unsigned_to_nat(1024u);
x_440 = lean_nat_dec_le(x_439, x_2);
if (x_440 == 0)
{
lean_object* x_441; 
x_441 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_227 = x_441;
goto block_233;
}
else
{
lean_object* x_442; 
x_442 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_227 = x_442;
goto block_233;
}
}
case 33:
{
lean_object* x_443; uint8_t x_444; 
x_443 = lean_unsigned_to_nat(1024u);
x_444 = lean_nat_dec_le(x_443, x_2);
if (x_444 == 0)
{
lean_object* x_445; 
x_445 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_234 = x_445;
goto block_240;
}
else
{
lean_object* x_446; 
x_446 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_234 = x_446;
goto block_240;
}
}
case 34:
{
lean_object* x_447; uint8_t x_448; 
x_447 = lean_unsigned_to_nat(1024u);
x_448 = lean_nat_dec_le(x_447, x_2);
if (x_448 == 0)
{
lean_object* x_449; 
x_449 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_241 = x_449;
goto block_247;
}
else
{
lean_object* x_450; 
x_450 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_241 = x_450;
goto block_247;
}
}
case 35:
{
lean_object* x_451; uint8_t x_452; 
x_451 = lean_unsigned_to_nat(1024u);
x_452 = lean_nat_dec_le(x_451, x_2);
if (x_452 == 0)
{
lean_object* x_453; 
x_453 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_248 = x_453;
goto block_254;
}
else
{
lean_object* x_454; 
x_454 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_248 = x_454;
goto block_254;
}
}
case 36:
{
lean_object* x_455; uint8_t x_456; 
x_455 = lean_unsigned_to_nat(1024u);
x_456 = lean_nat_dec_le(x_455, x_2);
if (x_456 == 0)
{
lean_object* x_457; 
x_457 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_255 = x_457;
goto block_261;
}
else
{
lean_object* x_458; 
x_458 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_255 = x_458;
goto block_261;
}
}
case 37:
{
lean_object* x_459; uint8_t x_460; 
x_459 = lean_unsigned_to_nat(1024u);
x_460 = lean_nat_dec_le(x_459, x_2);
if (x_460 == 0)
{
lean_object* x_461; 
x_461 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_262 = x_461;
goto block_268;
}
else
{
lean_object* x_462; 
x_462 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_262 = x_462;
goto block_268;
}
}
case 38:
{
lean_object* x_463; uint8_t x_464; 
x_463 = lean_unsigned_to_nat(1024u);
x_464 = lean_nat_dec_le(x_463, x_2);
if (x_464 == 0)
{
lean_object* x_465; 
x_465 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_269 = x_465;
goto block_275;
}
else
{
lean_object* x_466; 
x_466 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_269 = x_466;
goto block_275;
}
}
case 39:
{
lean_object* x_467; uint8_t x_468; 
x_467 = lean_unsigned_to_nat(1024u);
x_468 = lean_nat_dec_le(x_467, x_2);
if (x_468 == 0)
{
lean_object* x_469; 
x_469 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_276 = x_469;
goto block_282;
}
else
{
lean_object* x_470; 
x_470 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_276 = x_470;
goto block_282;
}
}
case 40:
{
lean_object* x_471; uint8_t x_472; 
x_471 = lean_unsigned_to_nat(1024u);
x_472 = lean_nat_dec_le(x_471, x_2);
if (x_472 == 0)
{
lean_object* x_473; 
x_473 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_283 = x_473;
goto block_289;
}
else
{
lean_object* x_474; 
x_474 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_283 = x_474;
goto block_289;
}
}
case 41:
{
lean_object* x_475; uint8_t x_476; 
x_475 = lean_unsigned_to_nat(1024u);
x_476 = lean_nat_dec_le(x_475, x_2);
if (x_476 == 0)
{
lean_object* x_477; 
x_477 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_290 = x_477;
goto block_296;
}
else
{
lean_object* x_478; 
x_478 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_290 = x_478;
goto block_296;
}
}
case 42:
{
lean_object* x_479; uint8_t x_480; 
x_479 = lean_unsigned_to_nat(1024u);
x_480 = lean_nat_dec_le(x_479, x_2);
if (x_480 == 0)
{
lean_object* x_481; 
x_481 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_297 = x_481;
goto block_303;
}
else
{
lean_object* x_482; 
x_482 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_297 = x_482;
goto block_303;
}
}
default: 
{
lean_object* x_483; uint8_t x_484; 
x_483 = lean_unsigned_to_nat(1024u);
x_484 = lean_nat_dec_le(x_483, x_2);
if (x_484 == 0)
{
lean_object* x_485; 
x_485 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_304 = x_485;
goto block_310;
}
else
{
lean_object* x_486; 
x_486 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_304 = x_486;
goto block_310;
}
}
}
block_9:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; lean_object* x_7; lean_object* x_8; 
x_4 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__1));
x_5 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_5, 0, x_3);
lean_ctor_set(x_5, 1, x_4);
x_6 = 0;
x_7 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_7, 0, x_5);
lean_ctor_set_uint8(x_7, sizeof(void*)*1, x_6);
x_8 = l_Repr_addAppParen(x_7, x_2);
return x_8;
}
block_16:
{
lean_object* x_11; lean_object* x_12; uint8_t x_13; lean_object* x_14; lean_object* x_15; 
x_11 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__3));
x_12 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_12, 0, x_10);
lean_ctor_set(x_12, 1, x_11);
x_13 = 0;
x_14 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_14, 0, x_12);
lean_ctor_set_uint8(x_14, sizeof(void*)*1, x_13);
x_15 = l_Repr_addAppParen(x_14, x_2);
return x_15;
}
block_23:
{
lean_object* x_18; lean_object* x_19; uint8_t x_20; lean_object* x_21; lean_object* x_22; 
x_18 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__5));
x_19 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_19, 0, x_17);
lean_ctor_set(x_19, 1, x_18);
x_20 = 0;
x_21 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_21, 0, x_19);
lean_ctor_set_uint8(x_21, sizeof(void*)*1, x_20);
x_22 = l_Repr_addAppParen(x_21, x_2);
return x_22;
}
block_30:
{
lean_object* x_25; lean_object* x_26; uint8_t x_27; lean_object* x_28; lean_object* x_29; 
x_25 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__7));
x_26 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_26, 0, x_24);
lean_ctor_set(x_26, 1, x_25);
x_27 = 0;
x_28 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_28, 0, x_26);
lean_ctor_set_uint8(x_28, sizeof(void*)*1, x_27);
x_29 = l_Repr_addAppParen(x_28, x_2);
return x_29;
}
block_37:
{
lean_object* x_32; lean_object* x_33; uint8_t x_34; lean_object* x_35; lean_object* x_36; 
x_32 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__9));
x_33 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_33, 0, x_31);
lean_ctor_set(x_33, 1, x_32);
x_34 = 0;
x_35 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_35, 0, x_33);
lean_ctor_set_uint8(x_35, sizeof(void*)*1, x_34);
x_36 = l_Repr_addAppParen(x_35, x_2);
return x_36;
}
block_44:
{
lean_object* x_39; lean_object* x_40; uint8_t x_41; lean_object* x_42; lean_object* x_43; 
x_39 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__11));
x_40 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_40, 0, x_38);
lean_ctor_set(x_40, 1, x_39);
x_41 = 0;
x_42 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_42, 0, x_40);
lean_ctor_set_uint8(x_42, sizeof(void*)*1, x_41);
x_43 = l_Repr_addAppParen(x_42, x_2);
return x_43;
}
block_51:
{
lean_object* x_46; lean_object* x_47; uint8_t x_48; lean_object* x_49; lean_object* x_50; 
x_46 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__13));
x_47 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_47, 0, x_45);
lean_ctor_set(x_47, 1, x_46);
x_48 = 0;
x_49 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_49, 0, x_47);
lean_ctor_set_uint8(x_49, sizeof(void*)*1, x_48);
x_50 = l_Repr_addAppParen(x_49, x_2);
return x_50;
}
block_58:
{
lean_object* x_53; lean_object* x_54; uint8_t x_55; lean_object* x_56; lean_object* x_57; 
x_53 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__15));
x_54 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_54, 0, x_52);
lean_ctor_set(x_54, 1, x_53);
x_55 = 0;
x_56 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_56, 0, x_54);
lean_ctor_set_uint8(x_56, sizeof(void*)*1, x_55);
x_57 = l_Repr_addAppParen(x_56, x_2);
return x_57;
}
block_65:
{
lean_object* x_60; lean_object* x_61; uint8_t x_62; lean_object* x_63; lean_object* x_64; 
x_60 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__17));
x_61 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_61, 0, x_59);
lean_ctor_set(x_61, 1, x_60);
x_62 = 0;
x_63 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_63, 0, x_61);
lean_ctor_set_uint8(x_63, sizeof(void*)*1, x_62);
x_64 = l_Repr_addAppParen(x_63, x_2);
return x_64;
}
block_72:
{
lean_object* x_67; lean_object* x_68; uint8_t x_69; lean_object* x_70; lean_object* x_71; 
x_67 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__19));
x_68 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_68, 0, x_66);
lean_ctor_set(x_68, 1, x_67);
x_69 = 0;
x_70 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_70, 0, x_68);
lean_ctor_set_uint8(x_70, sizeof(void*)*1, x_69);
x_71 = l_Repr_addAppParen(x_70, x_2);
return x_71;
}
block_79:
{
lean_object* x_74; lean_object* x_75; uint8_t x_76; lean_object* x_77; lean_object* x_78; 
x_74 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__21));
x_75 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_75, 0, x_73);
lean_ctor_set(x_75, 1, x_74);
x_76 = 0;
x_77 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_77, 0, x_75);
lean_ctor_set_uint8(x_77, sizeof(void*)*1, x_76);
x_78 = l_Repr_addAppParen(x_77, x_2);
return x_78;
}
block_86:
{
lean_object* x_81; lean_object* x_82; uint8_t x_83; lean_object* x_84; lean_object* x_85; 
x_81 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__23));
x_82 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_82, 0, x_80);
lean_ctor_set(x_82, 1, x_81);
x_83 = 0;
x_84 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_84, 0, x_82);
lean_ctor_set_uint8(x_84, sizeof(void*)*1, x_83);
x_85 = l_Repr_addAppParen(x_84, x_2);
return x_85;
}
block_93:
{
lean_object* x_88; lean_object* x_89; uint8_t x_90; lean_object* x_91; lean_object* x_92; 
x_88 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__25));
x_89 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_89, 0, x_87);
lean_ctor_set(x_89, 1, x_88);
x_90 = 0;
x_91 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_91, 0, x_89);
lean_ctor_set_uint8(x_91, sizeof(void*)*1, x_90);
x_92 = l_Repr_addAppParen(x_91, x_2);
return x_92;
}
block_100:
{
lean_object* x_95; lean_object* x_96; uint8_t x_97; lean_object* x_98; lean_object* x_99; 
x_95 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__27));
x_96 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_96, 0, x_94);
lean_ctor_set(x_96, 1, x_95);
x_97 = 0;
x_98 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_98, 0, x_96);
lean_ctor_set_uint8(x_98, sizeof(void*)*1, x_97);
x_99 = l_Repr_addAppParen(x_98, x_2);
return x_99;
}
block_107:
{
lean_object* x_102; lean_object* x_103; uint8_t x_104; lean_object* x_105; lean_object* x_106; 
x_102 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__29));
x_103 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_103, 0, x_101);
lean_ctor_set(x_103, 1, x_102);
x_104 = 0;
x_105 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_105, 0, x_103);
lean_ctor_set_uint8(x_105, sizeof(void*)*1, x_104);
x_106 = l_Repr_addAppParen(x_105, x_2);
return x_106;
}
block_114:
{
lean_object* x_109; lean_object* x_110; uint8_t x_111; lean_object* x_112; lean_object* x_113; 
x_109 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__31));
x_110 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_110, 0, x_108);
lean_ctor_set(x_110, 1, x_109);
x_111 = 0;
x_112 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_112, 0, x_110);
lean_ctor_set_uint8(x_112, sizeof(void*)*1, x_111);
x_113 = l_Repr_addAppParen(x_112, x_2);
return x_113;
}
block_121:
{
lean_object* x_116; lean_object* x_117; uint8_t x_118; lean_object* x_119; lean_object* x_120; 
x_116 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__33));
x_117 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_117, 0, x_115);
lean_ctor_set(x_117, 1, x_116);
x_118 = 0;
x_119 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_119, 0, x_117);
lean_ctor_set_uint8(x_119, sizeof(void*)*1, x_118);
x_120 = l_Repr_addAppParen(x_119, x_2);
return x_120;
}
block_128:
{
lean_object* x_123; lean_object* x_124; uint8_t x_125; lean_object* x_126; lean_object* x_127; 
x_123 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__35));
x_124 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_124, 0, x_122);
lean_ctor_set(x_124, 1, x_123);
x_125 = 0;
x_126 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_126, 0, x_124);
lean_ctor_set_uint8(x_126, sizeof(void*)*1, x_125);
x_127 = l_Repr_addAppParen(x_126, x_2);
return x_127;
}
block_135:
{
lean_object* x_130; lean_object* x_131; uint8_t x_132; lean_object* x_133; lean_object* x_134; 
x_130 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__37));
x_131 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_131, 0, x_129);
lean_ctor_set(x_131, 1, x_130);
x_132 = 0;
x_133 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_133, 0, x_131);
lean_ctor_set_uint8(x_133, sizeof(void*)*1, x_132);
x_134 = l_Repr_addAppParen(x_133, x_2);
return x_134;
}
block_142:
{
lean_object* x_137; lean_object* x_138; uint8_t x_139; lean_object* x_140; lean_object* x_141; 
x_137 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__39));
x_138 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_138, 0, x_136);
lean_ctor_set(x_138, 1, x_137);
x_139 = 0;
x_140 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_140, 0, x_138);
lean_ctor_set_uint8(x_140, sizeof(void*)*1, x_139);
x_141 = l_Repr_addAppParen(x_140, x_2);
return x_141;
}
block_149:
{
lean_object* x_144; lean_object* x_145; uint8_t x_146; lean_object* x_147; lean_object* x_148; 
x_144 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__41));
x_145 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_145, 0, x_143);
lean_ctor_set(x_145, 1, x_144);
x_146 = 0;
x_147 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_147, 0, x_145);
lean_ctor_set_uint8(x_147, sizeof(void*)*1, x_146);
x_148 = l_Repr_addAppParen(x_147, x_2);
return x_148;
}
block_156:
{
lean_object* x_151; lean_object* x_152; uint8_t x_153; lean_object* x_154; lean_object* x_155; 
x_151 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__43));
x_152 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_152, 0, x_150);
lean_ctor_set(x_152, 1, x_151);
x_153 = 0;
x_154 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_154, 0, x_152);
lean_ctor_set_uint8(x_154, sizeof(void*)*1, x_153);
x_155 = l_Repr_addAppParen(x_154, x_2);
return x_155;
}
block_163:
{
lean_object* x_158; lean_object* x_159; uint8_t x_160; lean_object* x_161; lean_object* x_162; 
x_158 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__45));
x_159 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_159, 0, x_157);
lean_ctor_set(x_159, 1, x_158);
x_160 = 0;
x_161 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_161, 0, x_159);
lean_ctor_set_uint8(x_161, sizeof(void*)*1, x_160);
x_162 = l_Repr_addAppParen(x_161, x_2);
return x_162;
}
block_170:
{
lean_object* x_165; lean_object* x_166; uint8_t x_167; lean_object* x_168; lean_object* x_169; 
x_165 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__47));
x_166 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_166, 0, x_164);
lean_ctor_set(x_166, 1, x_165);
x_167 = 0;
x_168 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_168, 0, x_166);
lean_ctor_set_uint8(x_168, sizeof(void*)*1, x_167);
x_169 = l_Repr_addAppParen(x_168, x_2);
return x_169;
}
block_177:
{
lean_object* x_172; lean_object* x_173; uint8_t x_174; lean_object* x_175; lean_object* x_176; 
x_172 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__49));
x_173 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_173, 0, x_171);
lean_ctor_set(x_173, 1, x_172);
x_174 = 0;
x_175 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_175, 0, x_173);
lean_ctor_set_uint8(x_175, sizeof(void*)*1, x_174);
x_176 = l_Repr_addAppParen(x_175, x_2);
return x_176;
}
block_184:
{
lean_object* x_179; lean_object* x_180; uint8_t x_181; lean_object* x_182; lean_object* x_183; 
x_179 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__51));
x_180 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_180, 0, x_178);
lean_ctor_set(x_180, 1, x_179);
x_181 = 0;
x_182 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_182, 0, x_180);
lean_ctor_set_uint8(x_182, sizeof(void*)*1, x_181);
x_183 = l_Repr_addAppParen(x_182, x_2);
return x_183;
}
block_191:
{
lean_object* x_186; lean_object* x_187; uint8_t x_188; lean_object* x_189; lean_object* x_190; 
x_186 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__53));
x_187 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_187, 0, x_185);
lean_ctor_set(x_187, 1, x_186);
x_188 = 0;
x_189 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_189, 0, x_187);
lean_ctor_set_uint8(x_189, sizeof(void*)*1, x_188);
x_190 = l_Repr_addAppParen(x_189, x_2);
return x_190;
}
block_198:
{
lean_object* x_193; lean_object* x_194; uint8_t x_195; lean_object* x_196; lean_object* x_197; 
x_193 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__55));
x_194 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_194, 0, x_192);
lean_ctor_set(x_194, 1, x_193);
x_195 = 0;
x_196 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_196, 0, x_194);
lean_ctor_set_uint8(x_196, sizeof(void*)*1, x_195);
x_197 = l_Repr_addAppParen(x_196, x_2);
return x_197;
}
block_205:
{
lean_object* x_200; lean_object* x_201; uint8_t x_202; lean_object* x_203; lean_object* x_204; 
x_200 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__57));
x_201 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_201, 0, x_199);
lean_ctor_set(x_201, 1, x_200);
x_202 = 0;
x_203 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_203, 0, x_201);
lean_ctor_set_uint8(x_203, sizeof(void*)*1, x_202);
x_204 = l_Repr_addAppParen(x_203, x_2);
return x_204;
}
block_212:
{
lean_object* x_207; lean_object* x_208; uint8_t x_209; lean_object* x_210; lean_object* x_211; 
x_207 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__59));
x_208 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_208, 0, x_206);
lean_ctor_set(x_208, 1, x_207);
x_209 = 0;
x_210 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_210, 0, x_208);
lean_ctor_set_uint8(x_210, sizeof(void*)*1, x_209);
x_211 = l_Repr_addAppParen(x_210, x_2);
return x_211;
}
block_219:
{
lean_object* x_214; lean_object* x_215; uint8_t x_216; lean_object* x_217; lean_object* x_218; 
x_214 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__61));
x_215 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_215, 0, x_213);
lean_ctor_set(x_215, 1, x_214);
x_216 = 0;
x_217 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_217, 0, x_215);
lean_ctor_set_uint8(x_217, sizeof(void*)*1, x_216);
x_218 = l_Repr_addAppParen(x_217, x_2);
return x_218;
}
block_226:
{
lean_object* x_221; lean_object* x_222; uint8_t x_223; lean_object* x_224; lean_object* x_225; 
x_221 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__63));
x_222 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_222, 0, x_220);
lean_ctor_set(x_222, 1, x_221);
x_223 = 0;
x_224 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_224, 0, x_222);
lean_ctor_set_uint8(x_224, sizeof(void*)*1, x_223);
x_225 = l_Repr_addAppParen(x_224, x_2);
return x_225;
}
block_233:
{
lean_object* x_228; lean_object* x_229; uint8_t x_230; lean_object* x_231; lean_object* x_232; 
x_228 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__65));
x_229 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_229, 0, x_227);
lean_ctor_set(x_229, 1, x_228);
x_230 = 0;
x_231 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_231, 0, x_229);
lean_ctor_set_uint8(x_231, sizeof(void*)*1, x_230);
x_232 = l_Repr_addAppParen(x_231, x_2);
return x_232;
}
block_240:
{
lean_object* x_235; lean_object* x_236; uint8_t x_237; lean_object* x_238; lean_object* x_239; 
x_235 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__67));
x_236 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_236, 0, x_234);
lean_ctor_set(x_236, 1, x_235);
x_237 = 0;
x_238 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_238, 0, x_236);
lean_ctor_set_uint8(x_238, sizeof(void*)*1, x_237);
x_239 = l_Repr_addAppParen(x_238, x_2);
return x_239;
}
block_247:
{
lean_object* x_242; lean_object* x_243; uint8_t x_244; lean_object* x_245; lean_object* x_246; 
x_242 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__69));
x_243 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_243, 0, x_241);
lean_ctor_set(x_243, 1, x_242);
x_244 = 0;
x_245 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_245, 0, x_243);
lean_ctor_set_uint8(x_245, sizeof(void*)*1, x_244);
x_246 = l_Repr_addAppParen(x_245, x_2);
return x_246;
}
block_254:
{
lean_object* x_249; lean_object* x_250; uint8_t x_251; lean_object* x_252; lean_object* x_253; 
x_249 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__71));
x_250 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_250, 0, x_248);
lean_ctor_set(x_250, 1, x_249);
x_251 = 0;
x_252 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_252, 0, x_250);
lean_ctor_set_uint8(x_252, sizeof(void*)*1, x_251);
x_253 = l_Repr_addAppParen(x_252, x_2);
return x_253;
}
block_261:
{
lean_object* x_256; lean_object* x_257; uint8_t x_258; lean_object* x_259; lean_object* x_260; 
x_256 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__73));
x_257 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_257, 0, x_255);
lean_ctor_set(x_257, 1, x_256);
x_258 = 0;
x_259 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_259, 0, x_257);
lean_ctor_set_uint8(x_259, sizeof(void*)*1, x_258);
x_260 = l_Repr_addAppParen(x_259, x_2);
return x_260;
}
block_268:
{
lean_object* x_263; lean_object* x_264; uint8_t x_265; lean_object* x_266; lean_object* x_267; 
x_263 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__75));
x_264 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_264, 0, x_262);
lean_ctor_set(x_264, 1, x_263);
x_265 = 0;
x_266 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_266, 0, x_264);
lean_ctor_set_uint8(x_266, sizeof(void*)*1, x_265);
x_267 = l_Repr_addAppParen(x_266, x_2);
return x_267;
}
block_275:
{
lean_object* x_270; lean_object* x_271; uint8_t x_272; lean_object* x_273; lean_object* x_274; 
x_270 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__77));
x_271 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_271, 0, x_269);
lean_ctor_set(x_271, 1, x_270);
x_272 = 0;
x_273 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_273, 0, x_271);
lean_ctor_set_uint8(x_273, sizeof(void*)*1, x_272);
x_274 = l_Repr_addAppParen(x_273, x_2);
return x_274;
}
block_282:
{
lean_object* x_277; lean_object* x_278; uint8_t x_279; lean_object* x_280; lean_object* x_281; 
x_277 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__79));
x_278 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_278, 0, x_276);
lean_ctor_set(x_278, 1, x_277);
x_279 = 0;
x_280 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_280, 0, x_278);
lean_ctor_set_uint8(x_280, sizeof(void*)*1, x_279);
x_281 = l_Repr_addAppParen(x_280, x_2);
return x_281;
}
block_289:
{
lean_object* x_284; lean_object* x_285; uint8_t x_286; lean_object* x_287; lean_object* x_288; 
x_284 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__81));
x_285 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_285, 0, x_283);
lean_ctor_set(x_285, 1, x_284);
x_286 = 0;
x_287 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_287, 0, x_285);
lean_ctor_set_uint8(x_287, sizeof(void*)*1, x_286);
x_288 = l_Repr_addAppParen(x_287, x_2);
return x_288;
}
block_296:
{
lean_object* x_291; lean_object* x_292; uint8_t x_293; lean_object* x_294; lean_object* x_295; 
x_291 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__83));
x_292 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_292, 0, x_290);
lean_ctor_set(x_292, 1, x_291);
x_293 = 0;
x_294 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_294, 0, x_292);
lean_ctor_set_uint8(x_294, sizeof(void*)*1, x_293);
x_295 = l_Repr_addAppParen(x_294, x_2);
return x_295;
}
block_303:
{
lean_object* x_298; lean_object* x_299; uint8_t x_300; lean_object* x_301; lean_object* x_302; 
x_298 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__85));
x_299 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_299, 0, x_297);
lean_ctor_set(x_299, 1, x_298);
x_300 = 0;
x_301 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_301, 0, x_299);
lean_ctor_set_uint8(x_301, sizeof(void*)*1, x_300);
x_302 = l_Repr_addAppParen(x_301, x_2);
return x_302;
}
block_310:
{
lean_object* x_305; lean_object* x_306; uint8_t x_307; lean_object* x_308; lean_object* x_309; 
x_305 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___closed__87));
x_306 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_306, 0, x_304);
lean_ctor_set(x_306, 1, x_305);
x_307 = 0;
x_308 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_308, 0, x_306);
lean_ctor_set_uint8(x_308, sizeof(void*)*1, x_307);
x_309 = l_Repr_addAppParen(x_308, x_2);
return x_309;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lean_unbox(x_1);
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr(x_3, x_2);
lean_dec(x_2);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqPC_beq(uint8_t x_1, uint8_t x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; uint8_t x_5; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorIdx(x_1);
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_PC_ctorIdx(x_2);
x_5 = lean_nat_dec_eq(x_3, x_4);
lean_dec(x_4);
lean_dec(x_3);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqPC_beq___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; uint8_t x_5; lean_object* x_6; 
x_3 = lean_unbox(x_1);
x_4 = lean_unbox(x_2);
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqPC_beq(x_3, x_4);
x_6 = lean_box(x_5);
return x_6;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__7(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(15u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__12(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(13u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__14(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__0));
x_2 = lean_string_length(x_1);
return x_2;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__15(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__14, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__14_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__14);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg(lean_object* x_1) {
_start:
{
uint8_t x_2; uint64_t x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; uint8_t x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; lean_object* x_25; lean_object* x_26; lean_object* x_27; lean_object* x_28; lean_object* x_29; lean_object* x_30; lean_object* x_31; lean_object* x_32; lean_object* x_33; 
x_2 = lean_ctor_get_uint8(x_1, 8);
x_3 = lean_ctor_get_uint64(x_1, 0);
x_4 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__5));
x_5 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__6));
x_6 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__7, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__7_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__7);
x_7 = lean_unsigned_to_nat(0u);
x_8 = lp_CLPoly_CLPoly_Impl_SparseDivState_instReprControlPoint_repr(x_2, x_7);
x_9 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_9, 0, x_6);
lean_ctor_set(x_9, 1, x_8);
x_10 = 0;
x_11 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_11, 0, x_9);
lean_ctor_set_uint8(x_11, sizeof(void*)*1, x_10);
x_12 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_12, 0, x_5);
lean_ctor_set(x_12, 1, x_11);
x_13 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__9));
x_14 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_14, 0, x_12);
lean_ctor_set(x_14, 1, x_13);
x_15 = lean_box(1);
x_16 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_16, 0, x_14);
lean_ctor_set(x_16, 1, x_15);
x_17 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__11));
x_18 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_18, 0, x_16);
lean_ctor_set(x_18, 1, x_17);
x_19 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_19, 0, x_18);
lean_ctor_set(x_19, 1, x_4);
x_20 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__12, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__12_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__12);
x_21 = lean_uint64_to_nat(x_3);
x_22 = l_Nat_reprFast(x_21);
x_23 = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(x_23, 0, x_22);
x_24 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_24, 0, x_20);
lean_ctor_set(x_24, 1, x_23);
x_25 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_25, 0, x_24);
lean_ctor_set_uint8(x_25, sizeof(void*)*1, x_10);
x_26 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_26, 0, x_19);
lean_ctor_set(x_26, 1, x_25);
x_27 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__15, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__15_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__15);
x_28 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__16));
x_29 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_29, 0, x_28);
lean_ctor_set(x_29, 1, x_26);
x_30 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__17));
x_31 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_31, 0, x_29);
lean_ctor_set(x_31, 1, x_30);
x_32 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_32, 0, x_27);
lean_ctor_set(x_32, 1, x_31);
x_33 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_33, 0, x_32);
lean_ctor_set_uint8(x_33, sizeof(void*)*1, x_10);
return x_33;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg(x_1);
lean_dec_ref(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr(x_1, x_2);
lean_dec(x_2);
lean_dec_ref(x_1);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__4(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(10u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__7(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(8u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__10(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(12u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__13(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(11u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__16(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(9u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__19(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(5u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__26(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(6u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; uint64_t x_4; lean_object* x_5; uint8_t x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; lean_object* x_17; uint8_t x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; lean_object* x_25; lean_object* x_26; lean_object* x_27; lean_object* x_28; lean_object* x_29; lean_object* x_30; lean_object* x_31; lean_object* x_32; lean_object* x_33; lean_object* x_34; lean_object* x_35; lean_object* x_36; lean_object* x_37; lean_object* x_38; lean_object* x_39; lean_object* x_40; lean_object* x_41; lean_object* x_42; lean_object* x_43; lean_object* x_44; lean_object* x_45; lean_object* x_46; lean_object* x_47; lean_object* x_48; lean_object* x_49; lean_object* x_50; lean_object* x_51; lean_object* x_52; lean_object* x_53; lean_object* x_54; lean_object* x_55; lean_object* x_56; lean_object* x_57; lean_object* x_58; lean_object* x_59; lean_object* x_60; lean_object* x_61; lean_object* x_62; lean_object* x_63; lean_object* x_64; lean_object* x_65; lean_object* x_66; lean_object* x_67; lean_object* x_68; lean_object* x_69; lean_object* x_70; lean_object* x_71; lean_object* x_72; lean_object* x_73; lean_object* x_74; lean_object* x_75; lean_object* x_76; lean_object* x_77; lean_object* x_78; lean_object* x_79; lean_object* x_80; lean_object* x_81; lean_object* x_82; lean_object* x_83; lean_object* x_84; lean_object* x_85; lean_object* x_86; lean_object* x_87; lean_object* x_88; lean_object* x_89; lean_object* x_90; lean_object* x_91; lean_object* x_92; lean_object* x_93; lean_object* x_94; lean_object* x_95; lean_object* x_96; lean_object* x_97; lean_object* x_98; lean_object* x_99; lean_object* x_100; lean_object* x_101; lean_object* x_102; lean_object* x_103; lean_object* x_104; lean_object* x_105; lean_object* x_106; lean_object* x_107; lean_object* x_108; lean_object* x_109; lean_object* x_110; lean_object* x_111; lean_object* x_112; lean_object* x_113; lean_object* x_114; lean_object* x_115; lean_object* x_116; lean_object* x_117; lean_object* x_118; 
x_2 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_2);
x_3 = lean_ctor_get(x_1, 1);
lean_inc(x_3);
x_4 = lean_ctor_get_uint64(x_1, sizeof(void*)*8);
x_5 = lean_ctor_get(x_1, 2);
lean_inc(x_5);
x_6 = lean_ctor_get_uint8(x_1, sizeof(void*)*8 + 8);
x_7 = lean_ctor_get(x_1, 3);
lean_inc(x_7);
x_8 = lean_ctor_get(x_1, 4);
lean_inc(x_8);
x_9 = lean_ctor_get(x_1, 5);
lean_inc(x_9);
x_10 = lean_ctor_get(x_1, 6);
lean_inc(x_10);
x_11 = lean_ctor_get(x_1, 7);
lean_inc_ref(x_11);
lean_dec_ref(x_1);
x_12 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__5));
x_13 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__3));
x_14 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__4, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__4_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__4);
x_15 = lean_unsigned_to_nat(0u);
x_16 = lp_CLPoly_CLPoly_Impl_SparseDivState_instReprHeapMemory_repr___redArg(x_2);
x_17 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_17, 0, x_14);
lean_ctor_set(x_17, 1, x_16);
x_18 = 0;
x_19 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_19, 0, x_17);
lean_ctor_set_uint8(x_19, sizeof(void*)*1, x_18);
x_20 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_20, 0, x_13);
lean_ctor_set(x_20, 1, x_19);
x_21 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__9));
x_22 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_22, 0, x_20);
lean_ctor_set(x_22, 1, x_21);
x_23 = lean_box(1);
x_24 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_24, 0, x_22);
lean_ctor_set(x_24, 1, x_23);
x_25 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__6));
x_26 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_26, 0, x_24);
lean_ctor_set(x_26, 1, x_25);
x_27 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_27, 0, x_26);
lean_ctor_set(x_27, 1, x_12);
x_28 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__7, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__7_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__7);
x_29 = lp_CLPoly_CLPoly_Impl_SparseDivState_instReprAddress_repr(x_3, x_15);
x_30 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_30, 0, x_28);
lean_ctor_set(x_30, 1, x_29);
x_31 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_31, 0, x_30);
lean_ctor_set_uint8(x_31, sizeof(void*)*1, x_18);
x_32 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_32, 0, x_27);
lean_ctor_set(x_32, 1, x_31);
x_33 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_33, 0, x_32);
lean_ctor_set(x_33, 1, x_21);
x_34 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_34, 0, x_33);
lean_ctor_set(x_34, 1, x_23);
x_35 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__9));
x_36 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_36, 0, x_34);
lean_ctor_set(x_36, 1, x_35);
x_37 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_37, 0, x_36);
lean_ctor_set(x_37, 1, x_12);
x_38 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__10, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__10_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__10);
x_39 = lean_uint64_to_nat(x_4);
x_40 = l_Nat_reprFast(x_39);
x_41 = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(x_41, 0, x_40);
x_42 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_42, 0, x_38);
lean_ctor_set(x_42, 1, x_41);
x_43 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_43, 0, x_42);
lean_ctor_set_uint8(x_43, sizeof(void*)*1, x_18);
x_44 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_44, 0, x_37);
lean_ctor_set(x_44, 1, x_43);
x_45 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_45, 0, x_44);
lean_ctor_set(x_45, 1, x_21);
x_46 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_46, 0, x_45);
lean_ctor_set(x_46, 1, x_23);
x_47 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__12));
x_48 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_48, 0, x_46);
lean_ctor_set(x_48, 1, x_47);
x_49 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_49, 0, x_48);
lean_ctor_set(x_49, 1, x_12);
x_50 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__13, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__13_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__13);
x_51 = lp_CLPoly_CLPoly_Impl_SparseDivState_instReprAddress_repr(x_5, x_15);
x_52 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_52, 0, x_50);
lean_ctor_set(x_52, 1, x_51);
x_53 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_53, 0, x_52);
lean_ctor_set_uint8(x_53, sizeof(void*)*1, x_18);
x_54 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_54, 0, x_49);
lean_ctor_set(x_54, 1, x_53);
x_55 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_55, 0, x_54);
lean_ctor_set(x_55, 1, x_21);
x_56 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_56, 0, x_55);
lean_ctor_set(x_56, 1, x_23);
x_57 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__15));
x_58 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_58, 0, x_56);
lean_ctor_set(x_58, 1, x_57);
x_59 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_59, 0, x_58);
lean_ctor_set(x_59, 1, x_12);
x_60 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__16, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__16_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__16);
x_61 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprPC_repr(x_6, x_15);
x_62 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_62, 0, x_60);
lean_ctor_set(x_62, 1, x_61);
x_63 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_63, 0, x_62);
lean_ctor_set_uint8(x_63, sizeof(void*)*1, x_18);
x_64 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_64, 0, x_59);
lean_ctor_set(x_64, 1, x_63);
x_65 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_65, 0, x_64);
lean_ctor_set(x_65, 1, x_21);
x_66 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_66, 0, x_65);
lean_ctor_set(x_66, 1, x_23);
x_67 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__18));
x_68 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_68, 0, x_66);
lean_ctor_set(x_68, 1, x_67);
x_69 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_69, 0, x_68);
lean_ctor_set(x_69, 1, x_12);
x_70 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__19, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__19_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__19);
x_71 = lp_CLPoly_CLPoly_Impl_SparseDivState_instReprCell_repr___at___00CLPoly_Impl_SparseDivState_instReprScalar_repr_spec__0(x_7, x_15);
x_72 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_72, 0, x_70);
lean_ctor_set(x_72, 1, x_71);
x_73 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_73, 0, x_72);
lean_ctor_set_uint8(x_73, sizeof(void*)*1, x_18);
x_74 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_74, 0, x_69);
lean_ctor_set(x_74, 1, x_73);
x_75 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_75, 0, x_74);
lean_ctor_set(x_75, 1, x_21);
x_76 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_76, 0, x_75);
lean_ctor_set(x_76, 1, x_23);
x_77 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__21));
x_78 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_78, 0, x_76);
lean_ctor_set(x_78, 1, x_77);
x_79 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_79, 0, x_78);
lean_ctor_set(x_79, 1, x_12);
x_80 = lp_CLPoly_CLPoly_Impl_SparseDivState_instReprCell_repr___at___00CLPoly_Impl_SparseDivState_instReprScalar_repr_spec__0(x_8, x_15);
x_81 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_81, 0, x_70);
lean_ctor_set(x_81, 1, x_80);
x_82 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_82, 0, x_81);
lean_ctor_set_uint8(x_82, sizeof(void*)*1, x_18);
x_83 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_83, 0, x_79);
lean_ctor_set(x_83, 1, x_82);
x_84 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_84, 0, x_83);
lean_ctor_set(x_84, 1, x_21);
x_85 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_85, 0, x_84);
lean_ctor_set(x_85, 1, x_23);
x_86 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__23));
x_87 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_87, 0, x_85);
lean_ctor_set(x_87, 1, x_86);
x_88 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_88, 0, x_87);
lean_ctor_set(x_88, 1, x_12);
x_89 = lp_CLPoly_CLPoly_Impl_SparseDivState_instReprCell_repr___at___00CLPoly_Impl_SparseDivState_instReprScalar_repr_spec__0(x_9, x_15);
x_90 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_90, 0, x_70);
lean_ctor_set(x_90, 1, x_89);
x_91 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_91, 0, x_90);
lean_ctor_set_uint8(x_91, sizeof(void*)*1, x_18);
x_92 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_92, 0, x_88);
lean_ctor_set(x_92, 1, x_91);
x_93 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_93, 0, x_92);
lean_ctor_set(x_93, 1, x_21);
x_94 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_94, 0, x_93);
lean_ctor_set(x_94, 1, x_23);
x_95 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__25));
x_96 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_96, 0, x_94);
lean_ctor_set(x_96, 1, x_95);
x_97 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_97, 0, x_96);
lean_ctor_set(x_97, 1, x_12);
x_98 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__26, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__26_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__26);
x_99 = lp_CLPoly_CLPoly_Impl_SparseDivState_instReprCell_repr___at___00CLPoly_Impl_SparseDivState_instReprScalar_repr_spec__0(x_10, x_15);
x_100 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_100, 0, x_98);
lean_ctor_set(x_100, 1, x_99);
x_101 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_101, 0, x_100);
lean_ctor_set_uint8(x_101, sizeof(void*)*1, x_18);
x_102 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_102, 0, x_97);
lean_ctor_set(x_102, 1, x_101);
x_103 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_103, 0, x_102);
lean_ctor_set(x_103, 1, x_21);
x_104 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_104, 0, x_103);
lean_ctor_set(x_104, 1, x_23);
x_105 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg___closed__28));
x_106 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_106, 0, x_104);
lean_ctor_set(x_106, 1, x_105);
x_107 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_107, 0, x_106);
lean_ctor_set(x_107, 1, x_12);
x_108 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg(x_11);
lean_dec_ref(x_11);
x_109 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_109, 0, x_60);
lean_ctor_set(x_109, 1, x_108);
x_110 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_110, 0, x_109);
lean_ctor_set_uint8(x_110, sizeof(void*)*1, x_18);
x_111 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_111, 0, x_107);
lean_ctor_set(x_111, 1, x_110);
x_112 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__15, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__15_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__15);
x_113 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__16));
x_114 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_114, 0, x_113);
lean_ctor_set(x_114, 1, x_111);
x_115 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprHelperFrame_repr___redArg___closed__17));
x_116 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_116, 0, x_114);
lean_ctor_set(x_116, 1, x_115);
x_117 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_117, 0, x_112);
lean_ctor_set(x_117, 1, x_116);
x_118 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_118, 0, x_117);
lean_ctor_set_uint8(x_118, sizeof(void*)*1, x_18);
return x_118;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr(x_1, x_2);
lean_dec(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorIdx(lean_object* x_1) {
_start:
{
switch (lean_obj_tag(x_1)) {
case 0:
{
lean_object* x_2; 
x_2 = lean_unsigned_to_nat(0u);
return x_2;
}
case 1:
{
lean_object* x_3; 
x_3 = lean_unsigned_to_nat(1u);
return x_3;
}
default: 
{
lean_object* x_4; 
x_4 = lean_unsigned_to_nat(2u);
return x_4;
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorIdx___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorIdx(x_1);
lean_dec_ref(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorElim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
if (lean_obj_tag(x_1) == 2)
{
lean_object* x_3; uint8_t x_4; lean_object* x_5; lean_object* x_6; 
x_3 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_3);
x_4 = lean_ctor_get_uint8(x_1, sizeof(void*)*1);
lean_dec_ref(x_1);
x_5 = lean_box(x_4);
x_6 = lean_apply_2(x_2, x_3, x_5);
return x_6;
}
else
{
lean_object* x_7; lean_object* x_8; 
x_7 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_7);
lean_dec_ref(x_1);
x_8 = lean_apply_1(x_2, x_7);
return x_8;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorElim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_object* x_6; 
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorElim___redArg(x_3, x_5);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorElim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_object* x_6; 
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorElim(x_1, x_2, x_3, x_4, x_5);
lean_dec(x_2);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_next_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_next_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_returned_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_returned_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_invalidModel_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_invalidModel_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_Outcome_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr(lean_object* x_1, lean_object* x_2) {
_start:
{
switch (lean_obj_tag(x_1)) {
case 0:
{
lean_object* x_3; lean_object* x_4; lean_object* x_13; uint8_t x_14; 
x_3 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_3);
lean_dec_ref(x_1);
x_13 = lean_unsigned_to_nat(1024u);
x_14 = lean_nat_dec_le(x_13, x_2);
if (x_14 == 0)
{
lean_object* x_15; 
x_15 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_4 = x_15;
goto block_12;
}
else
{
lean_object* x_16; 
x_16 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_4 = x_16;
goto block_12;
}
block_12:
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; uint8_t x_9; lean_object* x_10; lean_object* x_11; 
x_5 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__2));
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg(x_3);
x_7 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_7, 0, x_5);
lean_ctor_set(x_7, 1, x_6);
x_8 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_8, 0, x_4);
lean_ctor_set(x_8, 1, x_7);
x_9 = 0;
x_10 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_10, 0, x_8);
lean_ctor_set_uint8(x_10, sizeof(void*)*1, x_9);
x_11 = l_Repr_addAppParen(x_10, x_2);
return x_11;
}
}
case 1:
{
lean_object* x_17; lean_object* x_18; lean_object* x_27; uint8_t x_28; 
x_17 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_17);
lean_dec_ref(x_1);
x_27 = lean_unsigned_to_nat(1024u);
x_28 = lean_nat_dec_le(x_27, x_2);
if (x_28 == 0)
{
lean_object* x_29; 
x_29 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_18 = x_29;
goto block_26;
}
else
{
lean_object* x_30; 
x_30 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_18 = x_30;
goto block_26;
}
block_26:
{
lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; uint8_t x_23; lean_object* x_24; lean_object* x_25; 
x_19 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__5));
x_20 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg(x_17);
x_21 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_21, 0, x_19);
lean_ctor_set(x_21, 1, x_20);
x_22 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_22, 0, x_18);
lean_ctor_set(x_22, 1, x_21);
x_23 = 0;
x_24 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_24, 0, x_22);
lean_ctor_set_uint8(x_24, sizeof(void*)*1, x_23);
x_25 = l_Repr_addAppParen(x_24, x_2);
return x_25;
}
}
default: 
{
lean_object* x_31; uint8_t x_32; lean_object* x_33; lean_object* x_34; lean_object* x_48; uint8_t x_49; 
x_31 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_31);
x_32 = lean_ctor_get_uint8(x_1, sizeof(void*)*1);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 x_33 = x_1;
} else {
 lean_dec_ref(x_1);
 x_33 = lean_box(0);
}
x_48 = lean_unsigned_to_nat(1024u);
x_49 = lean_nat_dec_le(x_48, x_2);
if (x_49 == 0)
{
lean_object* x_50; 
x_50 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__22);
x_34 = x_50;
goto block_47;
}
else
{
lean_object* x_51; 
x_51 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr___closed__23);
x_34 = x_51;
goto block_47;
}
block_47:
{
lean_object* x_35; lean_object* x_36; lean_object* x_37; lean_object* x_38; lean_object* x_39; lean_object* x_40; lean_object* x_41; lean_object* x_42; lean_object* x_43; uint8_t x_44; lean_object* x_45; lean_object* x_46; 
x_35 = lean_box(1);
x_36 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___closed__8));
x_37 = lean_unsigned_to_nat(1024u);
x_38 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg(x_31);
x_39 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_39, 0, x_36);
lean_ctor_set(x_39, 1, x_38);
x_40 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_40, 0, x_39);
lean_ctor_set(x_40, 1, x_35);
x_41 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprAccessError_repr(x_32, x_37);
x_42 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_42, 0, x_40);
lean_ctor_set(x_42, 1, x_41);
x_43 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_43, 0, x_34);
lean_ctor_set(x_43, 1, x_42);
x_44 = 0;
if (lean_is_scalar(x_33)) {
 x_45 = lean_alloc_ctor(6, 1, 1);
} else {
 x_45 = x_33;
 lean_ctor_set_tag(x_45, 6);
}
lean_ctor_set(x_45, 0, x_43);
lean_ctor_set_uint8(x_45, sizeof(void*)*1, x_44);
x_46 = l_Repr_addAppParen(x_45, x_2);
return x_46;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr(x_1, x_2);
lean_dec(x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__0(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 6;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__1(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 7;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__2(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 3;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(lean_object* x_1) {
_start:
{
switch (lean_obj_tag(x_1)) {
case 0:
{
lean_object* x_2; 
x_2 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__0);
return x_2;
}
case 1:
{
uint8_t x_3; 
x_3 = !lean_is_exclusive(x_1);
if (x_3 == 0)
{
return x_1;
}
else
{
lean_object* x_4; lean_object* x_5; 
x_4 = lean_ctor_get(x_1, 0);
lean_inc(x_4);
lean_dec(x_1);
x_5 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_5, 0, x_4);
return x_5;
}
}
case 2:
{
lean_object* x_6; 
x_6 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__1, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__1_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__1);
return x_6;
}
default: 
{
lean_object* x_7; 
x_7 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__2, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__2_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg___closed__2);
return x_7;
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_value(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___redArg___closed__0(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 5;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; uint8_t x_4; 
x_3 = lean_array_get_size(x_1);
x_4 = lean_nat_dec_lt(x_2, x_3);
if (x_4 == 0)
{
lean_object* x_5; 
x_5 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___redArg___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___redArg___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___redArg___closed__0);
return x_5;
}
else
{
lean_object* x_6; lean_object* x_7; 
x_6 = lean_array_fget_borrowed(x_1, x_2);
lean_inc(x_6);
x_7 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_7, 0, x_6);
return x_7;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___redArg___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___redArg(x_1, x_2);
lean_dec(x_2);
lean_dec_ref(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___redArg(x_2, x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt(x_1, x_2, x_3);
lean_dec(x_3);
lean_dec_ref(x_2);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_Array_mapFinIdxM_map___at___00CLPoly_Impl_SparseHeapStep_putAt_spec__0___redArg(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5, lean_object* x_6) {
_start:
{
lean_object* x_7; uint8_t x_8; 
x_7 = lean_unsigned_to_nat(0u);
x_8 = lean_nat_dec_eq(x_4, x_7);
if (x_8 == 1)
{
lean_dec(x_5);
lean_dec(x_4);
lean_dec(x_2);
return x_6;
}
else
{
lean_object* x_9; lean_object* x_10; lean_object* x_11; uint8_t x_16; 
x_9 = lean_unsigned_to_nat(1u);
x_10 = lean_nat_sub(x_4, x_9);
lean_dec(x_4);
x_16 = lean_nat_dec_eq(x_5, x_1);
if (x_16 == 0)
{
lean_object* x_17; 
x_17 = lean_array_fget_borrowed(x_3, x_5);
lean_inc(x_17);
x_11 = x_17;
goto block_15;
}
else
{
lean_inc(x_2);
x_11 = x_2;
goto block_15;
}
block_15:
{
lean_object* x_12; lean_object* x_13; 
x_12 = lean_nat_add(x_5, x_9);
lean_dec(x_5);
x_13 = lean_array_push(x_6, x_11);
x_4 = x_10;
x_5 = x_12;
x_6 = x_13;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_Array_mapFinIdxM_map___at___00CLPoly_Impl_SparseHeapStep_putAt_spec__0___redArg___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5, lean_object* x_6) {
_start:
{
lean_object* x_7; 
x_7 = lp_CLPoly_Array_mapFinIdxM_map___at___00CLPoly_Impl_SparseHeapStep_putAt_spec__0___redArg(x_1, x_2, x_3, x_4, x_5, x_6);
lean_dec_ref(x_3);
lean_dec(x_1);
return x_7;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg___closed__0(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 5;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___redArg(x_1, x_2);
if (lean_obj_tag(x_4) == 0)
{
lean_object* x_5; 
lean_dec_ref(x_4);
lean_dec(x_3);
x_5 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg___closed__0);
return x_5;
}
else
{
uint8_t x_6; 
x_6 = !lean_is_exclusive(x_4);
if (x_6 == 0)
{
lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; 
x_7 = lean_ctor_get(x_4, 0);
lean_dec(x_7);
x_8 = lean_array_get_size(x_1);
x_9 = lean_unsigned_to_nat(0u);
x_10 = lean_mk_empty_array_with_capacity(x_8);
x_11 = lp_CLPoly_Array_mapFinIdxM_map___at___00CLPoly_Impl_SparseHeapStep_putAt_spec__0___redArg(x_2, x_3, x_1, x_8, x_9, x_10);
lean_ctor_set(x_4, 0, x_11);
return x_4;
}
else
{
lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; 
lean_dec(x_4);
x_12 = lean_array_get_size(x_1);
x_13 = lean_unsigned_to_nat(0u);
x_14 = lean_mk_empty_array_with_capacity(x_12);
x_15 = lp_CLPoly_Array_mapFinIdxM_map___at___00CLPoly_Impl_SparseHeapStep_putAt_spec__0___redArg(x_2, x_3, x_1, x_12, x_13, x_14);
x_16 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_16, 0, x_15);
return x_16;
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg(x_1, x_2, x_3);
lean_dec(x_2);
lean_dec_ref(x_1);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg(x_2, x_3, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt(x_1, x_2, x_3, x_4);
lean_dec(x_3);
lean_dec_ref(x_2);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_Array_mapFinIdxM_map___at___00CLPoly_Impl_SparseHeapStep_putAt_spec__0(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5, lean_object* x_6, lean_object* x_7, lean_object* x_8) {
_start:
{
lean_object* x_9; 
x_9 = lp_CLPoly_Array_mapFinIdxM_map___at___00CLPoly_Impl_SparseHeapStep_putAt_spec__0___redArg(x_2, x_3, x_4, x_5, x_6, x_8);
return x_9;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_Array_mapFinIdxM_map___at___00CLPoly_Impl_SparseHeapStep_putAt_spec__0___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5, lean_object* x_6, lean_object* x_7, lean_object* x_8) {
_start:
{
lean_object* x_9; 
x_9 = lp_CLPoly_Array_mapFinIdxM_map___at___00CLPoly_Impl_SparseHeapStep_putAt_spec__0(x_1, x_2, x_3, x_4, x_5, x_6, x_7, x_8);
lean_dec_ref(x_4);
lean_dec(x_2);
return x_9;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_List_filterTR_loop___at___00CLPoly_Impl_SparseHeapStep_uniqueIndex_spec__0___redArg(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
if (lean_obj_tag(x_4) == 0)
{
lean_object* x_6; 
lean_dec_ref(x_2);
x_6 = l_List_reverse___redArg(x_5);
return x_6;
}
else
{
uint8_t x_7; 
x_7 = !lean_is_exclusive(x_4);
if (x_7 == 0)
{
lean_object* x_8; lean_object* x_9; lean_object* x_10; uint8_t x_11; 
x_8 = lean_ctor_get(x_4, 0);
x_9 = lean_ctor_get(x_4, 1);
x_10 = lean_array_get_size(x_1);
x_11 = lean_nat_dec_lt(x_8, x_10);
if (x_11 == 0)
{
lean_free_object(x_4);
lean_dec(x_8);
x_4 = x_9;
goto _start;
}
else
{
lean_object* x_13; lean_object* x_14; uint8_t x_15; 
x_13 = lean_array_fget_borrowed(x_1, x_8);
lean_inc_ref(x_2);
lean_inc(x_13);
x_14 = lean_apply_1(x_2, x_13);
x_15 = lean_nat_dec_eq(x_14, x_3);
lean_dec(x_14);
if (x_15 == 0)
{
lean_free_object(x_4);
lean_dec(x_8);
x_4 = x_9;
goto _start;
}
else
{
lean_ctor_set(x_4, 1, x_5);
{
lean_object* _tmp_3 = x_9;
lean_object* _tmp_4 = x_4;
x_4 = _tmp_3;
x_5 = _tmp_4;
}
goto _start;
}
}
}
else
{
lean_object* x_18; lean_object* x_19; lean_object* x_20; uint8_t x_21; 
x_18 = lean_ctor_get(x_4, 0);
x_19 = lean_ctor_get(x_4, 1);
lean_inc(x_19);
lean_inc(x_18);
lean_dec(x_4);
x_20 = lean_array_get_size(x_1);
x_21 = lean_nat_dec_lt(x_18, x_20);
if (x_21 == 0)
{
lean_dec(x_18);
x_4 = x_19;
goto _start;
}
else
{
lean_object* x_23; lean_object* x_24; uint8_t x_25; 
x_23 = lean_array_fget_borrowed(x_1, x_18);
lean_inc_ref(x_2);
lean_inc(x_23);
x_24 = lean_apply_1(x_2, x_23);
x_25 = lean_nat_dec_eq(x_24, x_3);
lean_dec(x_24);
if (x_25 == 0)
{
lean_dec(x_18);
x_4 = x_19;
goto _start;
}
else
{
lean_object* x_27; 
x_27 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_27, 0, x_18);
lean_ctor_set(x_27, 1, x_5);
x_4 = x_19;
x_5 = x_27;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_List_filterTR_loop___at___00CLPoly_Impl_SparseHeapStep_uniqueIndex_spec__0___redArg___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_object* x_6; 
x_6 = lp_CLPoly_List_filterTR_loop___at___00CLPoly_Impl_SparseHeapStep_uniqueIndex_spec__0___redArg(x_1, x_2, x_3, x_4, x_5);
lean_dec(x_3);
lean_dec_ref(x_1);
return x_6;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg___closed__0(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 1;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg___closed__1(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 0;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; 
x_4 = lean_array_get_size(x_1);
x_5 = l_List_range(x_4);
x_6 = lean_box(0);
x_7 = lp_CLPoly_List_filterTR_loop___at___00CLPoly_Impl_SparseHeapStep_uniqueIndex_spec__0___redArg(x_1, x_2, x_3, x_5, x_6);
if (lean_obj_tag(x_7) == 0)
{
lean_object* x_8; 
x_8 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg___closed__0);
return x_8;
}
else
{
lean_object* x_9; 
x_9 = lean_ctor_get(x_7, 1);
lean_inc(x_9);
if (lean_obj_tag(x_9) == 0)
{
lean_object* x_10; lean_object* x_11; 
x_10 = lean_ctor_get(x_7, 0);
lean_inc(x_10);
lean_dec_ref(x_7);
x_11 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_11, 0, x_10);
return x_11;
}
else
{
lean_object* x_12; 
lean_dec_ref(x_7);
lean_dec(x_9);
x_12 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg___closed__1, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg___closed__1_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg___closed__1);
return x_12;
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg(x_1, x_2, x_3);
lean_dec(x_3);
lean_dec_ref(x_1);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg(x_2, x_3, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex(x_1, x_2, x_3, x_4);
lean_dec(x_4);
lean_dec_ref(x_2);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_List_filterTR_loop___at___00CLPoly_Impl_SparseHeapStep_uniqueIndex_spec__0(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5, lean_object* x_6) {
_start:
{
lean_object* x_7; 
x_7 = lp_CLPoly_List_filterTR_loop___at___00CLPoly_Impl_SparseHeapStep_uniqueIndex_spec__0___redArg(x_2, x_3, x_4, x_5, x_6);
return x_7;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_List_filterTR_loop___at___00CLPoly_Impl_SparseHeapStep_uniqueIndex_spec__0___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5, lean_object* x_6) {
_start:
{
lean_object* x_7; 
x_7 = lp_CLPoly_List_filterTR_loop___at___00CLPoly_Impl_SparseHeapStep_uniqueIndex_spec__0(x_1, x_2, x_3, x_4, x_5, x_6);
lean_dec(x_4);
lean_dec_ref(x_2);
return x_7;
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__0(size_t x_1, size_t x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; 
x_4 = lean_usize_dec_lt(x_2, x_1);
if (x_4 == 0)
{
return x_3;
}
else
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; size_t x_9; size_t x_10; lean_object* x_11; 
x_5 = lean_array_uget_borrowed(x_3, x_2);
x_6 = lean_ctor_get(x_5, 0);
lean_inc(x_6);
x_7 = lean_unsigned_to_nat(0u);
x_8 = lean_array_uset(x_3, x_2, x_7);
x_9 = 1;
x_10 = lean_usize_add(x_2, x_9);
x_11 = lean_array_uset(x_8, x_2, x_6);
x_2 = x_10;
x_3 = x_11;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__0___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
size_t x_4; size_t x_5; lean_object* x_6; 
x_4 = lean_unbox_usize(x_1);
lean_dec(x_1);
x_5 = lean_unbox_usize(x_2);
lean_dec(x_2);
x_6 = lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__0(x_4, x_5, x_3);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__1(size_t x_1, size_t x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; 
x_4 = lean_usize_dec_lt(x_2, x_1);
if (x_4 == 0)
{
return x_3;
}
else
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; size_t x_9; size_t x_10; lean_object* x_11; 
x_5 = lean_array_uget_borrowed(x_3, x_2);
x_6 = lean_ctor_get(x_5, 0);
lean_inc(x_6);
x_7 = lean_unsigned_to_nat(0u);
x_8 = lean_array_uset(x_3, x_2, x_7);
x_9 = 1;
x_10 = lean_usize_add(x_2, x_9);
x_11 = lean_array_uset(x_8, x_2, x_6);
x_2 = x_10;
x_3 = x_11;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__1___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
size_t x_4; size_t x_5; lean_object* x_6; 
x_4 = lean_unbox_usize(x_1);
lean_dec(x_1);
x_5 = lean_unbox_usize(x_2);
lean_dec(x_2);
x_6 = lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__1(x_4, x_5, x_3);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__2(size_t x_1, size_t x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; 
x_4 = lean_usize_dec_lt(x_2, x_1);
if (x_4 == 0)
{
return x_3;
}
else
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; size_t x_9; size_t x_10; lean_object* x_11; 
x_5 = lean_array_uget_borrowed(x_3, x_2);
x_6 = lean_ctor_get(x_5, 0);
lean_inc(x_6);
x_7 = lean_unsigned_to_nat(0u);
x_8 = lean_array_uset(x_3, x_2, x_7);
x_9 = 1;
x_10 = lean_usize_add(x_2, x_9);
x_11 = lean_array_uset(x_8, x_2, x_6);
x_2 = x_10;
x_3 = x_11;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__2___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
size_t x_4; size_t x_5; lean_object* x_6; 
x_4 = lean_unbox_usize(x_1);
lean_dec(x_1);
x_5 = lean_unbox_usize(x_2);
lean_dec(x_2);
x_6 = lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__2(x_4, x_5, x_3);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_identities(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; size_t x_5; size_t x_6; lean_object* x_7; size_t x_8; lean_object* x_9; lean_object* x_10; size_t x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; 
x_2 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_2);
x_3 = lean_ctor_get(x_1, 1);
lean_inc_ref(x_3);
x_4 = lean_ctor_get(x_1, 2);
lean_inc_ref(x_4);
lean_dec_ref(x_1);
x_5 = lean_array_size(x_2);
x_6 = 0;
x_7 = lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__0(x_5, x_6, x_2);
x_8 = lean_array_size(x_3);
x_9 = lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__1(x_8, x_6, x_3);
x_10 = l_Array_append___redArg(x_7, x_9);
lean_dec_ref(x_9);
x_11 = lean_array_size(x_4);
x_12 = lp_CLPoly___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00CLPoly_Impl_SparseHeapStep_identities_spec__2(x_11, x_6, x_4);
x_13 = l_Array_append___redArg(x_10, x_12);
lean_dec_ref(x_12);
x_14 = lean_array_to_list(x_13);
return x_14;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_List_eraseDups___at___00CLPoly_Impl_SparseHeapStep_validate_spec__0(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; 
x_2 = ((lean_object*)(lp_CLPoly_List_eraseDups___at___00CLPoly_Impl_SparseHeapStep_validate_spec__0___closed__0));
x_3 = l_List_eraseDupsBy___redArg(x_2, x_1);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_validate___closed__0(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 0;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_validate(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; lean_object* x_5; uint8_t x_6; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_identities(x_1);
lean_inc(x_2);
x_3 = lp_CLPoly_List_eraseDups___at___00CLPoly_Impl_SparseHeapStep_validate_spec__0(x_2);
x_4 = l_List_lengthTR___redArg(x_3);
lean_dec(x_3);
x_5 = l_List_lengthTR___redArg(x_2);
lean_dec(x_2);
x_6 = lean_nat_dec_eq(x_4, x_5);
lean_dec(x_5);
lean_dec(x_4);
if (x_6 == 0)
{
lean_object* x_7; 
x_7 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_validate___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_validate___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_validate___closed__0);
return x_7;
}
else
{
lean_object* x_8; 
x_8 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_validate___closed__1));
return x_8;
}
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_splitAddress___closed__0(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 4;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_splitAddress(lean_object* x_1) {
_start:
{
if (lean_obj_tag(x_1) == 0)
{
lean_object* x_2; 
x_2 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_splitAddress___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_splitAddress___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_splitAddress___closed__0);
return x_2;
}
else
{
lean_object* x_3; uint64_t x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; 
x_3 = lean_ctor_get(x_1, 0);
x_4 = lean_ctor_get_uint64(x_1, sizeof(void*)*1);
x_5 = lean_box_uint64(x_4);
lean_inc(x_3);
x_6 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_6, 0, x_3);
lean_ctor_set(x_6, 1, x_5);
x_7 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_7, 0, x_6);
return x_7;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_splitAddress___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_splitAddress(x_1);
lean_dec(x_1);
return x_2;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_live___closed__0(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 3;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_live(uint8_t x_1) {
_start:
{
if (x_1 == 0)
{
lean_object* x_2; 
x_2 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_validate___closed__1));
return x_2;
}
else
{
lean_object* x_3; 
x_3 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_live___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_live___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_live___closed__0);
return x_3;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_live___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_live(x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex___closed__0(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 8;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex___closed__1(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 5;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex(uint64_t x_1, uint64_t x_2, uint64_t x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; uint8_t x_6; 
x_5 = lean_uint64_to_nat(x_3);
x_6 = lean_nat_dec_eq(x_5, x_4);
if (x_6 == 0)
{
lean_object* x_7; 
lean_dec(x_5);
x_7 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex___closed__0);
return x_7;
}
else
{
lean_object* x_8; lean_object* x_9; lean_object* x_10; uint8_t x_11; 
x_8 = lean_uint64_to_nat(x_1);
x_9 = lean_uint64_to_nat(x_2);
x_10 = lean_nat_add(x_8, x_9);
lean_dec(x_9);
lean_dec(x_8);
x_11 = lean_nat_dec_lt(x_10, x_5);
lean_dec(x_5);
if (x_11 == 0)
{
lean_object* x_12; 
lean_dec(x_10);
x_12 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex___closed__1, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex___closed__1_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex___closed__1);
return x_12;
}
else
{
lean_object* x_13; 
x_13 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_13, 0, x_10);
return x_13;
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint64_t x_5; uint64_t x_6; uint64_t x_7; lean_object* x_8; 
x_5 = lean_unbox_uint64(x_1);
lean_dec_ref(x_1);
x_6 = lean_unbox_uint64(x_2);
lean_dec_ref(x_2);
x_7 = lean_unbox_uint64(x_3);
lean_dec_ref(x_3);
x_8 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex(x_5, x_6, x_7, x_4);
lean_dec(x_4);
return x_8;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___lam__0(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lean_ctor_get(x_1, 0);
lean_inc(x_2);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___lam__0___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___lam__0(x_1);
lean_dec_ref(x_1);
return x_2;
}
}
LEAN_EXPORT uint8_t lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_pointerObject_spec__0(lean_object* x_1, lean_object* x_2, size_t x_3, size_t x_4) {
_start:
{
uint8_t x_5; 
x_5 = lean_usize_dec_eq(x_3, x_4);
if (x_5 == 0)
{
lean_object* x_6; lean_object* x_7; uint8_t x_8; 
x_6 = lean_array_uget_borrowed(x_2, x_3);
x_7 = lean_ctor_get(x_6, 0);
x_8 = lean_nat_dec_eq(x_7, x_1);
if (x_8 == 0)
{
size_t x_9; size_t x_10; 
x_9 = 1;
x_10 = lean_usize_add(x_3, x_9);
x_3 = x_10;
goto _start;
}
else
{
return x_8;
}
}
else
{
uint8_t x_12; 
x_12 = 0;
return x_12;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_pointerObject_spec__0___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
size_t x_5; size_t x_6; uint8_t x_7; lean_object* x_8; 
x_5 = lean_unbox_usize(x_3);
lean_dec(x_3);
x_6 = lean_unbox_usize(x_4);
lean_dec(x_4);
x_7 = lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_pointerObject_spec__0(x_1, x_2, x_5, x_6);
lean_dec_ref(x_2);
lean_dec(x_1);
x_8 = lean_box(x_7);
return x_8;
}
}
LEAN_EXPORT uint8_t lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_pointerObject_spec__1(lean_object* x_1, lean_object* x_2, size_t x_3, size_t x_4) {
_start:
{
uint8_t x_5; 
x_5 = lean_usize_dec_eq(x_3, x_4);
if (x_5 == 0)
{
lean_object* x_6; lean_object* x_7; uint8_t x_8; 
x_6 = lean_array_uget_borrowed(x_2, x_3);
x_7 = lean_ctor_get(x_6, 0);
x_8 = lean_nat_dec_eq(x_7, x_1);
if (x_8 == 0)
{
size_t x_9; size_t x_10; 
x_9 = 1;
x_10 = lean_usize_add(x_3, x_9);
x_3 = x_10;
goto _start;
}
else
{
return x_8;
}
}
else
{
uint8_t x_12; 
x_12 = 0;
return x_12;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_pointerObject_spec__1___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
size_t x_5; size_t x_6; uint8_t x_7; lean_object* x_8; 
x_5 = lean_unbox_usize(x_3);
lean_dec(x_3);
x_6 = lean_unbox_usize(x_4);
lean_dec(x_4);
x_7 = lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_pointerObject_spec__1(x_1, x_2, x_5, x_6);
lean_dec_ref(x_2);
lean_dec(x_1);
x_8 = lean_box(x_7);
return x_8;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__0(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 2;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__1(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 0;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__2(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 4;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__4(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 5;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__5(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 3;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_5; 
lean_inc_ref(x_1);
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_validate(x_1);
if (lean_obj_tag(x_5) == 0)
{
lean_object* x_6; 
lean_dec_ref(x_5);
lean_dec_ref(x_1);
x_6 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__1, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__1_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__1);
return x_6;
}
else
{
lean_object* x_7; 
lean_dec_ref(x_5);
x_7 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_splitAddress(x_2);
if (lean_obj_tag(x_7) == 0)
{
lean_object* x_8; 
lean_dec_ref(x_7);
lean_dec_ref(x_1);
x_8 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__2, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__2_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__2);
return x_8;
}
else
{
lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; lean_object* x_43; lean_object* x_44; uint8_t x_45; 
x_9 = lean_ctor_get(x_7, 0);
lean_inc(x_9);
lean_dec_ref(x_7);
x_10 = lean_ctor_get(x_9, 0);
lean_inc(x_10);
x_11 = lean_ctor_get(x_9, 1);
lean_inc(x_11);
if (lean_is_exclusive(x_9)) {
 lean_ctor_release(x_9, 0);
 lean_ctor_release(x_9, 1);
 x_12 = x_9;
} else {
 lean_dec_ref(x_9);
 x_12 = lean_box(0);
}
x_13 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_13);
x_14 = lean_ctor_get(x_1, 1);
lean_inc_ref(x_14);
x_15 = lean_ctor_get(x_1, 2);
lean_inc_ref(x_15);
lean_dec_ref(x_1);
x_16 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__3));
x_43 = lean_unsigned_to_nat(0u);
x_44 = lean_array_get_size(x_14);
x_45 = lean_nat_dec_lt(x_43, x_44);
if (x_45 == 0)
{
lean_dec_ref(x_14);
goto block_42;
}
else
{
if (x_45 == 0)
{
lean_dec_ref(x_14);
goto block_42;
}
else
{
size_t x_46; size_t x_47; uint8_t x_48; 
x_46 = 0;
x_47 = lean_usize_of_nat(x_44);
x_48 = lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_pointerObject_spec__1(x_10, x_14, x_46, x_47);
lean_dec_ref(x_14);
if (x_48 == 0)
{
goto block_42;
}
else
{
lean_dec_ref(x_15);
lean_dec_ref(x_13);
lean_dec(x_12);
lean_dec(x_11);
lean_dec(x_10);
goto block_4;
}
}
}
block_35:
{
lean_object* x_17; 
x_17 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg(x_15, x_16, x_10);
lean_dec(x_10);
if (lean_obj_tag(x_17) == 0)
{
uint8_t x_18; 
lean_dec_ref(x_15);
lean_dec(x_12);
lean_dec(x_11);
x_18 = !lean_is_exclusive(x_17);
if (x_18 == 0)
{
return x_17;
}
else
{
lean_object* x_19; lean_object* x_20; 
x_19 = lean_ctor_get(x_17, 0);
lean_inc(x_19);
lean_dec(x_17);
x_20 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_20, 0, x_19);
return x_20;
}
}
else
{
lean_object* x_21; lean_object* x_22; 
x_21 = lean_ctor_get(x_17, 0);
lean_inc(x_21);
lean_dec_ref(x_17);
x_22 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___redArg(x_15, x_21);
lean_dec_ref(x_15);
if (lean_obj_tag(x_22) == 0)
{
lean_object* x_23; 
lean_dec_ref(x_22);
lean_dec(x_21);
lean_dec(x_12);
lean_dec(x_11);
x_23 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__4, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__4_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__4);
return x_23;
}
else
{
lean_object* x_24; uint8_t x_25; lean_object* x_26; 
x_24 = lean_ctor_get(x_22, 0);
lean_inc(x_24);
lean_dec_ref(x_22);
x_25 = lean_ctor_get_uint8(x_24, sizeof(void*)*3);
x_26 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_live(x_25);
if (lean_obj_tag(x_26) == 0)
{
lean_object* x_27; 
lean_dec_ref(x_26);
lean_dec(x_24);
lean_dec(x_21);
lean_dec(x_12);
lean_dec(x_11);
x_27 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__5, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__5_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__5);
return x_27;
}
else
{
uint8_t x_28; 
x_28 = !lean_is_exclusive(x_26);
if (x_28 == 0)
{
lean_object* x_29; lean_object* x_30; lean_object* x_31; 
x_29 = lean_ctor_get(x_26, 0);
lean_dec(x_29);
if (lean_is_scalar(x_12)) {
 x_30 = lean_alloc_ctor(0, 2, 0);
} else {
 x_30 = x_12;
}
lean_ctor_set(x_30, 0, x_24);
lean_ctor_set(x_30, 1, x_11);
x_31 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_31, 0, x_21);
lean_ctor_set(x_31, 1, x_30);
lean_ctor_set(x_26, 0, x_31);
return x_26;
}
else
{
lean_object* x_32; lean_object* x_33; lean_object* x_34; 
lean_dec(x_26);
if (lean_is_scalar(x_12)) {
 x_32 = lean_alloc_ctor(0, 2, 0);
} else {
 x_32 = x_12;
}
lean_ctor_set(x_32, 0, x_24);
lean_ctor_set(x_32, 1, x_11);
x_33 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_33, 0, x_21);
lean_ctor_set(x_33, 1, x_32);
x_34 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_34, 0, x_33);
return x_34;
}
}
}
}
}
block_42:
{
lean_object* x_36; lean_object* x_37; uint8_t x_38; 
x_36 = lean_unsigned_to_nat(0u);
x_37 = lean_array_get_size(x_13);
x_38 = lean_nat_dec_lt(x_36, x_37);
if (x_38 == 0)
{
lean_dec_ref(x_13);
goto block_35;
}
else
{
if (x_38 == 0)
{
lean_dec_ref(x_13);
goto block_35;
}
else
{
size_t x_39; size_t x_40; uint8_t x_41; 
x_39 = 0;
x_40 = lean_usize_of_nat(x_37);
x_41 = lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_pointerObject_spec__0(x_10, x_13, x_39, x_40);
lean_dec_ref(x_13);
if (x_41 == 0)
{
goto block_35;
}
else
{
lean_dec_ref(x_15);
lean_dec(x_12);
lean_dec(x_11);
lean_dec(x_10);
goto block_4;
}
}
}
}
}
}
block_4:
{
lean_object* x_3; 
x_3 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___closed__0);
return x_3;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject(x_1, x_2);
lean_dec(x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent___closed__0(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 8;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent___closed__1(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 5;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; uint64_t x_4; lean_object* x_5; 
x_2 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_2);
x_3 = lean_ctor_get(x_1, 1);
lean_inc(x_3);
x_4 = lean_ctor_get_uint64(x_1, sizeof(void*)*8);
lean_dec_ref(x_1);
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject(x_2, x_3);
lean_dec(x_3);
if (lean_obj_tag(x_5) == 0)
{
uint8_t x_6; 
x_6 = !lean_is_exclusive(x_5);
if (x_6 == 0)
{
return x_5;
}
else
{
lean_object* x_7; lean_object* x_8; 
x_7 = lean_ctor_get(x_5, 0);
lean_inc(x_7);
lean_dec(x_5);
x_8 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_8, 0, x_7);
return x_8;
}
}
else
{
lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; 
x_9 = lean_ctor_get(x_5, 0);
lean_inc(x_9);
lean_dec_ref(x_5);
x_10 = lean_ctor_get(x_9, 1);
lean_inc(x_10);
lean_dec(x_9);
x_11 = lean_ctor_get(x_10, 0);
lean_inc(x_11);
x_12 = lean_ctor_get(x_10, 1);
lean_inc(x_12);
lean_dec(x_10);
x_13 = lean_ctor_get(x_11, 1);
lean_inc(x_13);
x_14 = lean_ctor_get(x_11, 2);
lean_inc_ref(x_14);
lean_dec(x_11);
x_15 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_13);
if (lean_obj_tag(x_15) == 0)
{
uint8_t x_16; 
lean_dec_ref(x_14);
lean_dec(x_12);
x_16 = !lean_is_exclusive(x_15);
if (x_16 == 0)
{
return x_15;
}
else
{
lean_object* x_17; lean_object* x_18; 
x_17 = lean_ctor_get(x_15, 0);
lean_inc(x_17);
lean_dec(x_15);
x_18 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_18, 0, x_17);
return x_18;
}
}
else
{
lean_object* x_19; uint64_t x_20; lean_object* x_21; lean_object* x_22; uint8_t x_23; 
x_19 = lean_ctor_get(x_15, 0);
lean_inc(x_19);
lean_dec_ref(x_15);
x_20 = lean_unbox_uint64(x_19);
lean_dec(x_19);
x_21 = lean_uint64_to_nat(x_20);
x_22 = lean_array_get_size(x_14);
lean_dec_ref(x_14);
x_23 = lean_nat_dec_eq(x_21, x_22);
if (x_23 == 0)
{
lean_object* x_24; 
lean_dec(x_21);
lean_dec(x_12);
x_24 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent___closed__0);
return x_24;
}
else
{
uint64_t x_25; lean_object* x_26; lean_object* x_27; lean_object* x_28; uint8_t x_29; 
x_25 = lean_unbox_uint64(x_12);
lean_dec(x_12);
x_26 = lean_uint64_to_nat(x_25);
x_27 = lean_uint64_to_nat(x_4);
x_28 = lean_nat_add(x_26, x_27);
lean_dec(x_27);
lean_dec(x_26);
x_29 = lean_nat_dec_lt(x_21, x_28);
lean_dec(x_28);
lean_dec(x_21);
if (x_29 == 0)
{
lean_object* x_30; 
x_30 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_validate___closed__1));
return x_30;
}
else
{
lean_object* x_31; 
x_31 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent___closed__1, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent___closed__1_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent___closed__1);
return x_31;
}
}
}
}
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap___closed__0(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 5;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(lean_object* x_1, lean_object* x_2, uint64_t x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject(x_1, x_2);
if (lean_obj_tag(x_4) == 0)
{
uint8_t x_5; 
x_5 = !lean_is_exclusive(x_4);
if (x_5 == 0)
{
return x_4;
}
else
{
lean_object* x_6; lean_object* x_7; 
x_6 = lean_ctor_get(x_4, 0);
lean_inc(x_6);
lean_dec(x_4);
x_7 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_7, 0, x_6);
return x_7;
}
}
else
{
lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; 
x_8 = lean_ctor_get(x_4, 0);
lean_inc(x_8);
lean_dec_ref(x_4);
x_9 = lean_ctor_get(x_8, 1);
lean_inc(x_9);
lean_dec(x_8);
x_10 = lean_ctor_get(x_9, 0);
lean_inc(x_10);
x_11 = lean_ctor_get(x_9, 1);
lean_inc(x_11);
lean_dec(x_9);
x_12 = lean_ctor_get(x_10, 1);
lean_inc(x_12);
x_13 = lean_ctor_get(x_10, 2);
lean_inc_ref(x_13);
lean_dec(x_10);
x_14 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_12);
if (lean_obj_tag(x_14) == 0)
{
uint8_t x_15; 
lean_dec_ref(x_13);
lean_dec(x_11);
x_15 = !lean_is_exclusive(x_14);
if (x_15 == 0)
{
return x_14;
}
else
{
lean_object* x_16; lean_object* x_17; 
x_16 = lean_ctor_get(x_14, 0);
lean_inc(x_16);
lean_dec(x_14);
x_17 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_17, 0, x_16);
return x_17;
}
}
else
{
lean_object* x_18; lean_object* x_19; uint64_t x_20; uint64_t x_21; lean_object* x_22; 
x_18 = lean_ctor_get(x_14, 0);
lean_inc(x_18);
lean_dec_ref(x_14);
x_19 = lean_array_get_size(x_13);
x_20 = lean_unbox_uint64(x_11);
lean_dec(x_11);
x_21 = lean_unbox_uint64(x_18);
lean_dec(x_18);
x_22 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex(x_20, x_3, x_21, x_19);
if (lean_obj_tag(x_22) == 0)
{
uint8_t x_23; 
lean_dec_ref(x_13);
x_23 = !lean_is_exclusive(x_22);
if (x_23 == 0)
{
return x_22;
}
else
{
lean_object* x_24; lean_object* x_25; 
x_24 = lean_ctor_get(x_22, 0);
lean_inc(x_24);
lean_dec(x_22);
x_25 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_25, 0, x_24);
return x_25;
}
}
else
{
lean_object* x_26; lean_object* x_27; 
x_26 = lean_ctor_get(x_22, 0);
lean_inc(x_26);
lean_dec_ref(x_22);
x_27 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___redArg(x_13, x_26);
lean_dec(x_26);
lean_dec_ref(x_13);
if (lean_obj_tag(x_27) == 0)
{
lean_object* x_28; 
lean_dec_ref(x_27);
x_28 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap___closed__0);
return x_28;
}
else
{
lean_object* x_29; lean_object* x_30; 
x_29 = lean_ctor_get(x_27, 0);
lean_inc(x_29);
lean_dec_ref(x_27);
x_30 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_29);
return x_30;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint64_t x_4; lean_object* x_5; 
x_4 = lean_unbox_uint64(x_3);
lean_dec_ref(x_3);
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_1, x_2, x_4);
lean_dec(x_2);
return x_5;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 5;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(lean_object* x_1, lean_object* x_2, uint64_t x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
lean_inc_ref(x_1);
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_pointerObject(x_1, x_2);
if (lean_obj_tag(x_5) == 0)
{
uint8_t x_6; 
lean_dec(x_4);
lean_dec_ref(x_1);
x_6 = !lean_is_exclusive(x_5);
if (x_6 == 0)
{
return x_5;
}
else
{
lean_object* x_7; lean_object* x_8; 
x_7 = lean_ctor_get(x_5, 0);
lean_inc(x_7);
lean_dec(x_5);
x_8 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_8, 0, x_7);
return x_8;
}
}
else
{
lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; uint8_t x_14; 
x_9 = lean_ctor_get(x_5, 0);
lean_inc(x_9);
lean_dec_ref(x_5);
x_10 = lean_ctor_get(x_9, 1);
lean_inc(x_10);
x_11 = lean_ctor_get(x_10, 0);
lean_inc(x_11);
x_12 = lean_ctor_get(x_9, 0);
lean_inc(x_12);
lean_dec(x_9);
x_13 = lean_ctor_get(x_10, 1);
lean_inc(x_13);
lean_dec(x_10);
x_14 = !lean_is_exclusive(x_11);
if (x_14 == 0)
{
lean_object* x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; 
x_15 = lean_ctor_get(x_11, 0);
x_16 = lean_ctor_get(x_11, 1);
x_17 = lean_ctor_get(x_11, 2);
lean_inc(x_16);
x_18 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_16);
if (lean_obj_tag(x_18) == 0)
{
uint8_t x_19; 
lean_free_object(x_11);
lean_dec_ref(x_17);
lean_dec(x_16);
lean_dec(x_15);
lean_dec(x_13);
lean_dec(x_12);
lean_dec(x_4);
lean_dec_ref(x_1);
x_19 = !lean_is_exclusive(x_18);
if (x_19 == 0)
{
return x_18;
}
else
{
lean_object* x_20; lean_object* x_21; 
x_20 = lean_ctor_get(x_18, 0);
lean_inc(x_20);
lean_dec(x_18);
x_21 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_21, 0, x_20);
return x_21;
}
}
else
{
lean_object* x_22; lean_object* x_23; uint64_t x_24; uint64_t x_25; lean_object* x_26; 
x_22 = lean_ctor_get(x_18, 0);
lean_inc(x_22);
lean_dec_ref(x_18);
x_23 = lean_array_get_size(x_17);
x_24 = lean_unbox_uint64(x_13);
lean_dec(x_13);
x_25 = lean_unbox_uint64(x_22);
lean_dec(x_22);
x_26 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex(x_24, x_3, x_25, x_23);
if (lean_obj_tag(x_26) == 0)
{
uint8_t x_27; 
lean_free_object(x_11);
lean_dec_ref(x_17);
lean_dec(x_16);
lean_dec(x_15);
lean_dec(x_12);
lean_dec(x_4);
lean_dec_ref(x_1);
x_27 = !lean_is_exclusive(x_26);
if (x_27 == 0)
{
return x_26;
}
else
{
lean_object* x_28; lean_object* x_29; 
x_28 = lean_ctor_get(x_26, 0);
lean_inc(x_28);
lean_dec(x_26);
x_29 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_29, 0, x_28);
return x_29;
}
}
else
{
lean_object* x_30; lean_object* x_31; lean_object* x_32; 
x_30 = lean_ctor_get(x_26, 0);
lean_inc(x_30);
lean_dec_ref(x_26);
x_31 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_31, 0, x_4);
x_32 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg(x_17, x_30, x_31);
lean_dec(x_30);
lean_dec_ref(x_17);
if (lean_obj_tag(x_32) == 0)
{
lean_object* x_33; 
lean_dec_ref(x_32);
lean_free_object(x_11);
lean_dec(x_16);
lean_dec(x_15);
lean_dec(x_12);
lean_dec_ref(x_1);
x_33 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0);
return x_33;
}
else
{
lean_object* x_34; uint8_t x_35; 
x_34 = lean_ctor_get(x_32, 0);
lean_inc(x_34);
lean_dec_ref(x_32);
x_35 = !lean_is_exclusive(x_1);
if (x_35 == 0)
{
lean_object* x_36; lean_object* x_37; lean_object* x_38; lean_object* x_39; lean_object* x_40; 
x_36 = lean_ctor_get(x_1, 0);
x_37 = lean_ctor_get(x_1, 1);
x_38 = lean_ctor_get(x_1, 2);
x_39 = lean_ctor_get(x_1, 3);
lean_ctor_set(x_11, 2, x_34);
x_40 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg(x_38, x_12, x_11);
lean_dec(x_12);
lean_dec_ref(x_38);
if (lean_obj_tag(x_40) == 0)
{
lean_object* x_41; 
lean_dec_ref(x_40);
lean_free_object(x_1);
lean_dec(x_39);
lean_dec_ref(x_37);
lean_dec_ref(x_36);
x_41 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0);
return x_41;
}
else
{
uint8_t x_42; 
x_42 = !lean_is_exclusive(x_40);
if (x_42 == 0)
{
lean_object* x_43; 
x_43 = lean_ctor_get(x_40, 0);
lean_ctor_set(x_1, 2, x_43);
lean_ctor_set(x_40, 0, x_1);
return x_40;
}
else
{
lean_object* x_44; lean_object* x_45; 
x_44 = lean_ctor_get(x_40, 0);
lean_inc(x_44);
lean_dec(x_40);
lean_ctor_set(x_1, 2, x_44);
x_45 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_45, 0, x_1);
return x_45;
}
}
}
else
{
lean_object* x_46; lean_object* x_47; lean_object* x_48; lean_object* x_49; lean_object* x_50; 
x_46 = lean_ctor_get(x_1, 0);
x_47 = lean_ctor_get(x_1, 1);
x_48 = lean_ctor_get(x_1, 2);
x_49 = lean_ctor_get(x_1, 3);
lean_inc(x_49);
lean_inc(x_48);
lean_inc(x_47);
lean_inc(x_46);
lean_dec(x_1);
lean_ctor_set(x_11, 2, x_34);
x_50 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg(x_48, x_12, x_11);
lean_dec(x_12);
lean_dec_ref(x_48);
if (lean_obj_tag(x_50) == 0)
{
lean_object* x_51; 
lean_dec_ref(x_50);
lean_dec(x_49);
lean_dec_ref(x_47);
lean_dec_ref(x_46);
x_51 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0);
return x_51;
}
else
{
lean_object* x_52; lean_object* x_53; lean_object* x_54; lean_object* x_55; 
x_52 = lean_ctor_get(x_50, 0);
lean_inc(x_52);
if (lean_is_exclusive(x_50)) {
 lean_ctor_release(x_50, 0);
 x_53 = x_50;
} else {
 lean_dec_ref(x_50);
 x_53 = lean_box(0);
}
x_54 = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(x_54, 0, x_46);
lean_ctor_set(x_54, 1, x_47);
lean_ctor_set(x_54, 2, x_52);
lean_ctor_set(x_54, 3, x_49);
if (lean_is_scalar(x_53)) {
 x_55 = lean_alloc_ctor(1, 1, 0);
} else {
 x_55 = x_53;
}
lean_ctor_set(x_55, 0, x_54);
return x_55;
}
}
}
}
}
}
else
{
lean_object* x_56; lean_object* x_57; uint8_t x_58; lean_object* x_59; lean_object* x_60; 
x_56 = lean_ctor_get(x_11, 0);
x_57 = lean_ctor_get(x_11, 1);
x_58 = lean_ctor_get_uint8(x_11, sizeof(void*)*3);
x_59 = lean_ctor_get(x_11, 2);
lean_inc(x_59);
lean_inc(x_57);
lean_inc(x_56);
lean_dec(x_11);
lean_inc(x_57);
x_60 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_57);
if (lean_obj_tag(x_60) == 0)
{
lean_object* x_61; lean_object* x_62; lean_object* x_63; 
lean_dec_ref(x_59);
lean_dec(x_57);
lean_dec(x_56);
lean_dec(x_13);
lean_dec(x_12);
lean_dec(x_4);
lean_dec_ref(x_1);
x_61 = lean_ctor_get(x_60, 0);
lean_inc(x_61);
if (lean_is_exclusive(x_60)) {
 lean_ctor_release(x_60, 0);
 x_62 = x_60;
} else {
 lean_dec_ref(x_60);
 x_62 = lean_box(0);
}
if (lean_is_scalar(x_62)) {
 x_63 = lean_alloc_ctor(0, 1, 0);
} else {
 x_63 = x_62;
}
lean_ctor_set(x_63, 0, x_61);
return x_63;
}
else
{
lean_object* x_64; lean_object* x_65; uint64_t x_66; uint64_t x_67; lean_object* x_68; 
x_64 = lean_ctor_get(x_60, 0);
lean_inc(x_64);
lean_dec_ref(x_60);
x_65 = lean_array_get_size(x_59);
x_66 = lean_unbox_uint64(x_13);
lean_dec(x_13);
x_67 = lean_unbox_uint64(x_64);
lean_dec(x_64);
x_68 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex(x_66, x_3, x_67, x_65);
if (lean_obj_tag(x_68) == 0)
{
lean_object* x_69; lean_object* x_70; lean_object* x_71; 
lean_dec_ref(x_59);
lean_dec(x_57);
lean_dec(x_56);
lean_dec(x_12);
lean_dec(x_4);
lean_dec_ref(x_1);
x_69 = lean_ctor_get(x_68, 0);
lean_inc(x_69);
if (lean_is_exclusive(x_68)) {
 lean_ctor_release(x_68, 0);
 x_70 = x_68;
} else {
 lean_dec_ref(x_68);
 x_70 = lean_box(0);
}
if (lean_is_scalar(x_70)) {
 x_71 = lean_alloc_ctor(0, 1, 0);
} else {
 x_71 = x_70;
}
lean_ctor_set(x_71, 0, x_69);
return x_71;
}
else
{
lean_object* x_72; lean_object* x_73; lean_object* x_74; 
x_72 = lean_ctor_get(x_68, 0);
lean_inc(x_72);
lean_dec_ref(x_68);
x_73 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_73, 0, x_4);
x_74 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg(x_59, x_72, x_73);
lean_dec(x_72);
lean_dec_ref(x_59);
if (lean_obj_tag(x_74) == 0)
{
lean_object* x_75; 
lean_dec_ref(x_74);
lean_dec(x_57);
lean_dec(x_56);
lean_dec(x_12);
lean_dec_ref(x_1);
x_75 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0);
return x_75;
}
else
{
lean_object* x_76; lean_object* x_77; lean_object* x_78; lean_object* x_79; lean_object* x_80; lean_object* x_81; lean_object* x_82; lean_object* x_83; 
x_76 = lean_ctor_get(x_74, 0);
lean_inc(x_76);
lean_dec_ref(x_74);
x_77 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_77);
x_78 = lean_ctor_get(x_1, 1);
lean_inc_ref(x_78);
x_79 = lean_ctor_get(x_1, 2);
lean_inc_ref(x_79);
x_80 = lean_ctor_get(x_1, 3);
lean_inc(x_80);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 x_81 = x_1;
} else {
 lean_dec_ref(x_1);
 x_81 = lean_box(0);
}
x_82 = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(x_82, 0, x_56);
lean_ctor_set(x_82, 1, x_57);
lean_ctor_set(x_82, 2, x_76);
lean_ctor_set_uint8(x_82, sizeof(void*)*3, x_58);
x_83 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg(x_79, x_12, x_82);
lean_dec(x_12);
lean_dec_ref(x_79);
if (lean_obj_tag(x_83) == 0)
{
lean_object* x_84; 
lean_dec_ref(x_83);
lean_dec(x_81);
lean_dec(x_80);
lean_dec_ref(x_78);
lean_dec_ref(x_77);
x_84 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0);
return x_84;
}
else
{
lean_object* x_85; lean_object* x_86; lean_object* x_87; lean_object* x_88; 
x_85 = lean_ctor_get(x_83, 0);
lean_inc(x_85);
if (lean_is_exclusive(x_83)) {
 lean_ctor_release(x_83, 0);
 x_86 = x_83;
} else {
 lean_dec_ref(x_83);
 x_86 = lean_box(0);
}
if (lean_is_scalar(x_81)) {
 x_87 = lean_alloc_ctor(0, 4, 0);
} else {
 x_87 = x_81;
}
lean_ctor_set(x_87, 0, x_77);
lean_ctor_set(x_87, 1, x_78);
lean_ctor_set(x_87, 2, x_85);
lean_ctor_set(x_87, 3, x_80);
if (lean_is_scalar(x_86)) {
 x_88 = lean_alloc_ctor(1, 1, 0);
} else {
 x_88 = x_86;
}
lean_ctor_set(x_88, 0, x_87);
return x_88;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint64_t x_5; lean_object* x_6; 
x_5 = lean_unbox_uint64(x_3);
lean_dec_ref(x_3);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_1, x_2, x_5, x_4);
lean_dec(x_2);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___lam__0(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lean_ctor_get(x_1, 0);
lean_inc(x_2);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___lam__0___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___lam__0(x_1);
lean_dec_ref(x_1);
return x_2;
}
}
LEAN_EXPORT uint8_t lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_nodeObject_spec__0(lean_object* x_1, lean_object* x_2, size_t x_3, size_t x_4) {
_start:
{
uint8_t x_5; 
x_5 = lean_usize_dec_eq(x_3, x_4);
if (x_5 == 0)
{
lean_object* x_6; lean_object* x_7; uint8_t x_8; 
x_6 = lean_array_uget_borrowed(x_2, x_3);
x_7 = lean_ctor_get(x_6, 0);
x_8 = lean_nat_dec_eq(x_7, x_1);
if (x_8 == 0)
{
size_t x_9; size_t x_10; 
x_9 = 1;
x_10 = lean_usize_add(x_3, x_9);
x_3 = x_10;
goto _start;
}
else
{
return x_8;
}
}
else
{
uint8_t x_12; 
x_12 = 0;
return x_12;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_nodeObject_spec__0___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
size_t x_5; size_t x_6; uint8_t x_7; lean_object* x_8; 
x_5 = lean_unbox_usize(x_3);
lean_dec(x_3);
x_6 = lean_unbox_usize(x_4);
lean_dec(x_4);
x_7 = lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_nodeObject_spec__0(x_1, x_2, x_5, x_6);
lean_dec_ref(x_2);
lean_dec(x_1);
x_8 = lean_box(x_7);
return x_8;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__0(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 2;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__1(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 0;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__2(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 4;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__4(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 5;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__5(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 3;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_5; 
lean_inc_ref(x_1);
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_validate(x_1);
if (lean_obj_tag(x_5) == 0)
{
lean_object* x_6; 
lean_dec_ref(x_5);
lean_dec_ref(x_1);
x_6 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__1, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__1_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__1);
return x_6;
}
else
{
lean_object* x_7; 
lean_dec_ref(x_5);
x_7 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_splitAddress(x_2);
if (lean_obj_tag(x_7) == 0)
{
lean_object* x_8; 
lean_dec_ref(x_7);
lean_dec_ref(x_1);
x_8 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__2, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__2_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__2);
return x_8;
}
else
{
lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; lean_object* x_69; lean_object* x_70; uint8_t x_71; 
x_9 = lean_ctor_get(x_7, 0);
lean_inc(x_9);
lean_dec_ref(x_7);
x_10 = lean_ctor_get(x_9, 0);
lean_inc(x_10);
x_11 = lean_ctor_get(x_9, 1);
lean_inc(x_11);
if (lean_is_exclusive(x_9)) {
 lean_ctor_release(x_9, 0);
 lean_ctor_release(x_9, 1);
 x_12 = x_9;
} else {
 lean_dec_ref(x_9);
 x_12 = lean_box(0);
}
x_13 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_13);
x_14 = lean_ctor_get(x_1, 1);
lean_inc_ref(x_14);
x_15 = lean_ctor_get(x_1, 2);
lean_inc_ref(x_15);
lean_dec_ref(x_1);
x_16 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__3));
x_69 = lean_unsigned_to_nat(0u);
x_70 = lean_array_get_size(x_15);
x_71 = lean_nat_dec_lt(x_69, x_70);
if (x_71 == 0)
{
lean_dec_ref(x_15);
goto block_68;
}
else
{
if (x_71 == 0)
{
lean_dec_ref(x_15);
goto block_68;
}
else
{
size_t x_72; size_t x_73; uint8_t x_74; 
x_72 = 0;
x_73 = lean_usize_of_nat(x_70);
x_74 = lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_nodeObject_spec__0(x_10, x_15, x_72, x_73);
lean_dec_ref(x_15);
if (x_74 == 0)
{
goto block_68;
}
else
{
lean_dec_ref(x_14);
lean_dec_ref(x_13);
lean_dec(x_12);
lean_dec(x_11);
lean_dec(x_10);
goto block_4;
}
}
}
block_61:
{
lean_object* x_17; 
x_17 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_uniqueIndex___redArg(x_14, x_16, x_10);
lean_dec(x_10);
if (lean_obj_tag(x_17) == 0)
{
uint8_t x_18; 
lean_dec_ref(x_14);
lean_dec(x_12);
lean_dec(x_11);
x_18 = !lean_is_exclusive(x_17);
if (x_18 == 0)
{
return x_17;
}
else
{
lean_object* x_19; lean_object* x_20; 
x_19 = lean_ctor_get(x_17, 0);
lean_inc(x_19);
lean_dec(x_17);
x_20 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_20, 0, x_19);
return x_20;
}
}
else
{
lean_object* x_21; lean_object* x_22; 
x_21 = lean_ctor_get(x_17, 0);
lean_inc(x_21);
lean_dec_ref(x_17);
x_22 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___redArg(x_14, x_21);
lean_dec_ref(x_14);
if (lean_obj_tag(x_22) == 0)
{
lean_object* x_23; 
lean_dec_ref(x_22);
lean_dec(x_21);
lean_dec(x_12);
lean_dec(x_11);
x_23 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__4, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__4_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__4);
return x_23;
}
else
{
lean_object* x_24; lean_object* x_25; uint8_t x_26; lean_object* x_27; lean_object* x_28; 
x_24 = lean_ctor_get(x_22, 0);
lean_inc(x_24);
lean_dec_ref(x_22);
x_25 = lean_ctor_get(x_24, 1);
x_26 = lean_ctor_get_uint8(x_24, sizeof(void*)*3);
x_27 = lean_ctor_get(x_24, 2);
x_28 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_live(x_26);
if (lean_obj_tag(x_28) == 0)
{
lean_object* x_29; 
lean_dec_ref(x_28);
lean_dec(x_24);
lean_dec(x_21);
lean_dec(x_12);
lean_dec(x_11);
x_29 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__5, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__5_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__5);
return x_29;
}
else
{
lean_object* x_30; 
lean_dec_ref(x_28);
lean_inc(x_25);
x_30 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_25);
if (lean_obj_tag(x_30) == 0)
{
uint8_t x_31; 
lean_dec(x_24);
lean_dec(x_21);
lean_dec(x_12);
lean_dec(x_11);
x_31 = !lean_is_exclusive(x_30);
if (x_31 == 0)
{
return x_30;
}
else
{
lean_object* x_32; lean_object* x_33; 
x_32 = lean_ctor_get(x_30, 0);
lean_inc(x_32);
lean_dec(x_30);
x_33 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_33, 0, x_32);
return x_33;
}
}
else
{
lean_object* x_34; uint64_t x_35; lean_object* x_36; uint64_t x_37; uint64_t x_38; lean_object* x_39; 
x_34 = lean_ctor_get(x_30, 0);
lean_inc(x_34);
lean_dec_ref(x_30);
x_35 = 0;
x_36 = lean_array_get_size(x_27);
x_37 = lean_unbox_uint64(x_11);
lean_dec(x_11);
x_38 = lean_unbox_uint64(x_34);
lean_dec(x_34);
x_39 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_physicalIndex(x_37, x_35, x_38, x_36);
if (lean_obj_tag(x_39) == 0)
{
uint8_t x_40; 
lean_dec(x_24);
lean_dec(x_21);
lean_dec(x_12);
x_40 = !lean_is_exclusive(x_39);
if (x_40 == 0)
{
return x_39;
}
else
{
lean_object* x_41; lean_object* x_42; 
x_41 = lean_ctor_get(x_39, 0);
lean_inc(x_41);
lean_dec(x_39);
x_42 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_42, 0, x_41);
return x_42;
}
}
else
{
lean_object* x_43; lean_object* x_44; 
x_43 = lean_ctor_get(x_39, 0);
lean_inc(x_43);
lean_dec_ref(x_39);
x_44 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_getAt___redArg(x_27, x_43);
if (lean_obj_tag(x_44) == 0)
{
lean_object* x_45; 
lean_dec_ref(x_44);
lean_dec(x_43);
lean_dec(x_24);
lean_dec(x_21);
lean_dec(x_12);
x_45 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__4, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__4_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__4);
return x_45;
}
else
{
lean_object* x_46; lean_object* x_47; 
x_46 = lean_ctor_get(x_44, 0);
lean_inc(x_46);
lean_dec_ref(x_44);
x_47 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_46);
if (lean_obj_tag(x_47) == 0)
{
uint8_t x_48; 
lean_dec(x_43);
lean_dec(x_24);
lean_dec(x_21);
lean_dec(x_12);
x_48 = !lean_is_exclusive(x_47);
if (x_48 == 0)
{
return x_47;
}
else
{
lean_object* x_49; lean_object* x_50; 
x_49 = lean_ctor_get(x_47, 0);
lean_inc(x_49);
lean_dec(x_47);
x_50 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_50, 0, x_49);
return x_50;
}
}
else
{
uint8_t x_51; 
x_51 = !lean_is_exclusive(x_47);
if (x_51 == 0)
{
lean_object* x_52; lean_object* x_53; lean_object* x_54; lean_object* x_55; 
x_52 = lean_ctor_get(x_47, 0);
if (lean_is_scalar(x_12)) {
 x_53 = lean_alloc_ctor(0, 2, 0);
} else {
 x_53 = x_12;
}
lean_ctor_set(x_53, 0, x_43);
lean_ctor_set(x_53, 1, x_52);
x_54 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_54, 0, x_24);
lean_ctor_set(x_54, 1, x_53);
x_55 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_55, 0, x_21);
lean_ctor_set(x_55, 1, x_54);
lean_ctor_set(x_47, 0, x_55);
return x_47;
}
else
{
lean_object* x_56; lean_object* x_57; lean_object* x_58; lean_object* x_59; lean_object* x_60; 
x_56 = lean_ctor_get(x_47, 0);
lean_inc(x_56);
lean_dec(x_47);
if (lean_is_scalar(x_12)) {
 x_57 = lean_alloc_ctor(0, 2, 0);
} else {
 x_57 = x_12;
}
lean_ctor_set(x_57, 0, x_43);
lean_ctor_set(x_57, 1, x_56);
x_58 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_58, 0, x_24);
lean_ctor_set(x_58, 1, x_57);
x_59 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_59, 0, x_21);
lean_ctor_set(x_59, 1, x_58);
x_60 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_60, 0, x_59);
return x_60;
}
}
}
}
}
}
}
}
}
block_68:
{
lean_object* x_62; lean_object* x_63; uint8_t x_64; 
x_62 = lean_unsigned_to_nat(0u);
x_63 = lean_array_get_size(x_13);
x_64 = lean_nat_dec_lt(x_62, x_63);
if (x_64 == 0)
{
lean_dec_ref(x_13);
goto block_61;
}
else
{
if (x_64 == 0)
{
lean_dec_ref(x_13);
goto block_61;
}
else
{
size_t x_65; size_t x_66; uint8_t x_67; 
x_65 = 0;
x_66 = lean_usize_of_nat(x_63);
x_67 = lp_CLPoly___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00CLPoly_Impl_SparseHeapStep_pointerObject_spec__0(x_10, x_13, x_65, x_66);
lean_dec_ref(x_13);
if (x_67 == 0)
{
goto block_61;
}
else
{
lean_dec_ref(x_14);
lean_dec(x_12);
lean_dec(x_11);
lean_dec(x_10);
goto block_4;
}
}
}
}
}
}
block_4:
{
lean_object* x_3; 
x_3 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___closed__0);
return x_3;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject(x_1, x_2);
lean_dec(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_mono(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject(x_1, x_2);
if (lean_obj_tag(x_3) == 0)
{
uint8_t x_4; 
x_4 = !lean_is_exclusive(x_3);
if (x_4 == 0)
{
return x_3;
}
else
{
lean_object* x_5; lean_object* x_6; 
x_5 = lean_ctor_get(x_3, 0);
lean_inc(x_5);
lean_dec(x_3);
x_6 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_6, 0, x_5);
return x_6;
}
}
else
{
lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; 
x_7 = lean_ctor_get(x_3, 0);
lean_inc(x_7);
lean_dec_ref(x_3);
x_8 = lean_ctor_get(x_7, 1);
lean_inc(x_8);
lean_dec(x_7);
x_9 = lean_ctor_get(x_8, 1);
lean_inc(x_9);
lean_dec(x_8);
x_10 = lean_ctor_get(x_9, 1);
lean_inc(x_10);
lean_dec(x_9);
x_11 = lean_ctor_get(x_10, 0);
lean_inc(x_11);
lean_dec(x_10);
x_12 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_11);
return x_12;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_mono___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_mono(x_1, x_2);
lean_dec(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(lean_object* x_1, lean_object* x_2, uint64_t x_3) {
_start:
{
lean_object* x_4; 
lean_inc_ref(x_1);
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_1, x_2, x_3);
if (lean_obj_tag(x_4) == 0)
{
uint8_t x_5; 
lean_dec_ref(x_1);
x_5 = !lean_is_exclusive(x_4);
if (x_5 == 0)
{
return x_4;
}
else
{
lean_object* x_6; lean_object* x_7; 
x_6 = lean_ctor_get(x_4, 0);
lean_inc(x_6);
lean_dec(x_4);
x_7 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_7, 0, x_6);
return x_7;
}
}
else
{
lean_object* x_8; lean_object* x_9; 
x_8 = lean_ctor_get(x_4, 0);
lean_inc(x_8);
lean_dec_ref(x_4);
x_9 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_mono(x_1, x_8);
lean_dec(x_8);
return x_9;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint64_t x_4; lean_object* x_5; 
x_4 = lean_unbox_uint64(x_3);
lean_dec_ref(x_3);
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(x_1, x_2, x_4);
lean_dec(x_2);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_setNext(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
lean_inc_ref(x_1);
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_nodeObject(x_1, x_2);
if (lean_obj_tag(x_4) == 0)
{
uint8_t x_5; 
lean_dec(x_3);
lean_dec_ref(x_1);
x_5 = !lean_is_exclusive(x_4);
if (x_5 == 0)
{
return x_4;
}
else
{
lean_object* x_6; lean_object* x_7; 
x_6 = lean_ctor_get(x_4, 0);
lean_inc(x_6);
lean_dec(x_4);
x_7 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_7, 0, x_6);
return x_7;
}
}
else
{
lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; uint8_t x_15; 
x_8 = lean_ctor_get(x_4, 0);
lean_inc(x_8);
lean_dec_ref(x_4);
x_9 = lean_ctor_get(x_8, 1);
x_10 = lean_ctor_get(x_9, 1);
lean_inc(x_10);
x_11 = lean_ctor_get(x_9, 0);
lean_inc(x_11);
x_12 = lean_ctor_get(x_10, 1);
lean_inc(x_12);
x_13 = lean_ctor_get(x_8, 0);
lean_inc(x_13);
lean_dec(x_8);
x_14 = lean_ctor_get(x_10, 0);
lean_inc(x_14);
lean_dec(x_10);
x_15 = !lean_is_exclusive(x_11);
if (x_15 == 0)
{
uint8_t x_16; 
x_16 = !lean_is_exclusive(x_12);
if (x_16 == 0)
{
lean_object* x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; 
x_17 = lean_ctor_get(x_11, 0);
x_18 = lean_ctor_get(x_11, 1);
x_19 = lean_ctor_get(x_11, 2);
x_20 = lean_ctor_get(x_12, 3);
lean_dec(x_20);
x_21 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_21, 0, x_3);
lean_ctor_set(x_12, 3, x_21);
x_22 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_22, 0, x_12);
x_23 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg(x_19, x_14, x_22);
lean_dec(x_14);
lean_dec_ref(x_19);
if (lean_obj_tag(x_23) == 0)
{
lean_object* x_24; 
lean_dec_ref(x_23);
lean_free_object(x_11);
lean_dec(x_18);
lean_dec(x_17);
lean_dec(x_13);
lean_dec_ref(x_1);
x_24 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0);
return x_24;
}
else
{
lean_object* x_25; uint8_t x_26; 
x_25 = lean_ctor_get(x_23, 0);
lean_inc(x_25);
lean_dec_ref(x_23);
x_26 = !lean_is_exclusive(x_1);
if (x_26 == 0)
{
lean_object* x_27; lean_object* x_28; lean_object* x_29; lean_object* x_30; lean_object* x_31; 
x_27 = lean_ctor_get(x_1, 0);
x_28 = lean_ctor_get(x_1, 1);
x_29 = lean_ctor_get(x_1, 2);
x_30 = lean_ctor_get(x_1, 3);
lean_ctor_set(x_11, 2, x_25);
x_31 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg(x_28, x_13, x_11);
lean_dec(x_13);
lean_dec_ref(x_28);
if (lean_obj_tag(x_31) == 0)
{
lean_object* x_32; 
lean_dec_ref(x_31);
lean_free_object(x_1);
lean_dec(x_30);
lean_dec_ref(x_29);
lean_dec_ref(x_27);
x_32 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0);
return x_32;
}
else
{
uint8_t x_33; 
x_33 = !lean_is_exclusive(x_31);
if (x_33 == 0)
{
lean_object* x_34; 
x_34 = lean_ctor_get(x_31, 0);
lean_ctor_set(x_1, 1, x_34);
lean_ctor_set(x_31, 0, x_1);
return x_31;
}
else
{
lean_object* x_35; lean_object* x_36; 
x_35 = lean_ctor_get(x_31, 0);
lean_inc(x_35);
lean_dec(x_31);
lean_ctor_set(x_1, 1, x_35);
x_36 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_36, 0, x_1);
return x_36;
}
}
}
else
{
lean_object* x_37; lean_object* x_38; lean_object* x_39; lean_object* x_40; lean_object* x_41; 
x_37 = lean_ctor_get(x_1, 0);
x_38 = lean_ctor_get(x_1, 1);
x_39 = lean_ctor_get(x_1, 2);
x_40 = lean_ctor_get(x_1, 3);
lean_inc(x_40);
lean_inc(x_39);
lean_inc(x_38);
lean_inc(x_37);
lean_dec(x_1);
lean_ctor_set(x_11, 2, x_25);
x_41 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg(x_38, x_13, x_11);
lean_dec(x_13);
lean_dec_ref(x_38);
if (lean_obj_tag(x_41) == 0)
{
lean_object* x_42; 
lean_dec_ref(x_41);
lean_dec(x_40);
lean_dec_ref(x_39);
lean_dec_ref(x_37);
x_42 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0);
return x_42;
}
else
{
lean_object* x_43; lean_object* x_44; lean_object* x_45; lean_object* x_46; 
x_43 = lean_ctor_get(x_41, 0);
lean_inc(x_43);
if (lean_is_exclusive(x_41)) {
 lean_ctor_release(x_41, 0);
 x_44 = x_41;
} else {
 lean_dec_ref(x_41);
 x_44 = lean_box(0);
}
x_45 = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(x_45, 0, x_37);
lean_ctor_set(x_45, 1, x_43);
lean_ctor_set(x_45, 2, x_39);
lean_ctor_set(x_45, 3, x_40);
if (lean_is_scalar(x_44)) {
 x_46 = lean_alloc_ctor(1, 1, 0);
} else {
 x_46 = x_44;
}
lean_ctor_set(x_46, 0, x_45);
return x_46;
}
}
}
}
else
{
lean_object* x_47; lean_object* x_48; lean_object* x_49; lean_object* x_50; lean_object* x_51; lean_object* x_52; lean_object* x_53; lean_object* x_54; lean_object* x_55; lean_object* x_56; 
x_47 = lean_ctor_get(x_11, 0);
x_48 = lean_ctor_get(x_11, 1);
x_49 = lean_ctor_get(x_11, 2);
x_50 = lean_ctor_get(x_12, 0);
x_51 = lean_ctor_get(x_12, 1);
x_52 = lean_ctor_get(x_12, 2);
lean_inc(x_52);
lean_inc(x_51);
lean_inc(x_50);
lean_dec(x_12);
x_53 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_53, 0, x_3);
x_54 = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(x_54, 0, x_50);
lean_ctor_set(x_54, 1, x_51);
lean_ctor_set(x_54, 2, x_52);
lean_ctor_set(x_54, 3, x_53);
x_55 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_55, 0, x_54);
x_56 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg(x_49, x_14, x_55);
lean_dec(x_14);
lean_dec_ref(x_49);
if (lean_obj_tag(x_56) == 0)
{
lean_object* x_57; 
lean_dec_ref(x_56);
lean_free_object(x_11);
lean_dec(x_48);
lean_dec(x_47);
lean_dec(x_13);
lean_dec_ref(x_1);
x_57 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0);
return x_57;
}
else
{
lean_object* x_58; lean_object* x_59; lean_object* x_60; lean_object* x_61; lean_object* x_62; lean_object* x_63; lean_object* x_64; 
x_58 = lean_ctor_get(x_56, 0);
lean_inc(x_58);
lean_dec_ref(x_56);
x_59 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_59);
x_60 = lean_ctor_get(x_1, 1);
lean_inc_ref(x_60);
x_61 = lean_ctor_get(x_1, 2);
lean_inc_ref(x_61);
x_62 = lean_ctor_get(x_1, 3);
lean_inc(x_62);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 x_63 = x_1;
} else {
 lean_dec_ref(x_1);
 x_63 = lean_box(0);
}
lean_ctor_set(x_11, 2, x_58);
x_64 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg(x_60, x_13, x_11);
lean_dec(x_13);
lean_dec_ref(x_60);
if (lean_obj_tag(x_64) == 0)
{
lean_object* x_65; 
lean_dec_ref(x_64);
lean_dec(x_63);
lean_dec(x_62);
lean_dec_ref(x_61);
lean_dec_ref(x_59);
x_65 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0);
return x_65;
}
else
{
lean_object* x_66; lean_object* x_67; lean_object* x_68; lean_object* x_69; 
x_66 = lean_ctor_get(x_64, 0);
lean_inc(x_66);
if (lean_is_exclusive(x_64)) {
 lean_ctor_release(x_64, 0);
 x_67 = x_64;
} else {
 lean_dec_ref(x_64);
 x_67 = lean_box(0);
}
if (lean_is_scalar(x_63)) {
 x_68 = lean_alloc_ctor(0, 4, 0);
} else {
 x_68 = x_63;
}
lean_ctor_set(x_68, 0, x_59);
lean_ctor_set(x_68, 1, x_66);
lean_ctor_set(x_68, 2, x_61);
lean_ctor_set(x_68, 3, x_62);
if (lean_is_scalar(x_67)) {
 x_69 = lean_alloc_ctor(1, 1, 0);
} else {
 x_69 = x_67;
}
lean_ctor_set(x_69, 0, x_68);
return x_69;
}
}
}
}
else
{
lean_object* x_70; lean_object* x_71; uint8_t x_72; lean_object* x_73; lean_object* x_74; lean_object* x_75; lean_object* x_76; lean_object* x_77; lean_object* x_78; lean_object* x_79; lean_object* x_80; lean_object* x_81; 
x_70 = lean_ctor_get(x_11, 0);
x_71 = lean_ctor_get(x_11, 1);
x_72 = lean_ctor_get_uint8(x_11, sizeof(void*)*3);
x_73 = lean_ctor_get(x_11, 2);
lean_inc(x_73);
lean_inc(x_71);
lean_inc(x_70);
lean_dec(x_11);
x_74 = lean_ctor_get(x_12, 0);
lean_inc(x_74);
x_75 = lean_ctor_get(x_12, 1);
lean_inc(x_75);
x_76 = lean_ctor_get(x_12, 2);
lean_inc(x_76);
if (lean_is_exclusive(x_12)) {
 lean_ctor_release(x_12, 0);
 lean_ctor_release(x_12, 1);
 lean_ctor_release(x_12, 2);
 lean_ctor_release(x_12, 3);
 x_77 = x_12;
} else {
 lean_dec_ref(x_12);
 x_77 = lean_box(0);
}
x_78 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_78, 0, x_3);
if (lean_is_scalar(x_77)) {
 x_79 = lean_alloc_ctor(0, 4, 0);
} else {
 x_79 = x_77;
}
lean_ctor_set(x_79, 0, x_74);
lean_ctor_set(x_79, 1, x_75);
lean_ctor_set(x_79, 2, x_76);
lean_ctor_set(x_79, 3, x_78);
x_80 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_80, 0, x_79);
x_81 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg(x_73, x_14, x_80);
lean_dec(x_14);
lean_dec_ref(x_73);
if (lean_obj_tag(x_81) == 0)
{
lean_object* x_82; 
lean_dec_ref(x_81);
lean_dec(x_71);
lean_dec(x_70);
lean_dec(x_13);
lean_dec_ref(x_1);
x_82 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0);
return x_82;
}
else
{
lean_object* x_83; lean_object* x_84; lean_object* x_85; lean_object* x_86; lean_object* x_87; lean_object* x_88; lean_object* x_89; lean_object* x_90; 
x_83 = lean_ctor_get(x_81, 0);
lean_inc(x_83);
lean_dec_ref(x_81);
x_84 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_84);
x_85 = lean_ctor_get(x_1, 1);
lean_inc_ref(x_85);
x_86 = lean_ctor_get(x_1, 2);
lean_inc_ref(x_86);
x_87 = lean_ctor_get(x_1, 3);
lean_inc(x_87);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 x_88 = x_1;
} else {
 lean_dec_ref(x_1);
 x_88 = lean_box(0);
}
x_89 = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(x_89, 0, x_70);
lean_ctor_set(x_89, 1, x_71);
lean_ctor_set(x_89, 2, x_83);
lean_ctor_set_uint8(x_89, sizeof(void*)*3, x_72);
x_90 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_putAt___redArg(x_85, x_13, x_89);
lean_dec(x_13);
lean_dec_ref(x_85);
if (lean_obj_tag(x_90) == 0)
{
lean_object* x_91; 
lean_dec_ref(x_90);
lean_dec(x_88);
lean_dec(x_87);
lean_dec_ref(x_86);
lean_dec_ref(x_84);
x_91 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap___closed__0);
return x_91;
}
else
{
lean_object* x_92; lean_object* x_93; lean_object* x_94; lean_object* x_95; 
x_92 = lean_ctor_get(x_90, 0);
lean_inc(x_92);
if (lean_is_exclusive(x_90)) {
 lean_ctor_release(x_90, 0);
 x_93 = x_90;
} else {
 lean_dec_ref(x_90);
 x_93 = lean_box(0);
}
if (lean_is_scalar(x_88)) {
 x_94 = lean_alloc_ctor(0, 4, 0);
} else {
 x_94 = x_88;
}
lean_ctor_set(x_94, 0, x_84);
lean_ctor_set(x_94, 1, x_92);
lean_ctor_set(x_94, 2, x_86);
lean_ctor_set(x_94, 3, x_87);
if (lean_is_scalar(x_93)) {
 x_95 = lean_alloc_ctor(1, 1, 0);
} else {
 x_95 = x_93;
}
lean_ctor_set(x_95, 0, x_94);
return x_95;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_setNext___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_setNext(x_1, x_2, x_3);
lean_dec(x_2);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_advance(lean_object* x_1, uint8_t x_2) {
_start:
{
uint8_t x_3; 
x_3 = !lean_is_exclusive(x_1);
if (x_3 == 0)
{
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_2);
return x_1;
}
else
{
lean_object* x_4; lean_object* x_5; uint64_t x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; 
x_4 = lean_ctor_get(x_1, 0);
x_5 = lean_ctor_get(x_1, 1);
x_6 = lean_ctor_get_uint64(x_1, sizeof(void*)*8);
x_7 = lean_ctor_get(x_1, 2);
x_8 = lean_ctor_get(x_1, 3);
x_9 = lean_ctor_get(x_1, 4);
x_10 = lean_ctor_get(x_1, 5);
x_11 = lean_ctor_get(x_1, 6);
x_12 = lean_ctor_get(x_1, 7);
lean_inc(x_12);
lean_inc(x_11);
lean_inc(x_10);
lean_inc(x_9);
lean_inc(x_8);
lean_inc(x_7);
lean_inc(x_5);
lean_inc(x_4);
lean_dec(x_1);
x_13 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_13, 0, x_4);
lean_ctor_set(x_13, 1, x_5);
lean_ctor_set(x_13, 2, x_7);
lean_ctor_set(x_13, 3, x_8);
lean_ctor_set(x_13, 4, x_9);
lean_ctor_set(x_13, 5, x_10);
lean_ctor_set(x_13, 6, x_11);
lean_ctor_set(x_13, 7, x_12);
lean_ctor_set_uint64(x_13, sizeof(void*)*8, x_6);
lean_ctor_set_uint8(x_13, sizeof(void*)*8 + 8, x_2);
return x_13;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_advance___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lean_unbox(x_2);
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_advance(x_1, x_3);
return x_4;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__0(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 0;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__1(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 10;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2___boxed__const__1(void) {
_start:
{
uint64_t x_1; lean_object* x_2; 
x_1 = 0;
x_2 = lean_box_uint64(x_1);
return x_2;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2___boxed__const__1;
x_2 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_2, 0, x_1);
return x_2;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3___boxed__const__1(void) {
_start:
{
uint64_t x_1; lean_object* x_2; 
x_1 = 1;
x_2 = lean_box_uint64(x_1);
return x_2;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3___boxed__const__1;
x_2 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_2, 0, x_1);
return x_2;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__4(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 9;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition(lean_object* x_1) {
_start:
{
uint8_t x_2; uint8_t x_6; uint8_t x_10; uint8_t x_14; uint8_t x_18; uint8_t x_22; uint8_t x_26; uint8_t x_30; uint8_t x_34; lean_object* x_38; lean_object* x_39; uint64_t x_40; lean_object* x_41; uint8_t x_42; lean_object* x_43; lean_object* x_44; lean_object* x_45; lean_object* x_46; lean_object* x_47; lean_object* x_48; 
x_38 = lean_ctor_get(x_1, 0);
x_39 = lean_ctor_get(x_1, 1);
x_40 = lean_ctor_get_uint64(x_1, sizeof(void*)*8);
x_41 = lean_ctor_get(x_1, 2);
x_42 = lean_ctor_get_uint8(x_1, sizeof(void*)*8 + 8);
x_43 = lean_ctor_get(x_1, 3);
x_44 = lean_ctor_get(x_1, 4);
x_45 = lean_ctor_get(x_1, 5);
x_46 = lean_ctor_get(x_1, 6);
x_47 = lean_ctor_get(x_1, 7);
lean_inc_ref(x_38);
x_48 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_validate(x_38);
if (lean_obj_tag(x_48) == 0)
{
lean_object* x_49; 
lean_dec_ref(x_48);
lean_dec_ref(x_1);
x_49 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__0);
return x_49;
}
else
{
uint8_t x_50; 
x_50 = !lean_is_exclusive(x_48);
if (x_50 == 0)
{
lean_object* x_51; 
x_51 = lean_ctor_get(x_48, 0);
lean_dec(x_51);
switch (x_42) {
case 0:
{
lean_object* x_52; 
lean_free_object(x_48);
lean_inc_ref(x_1);
x_52 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent(x_1);
if (lean_obj_tag(x_52) == 0)
{
uint8_t x_53; 
lean_dec_ref(x_1);
x_53 = !lean_is_exclusive(x_52);
if (x_53 == 0)
{
return x_52;
}
else
{
lean_object* x_54; lean_object* x_55; 
x_54 = lean_ctor_get(x_52, 0);
lean_inc(x_54);
lean_dec(x_52);
x_55 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_55, 0, x_54);
return x_55;
}
}
else
{
uint64_t x_56; uint8_t x_57; 
lean_dec_ref(x_52);
x_56 = 0;
x_57 = lean_uint64_dec_eq(x_40, x_56);
if (x_57 == 0)
{
uint8_t x_58; 
x_58 = 4;
x_30 = x_58;
goto block_33;
}
else
{
uint8_t x_59; 
x_59 = 1;
x_30 = x_59;
goto block_33;
}
}
}
case 1:
{
uint8_t x_60; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
x_60 = !lean_is_exclusive(x_1);
if (x_60 == 0)
{
lean_object* x_61; lean_object* x_62; lean_object* x_63; lean_object* x_64; lean_object* x_65; lean_object* x_66; lean_object* x_67; lean_object* x_68; uint64_t x_69; uint64_t x_70; uint8_t x_71; 
x_61 = lean_ctor_get(x_1, 7);
lean_dec(x_61);
x_62 = lean_ctor_get(x_1, 6);
lean_dec(x_62);
x_63 = lean_ctor_get(x_1, 5);
lean_dec(x_63);
x_64 = lean_ctor_get(x_1, 4);
lean_dec(x_64);
x_65 = lean_ctor_get(x_1, 3);
lean_dec(x_65);
x_66 = lean_ctor_get(x_1, 2);
lean_dec(x_66);
x_67 = lean_ctor_get(x_1, 1);
lean_dec(x_67);
x_68 = lean_ctor_get(x_1, 0);
lean_dec(x_68);
x_69 = 1;
x_70 = lean_uint64_add(x_40, x_69);
x_71 = 2;
lean_ctor_set_uint64(x_1, sizeof(void*)*8, x_70);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_71);
lean_ctor_set(x_48, 0, x_1);
return x_48;
}
else
{
uint64_t x_72; uint64_t x_73; uint8_t x_74; lean_object* x_75; 
lean_dec(x_1);
x_72 = 1;
x_73 = lean_uint64_add(x_40, x_72);
x_74 = 2;
x_75 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_75, 0, x_38);
lean_ctor_set(x_75, 1, x_39);
lean_ctor_set(x_75, 2, x_41);
lean_ctor_set(x_75, 3, x_43);
lean_ctor_set(x_75, 4, x_44);
lean_ctor_set(x_75, 5, x_45);
lean_ctor_set(x_75, 6, x_46);
lean_ctor_set(x_75, 7, x_47);
lean_ctor_set_uint64(x_75, sizeof(void*)*8, x_73);
lean_ctor_set_uint8(x_75, sizeof(void*)*8 + 8, x_74);
lean_ctor_set(x_48, 0, x_75);
return x_48;
}
}
case 2:
{
uint8_t x_76; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_76 = !lean_is_exclusive(x_1);
if (x_76 == 0)
{
lean_object* x_77; lean_object* x_78; lean_object* x_79; lean_object* x_80; lean_object* x_81; lean_object* x_82; lean_object* x_83; lean_object* x_84; uint64_t x_85; lean_object* x_86; 
x_77 = lean_ctor_get(x_1, 7);
lean_dec(x_77);
x_78 = lean_ctor_get(x_1, 6);
lean_dec(x_78);
x_79 = lean_ctor_get(x_1, 5);
lean_dec(x_79);
x_80 = lean_ctor_get(x_1, 4);
lean_dec(x_80);
x_81 = lean_ctor_get(x_1, 3);
lean_dec(x_81);
x_82 = lean_ctor_get(x_1, 2);
lean_dec(x_82);
x_83 = lean_ctor_get(x_1, 1);
lean_dec(x_83);
x_84 = lean_ctor_get(x_1, 0);
lean_dec(x_84);
x_85 = 0;
lean_inc(x_41);
x_86 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_85, x_41);
if (lean_obj_tag(x_86) == 0)
{
uint8_t x_87; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_87 = !lean_is_exclusive(x_86);
if (x_87 == 0)
{
return x_86;
}
else
{
lean_object* x_88; lean_object* x_89; 
x_88 = lean_ctor_get(x_86, 0);
lean_inc(x_88);
lean_dec(x_86);
x_89 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_89, 0, x_88);
return x_89;
}
}
else
{
uint8_t x_90; 
x_90 = !lean_is_exclusive(x_86);
if (x_90 == 0)
{
lean_object* x_91; uint8_t x_92; 
x_91 = lean_ctor_get(x_86, 0);
x_92 = 3;
lean_ctor_set(x_1, 0, x_91);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_92);
lean_ctor_set(x_86, 0, x_1);
return x_86;
}
else
{
lean_object* x_93; uint8_t x_94; lean_object* x_95; 
x_93 = lean_ctor_get(x_86, 0);
lean_inc(x_93);
lean_dec(x_86);
x_94 = 3;
lean_ctor_set(x_1, 0, x_93);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_94);
x_95 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_95, 0, x_1);
return x_95;
}
}
}
else
{
uint64_t x_96; lean_object* x_97; 
lean_dec(x_1);
x_96 = 0;
lean_inc(x_41);
x_97 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_96, x_41);
if (lean_obj_tag(x_97) == 0)
{
lean_object* x_98; lean_object* x_99; lean_object* x_100; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_98 = lean_ctor_get(x_97, 0);
lean_inc(x_98);
if (lean_is_exclusive(x_97)) {
 lean_ctor_release(x_97, 0);
 x_99 = x_97;
} else {
 lean_dec_ref(x_97);
 x_99 = lean_box(0);
}
if (lean_is_scalar(x_99)) {
 x_100 = lean_alloc_ctor(0, 1, 0);
} else {
 x_100 = x_99;
}
lean_ctor_set(x_100, 0, x_98);
return x_100;
}
else
{
lean_object* x_101; lean_object* x_102; uint8_t x_103; lean_object* x_104; lean_object* x_105; 
x_101 = lean_ctor_get(x_97, 0);
lean_inc(x_101);
if (lean_is_exclusive(x_97)) {
 lean_ctor_release(x_97, 0);
 x_102 = x_97;
} else {
 lean_dec_ref(x_97);
 x_102 = lean_box(0);
}
x_103 = 3;
x_104 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_104, 0, x_101);
lean_ctor_set(x_104, 1, x_39);
lean_ctor_set(x_104, 2, x_41);
lean_ctor_set(x_104, 3, x_43);
lean_ctor_set(x_104, 4, x_44);
lean_ctor_set(x_104, 5, x_45);
lean_ctor_set(x_104, 6, x_46);
lean_ctor_set(x_104, 7, x_47);
lean_ctor_set_uint64(x_104, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_104, sizeof(void*)*8 + 8, x_103);
if (lean_is_scalar(x_102)) {
 x_105 = lean_alloc_ctor(1, 1, 0);
} else {
 x_105 = x_102;
}
lean_ctor_set(x_105, 0, x_104);
return x_105;
}
}
}
case 4:
{
lean_object* x_106; 
lean_free_object(x_48);
lean_inc_ref(x_38);
x_106 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_mono(x_38, x_41);
if (lean_obj_tag(x_106) == 0)
{
uint8_t x_107; 
lean_dec_ref(x_1);
x_107 = !lean_is_exclusive(x_106);
if (x_107 == 0)
{
return x_106;
}
else
{
lean_object* x_108; lean_object* x_109; 
x_108 = lean_ctor_get(x_106, 0);
lean_inc(x_108);
lean_dec(x_106);
x_109 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_109, 0, x_108);
return x_109;
}
}
else
{
lean_object* x_110; uint64_t x_111; lean_object* x_112; 
x_110 = lean_ctor_get(x_106, 0);
lean_inc(x_110);
lean_dec_ref(x_106);
x_111 = 0;
lean_inc_ref(x_38);
x_112 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(x_38, x_39, x_111);
if (lean_obj_tag(x_112) == 0)
{
uint8_t x_113; 
lean_dec(x_110);
lean_dec_ref(x_1);
x_113 = !lean_is_exclusive(x_112);
if (x_113 == 0)
{
return x_112;
}
else
{
lean_object* x_114; lean_object* x_115; 
x_114 = lean_ctor_get(x_112, 0);
lean_inc(x_114);
lean_dec(x_112);
x_115 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_115, 0, x_114);
return x_115;
}
}
else
{
lean_object* x_116; uint64_t x_117; uint64_t x_118; uint8_t x_119; 
x_116 = lean_ctor_get(x_112, 0);
lean_inc(x_116);
lean_dec_ref(x_112);
x_117 = lean_unbox_uint64(x_110);
lean_dec(x_110);
x_118 = lean_unbox_uint64(x_116);
lean_dec(x_116);
x_119 = lean_int64_dec_eq(x_117, x_118);
if (x_119 == 0)
{
uint8_t x_120; 
x_120 = 7;
x_26 = x_120;
goto block_29;
}
else
{
uint8_t x_121; 
x_121 = 5;
x_26 = x_121;
goto block_29;
}
}
}
}
case 5:
{
uint8_t x_122; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_122 = !lean_is_exclusive(x_1);
if (x_122 == 0)
{
lean_object* x_123; lean_object* x_124; lean_object* x_125; lean_object* x_126; lean_object* x_127; lean_object* x_128; lean_object* x_129; lean_object* x_130; uint64_t x_131; lean_object* x_132; 
x_123 = lean_ctor_get(x_1, 7);
lean_dec(x_123);
x_124 = lean_ctor_get(x_1, 6);
lean_dec(x_124);
x_125 = lean_ctor_get(x_1, 5);
lean_dec(x_125);
x_126 = lean_ctor_get(x_1, 4);
lean_dec(x_126);
x_127 = lean_ctor_get(x_1, 3);
lean_dec(x_127);
x_128 = lean_ctor_get(x_1, 2);
lean_dec(x_128);
x_129 = lean_ctor_get(x_1, 1);
lean_dec(x_129);
x_130 = lean_ctor_get(x_1, 0);
lean_dec(x_130);
x_131 = 0;
lean_inc_ref(x_38);
x_132 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_131);
if (lean_obj_tag(x_132) == 0)
{
uint8_t x_133; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_133 = !lean_is_exclusive(x_132);
if (x_133 == 0)
{
return x_132;
}
else
{
lean_object* x_134; lean_object* x_135; 
x_134 = lean_ctor_get(x_132, 0);
lean_inc(x_134);
lean_dec(x_132);
x_135 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_135, 0, x_134);
return x_135;
}
}
else
{
lean_object* x_136; lean_object* x_137; 
x_136 = lean_ctor_get(x_132, 0);
lean_inc(x_136);
lean_dec_ref(x_132);
x_137 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_setNext(x_38, x_41, x_136);
if (lean_obj_tag(x_137) == 0)
{
uint8_t x_138; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_138 = !lean_is_exclusive(x_137);
if (x_138 == 0)
{
return x_137;
}
else
{
lean_object* x_139; lean_object* x_140; 
x_139 = lean_ctor_get(x_137, 0);
lean_inc(x_139);
lean_dec(x_137);
x_140 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_140, 0, x_139);
return x_140;
}
}
else
{
uint8_t x_141; 
x_141 = !lean_is_exclusive(x_137);
if (x_141 == 0)
{
lean_object* x_142; uint8_t x_143; 
x_142 = lean_ctor_get(x_137, 0);
x_143 = 6;
lean_ctor_set(x_1, 0, x_142);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_143);
lean_ctor_set(x_137, 0, x_1);
return x_137;
}
else
{
lean_object* x_144; uint8_t x_145; lean_object* x_146; 
x_144 = lean_ctor_get(x_137, 0);
lean_inc(x_144);
lean_dec(x_137);
x_145 = 6;
lean_ctor_set(x_1, 0, x_144);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_145);
x_146 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_146, 0, x_1);
return x_146;
}
}
}
}
else
{
uint64_t x_147; lean_object* x_148; 
lean_dec(x_1);
x_147 = 0;
lean_inc_ref(x_38);
x_148 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_147);
if (lean_obj_tag(x_148) == 0)
{
lean_object* x_149; lean_object* x_150; lean_object* x_151; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_149 = lean_ctor_get(x_148, 0);
lean_inc(x_149);
if (lean_is_exclusive(x_148)) {
 lean_ctor_release(x_148, 0);
 x_150 = x_148;
} else {
 lean_dec_ref(x_148);
 x_150 = lean_box(0);
}
if (lean_is_scalar(x_150)) {
 x_151 = lean_alloc_ctor(0, 1, 0);
} else {
 x_151 = x_150;
}
lean_ctor_set(x_151, 0, x_149);
return x_151;
}
else
{
lean_object* x_152; lean_object* x_153; 
x_152 = lean_ctor_get(x_148, 0);
lean_inc(x_152);
lean_dec_ref(x_148);
x_153 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_setNext(x_38, x_41, x_152);
if (lean_obj_tag(x_153) == 0)
{
lean_object* x_154; lean_object* x_155; lean_object* x_156; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_154 = lean_ctor_get(x_153, 0);
lean_inc(x_154);
if (lean_is_exclusive(x_153)) {
 lean_ctor_release(x_153, 0);
 x_155 = x_153;
} else {
 lean_dec_ref(x_153);
 x_155 = lean_box(0);
}
if (lean_is_scalar(x_155)) {
 x_156 = lean_alloc_ctor(0, 1, 0);
} else {
 x_156 = x_155;
}
lean_ctor_set(x_156, 0, x_154);
return x_156;
}
else
{
lean_object* x_157; lean_object* x_158; uint8_t x_159; lean_object* x_160; lean_object* x_161; 
x_157 = lean_ctor_get(x_153, 0);
lean_inc(x_157);
if (lean_is_exclusive(x_153)) {
 lean_ctor_release(x_153, 0);
 x_158 = x_153;
} else {
 lean_dec_ref(x_153);
 x_158 = lean_box(0);
}
x_159 = 6;
x_160 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_160, 0, x_157);
lean_ctor_set(x_160, 1, x_39);
lean_ctor_set(x_160, 2, x_41);
lean_ctor_set(x_160, 3, x_43);
lean_ctor_set(x_160, 4, x_44);
lean_ctor_set(x_160, 5, x_45);
lean_ctor_set(x_160, 6, x_46);
lean_ctor_set(x_160, 7, x_47);
lean_ctor_set_uint64(x_160, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_160, sizeof(void*)*8 + 8, x_159);
if (lean_is_scalar(x_158)) {
 x_161 = lean_alloc_ctor(1, 1, 0);
} else {
 x_161 = x_158;
}
lean_ctor_set(x_161, 0, x_160);
return x_161;
}
}
}
}
case 6:
{
uint8_t x_162; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_162 = !lean_is_exclusive(x_1);
if (x_162 == 0)
{
lean_object* x_163; lean_object* x_164; lean_object* x_165; lean_object* x_166; lean_object* x_167; lean_object* x_168; lean_object* x_169; lean_object* x_170; uint64_t x_171; lean_object* x_172; 
x_163 = lean_ctor_get(x_1, 7);
lean_dec(x_163);
x_164 = lean_ctor_get(x_1, 6);
lean_dec(x_164);
x_165 = lean_ctor_get(x_1, 5);
lean_dec(x_165);
x_166 = lean_ctor_get(x_1, 4);
lean_dec(x_166);
x_167 = lean_ctor_get(x_1, 3);
lean_dec(x_167);
x_168 = lean_ctor_get(x_1, 2);
lean_dec(x_168);
x_169 = lean_ctor_get(x_1, 1);
lean_dec(x_169);
x_170 = lean_ctor_get(x_1, 0);
lean_dec(x_170);
x_171 = 0;
lean_inc(x_41);
x_172 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_171, x_41);
if (lean_obj_tag(x_172) == 0)
{
uint8_t x_173; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_173 = !lean_is_exclusive(x_172);
if (x_173 == 0)
{
return x_172;
}
else
{
lean_object* x_174; lean_object* x_175; 
x_174 = lean_ctor_get(x_172, 0);
lean_inc(x_174);
lean_dec(x_172);
x_175 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_175, 0, x_174);
return x_175;
}
}
else
{
uint8_t x_176; 
x_176 = !lean_is_exclusive(x_172);
if (x_176 == 0)
{
lean_object* x_177; uint8_t x_178; 
x_177 = lean_ctor_get(x_172, 0);
x_178 = 43;
lean_ctor_set(x_1, 0, x_177);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_178);
lean_ctor_set(x_172, 0, x_1);
return x_172;
}
else
{
lean_object* x_179; uint8_t x_180; lean_object* x_181; 
x_179 = lean_ctor_get(x_172, 0);
lean_inc(x_179);
lean_dec(x_172);
x_180 = 43;
lean_ctor_set(x_1, 0, x_179);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_180);
x_181 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_181, 0, x_1);
return x_181;
}
}
}
else
{
uint64_t x_182; lean_object* x_183; 
lean_dec(x_1);
x_182 = 0;
lean_inc(x_41);
x_183 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_182, x_41);
if (lean_obj_tag(x_183) == 0)
{
lean_object* x_184; lean_object* x_185; lean_object* x_186; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_184 = lean_ctor_get(x_183, 0);
lean_inc(x_184);
if (lean_is_exclusive(x_183)) {
 lean_ctor_release(x_183, 0);
 x_185 = x_183;
} else {
 lean_dec_ref(x_183);
 x_185 = lean_box(0);
}
if (lean_is_scalar(x_185)) {
 x_186 = lean_alloc_ctor(0, 1, 0);
} else {
 x_186 = x_185;
}
lean_ctor_set(x_186, 0, x_184);
return x_186;
}
else
{
lean_object* x_187; lean_object* x_188; uint8_t x_189; lean_object* x_190; lean_object* x_191; 
x_187 = lean_ctor_get(x_183, 0);
lean_inc(x_187);
if (lean_is_exclusive(x_183)) {
 lean_ctor_release(x_183, 0);
 x_188 = x_183;
} else {
 lean_dec_ref(x_183);
 x_188 = lean_box(0);
}
x_189 = 43;
x_190 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_190, 0, x_187);
lean_ctor_set(x_190, 1, x_39);
lean_ctor_set(x_190, 2, x_41);
lean_ctor_set(x_190, 3, x_43);
lean_ctor_set(x_190, 4, x_44);
lean_ctor_set(x_190, 5, x_45);
lean_ctor_set(x_190, 6, x_46);
lean_ctor_set(x_190, 7, x_47);
lean_ctor_set_uint64(x_190, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_190, sizeof(void*)*8 + 8, x_189);
if (lean_is_scalar(x_188)) {
 x_191 = lean_alloc_ctor(1, 1, 0);
} else {
 x_191 = x_188;
}
lean_ctor_set(x_191, 0, x_190);
return x_191;
}
}
}
case 7:
{
lean_object* x_192; 
lean_free_object(x_48);
lean_inc_ref(x_38);
x_192 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_mono(x_38, x_41);
if (lean_obj_tag(x_192) == 0)
{
uint8_t x_193; 
lean_dec_ref(x_1);
x_193 = !lean_is_exclusive(x_192);
if (x_193 == 0)
{
return x_192;
}
else
{
lean_object* x_194; lean_object* x_195; 
x_194 = lean_ctor_get(x_192, 0);
lean_inc(x_194);
lean_dec(x_192);
x_195 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_195, 0, x_194);
return x_195;
}
}
else
{
lean_object* x_196; uint64_t x_197; lean_object* x_198; 
x_196 = lean_ctor_get(x_192, 0);
lean_inc(x_196);
lean_dec_ref(x_192);
x_197 = 0;
lean_inc_ref(x_38);
x_198 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(x_38, x_39, x_197);
if (lean_obj_tag(x_198) == 0)
{
uint8_t x_199; 
lean_dec(x_196);
lean_dec_ref(x_1);
x_199 = !lean_is_exclusive(x_198);
if (x_199 == 0)
{
return x_198;
}
else
{
lean_object* x_200; lean_object* x_201; 
x_200 = lean_ctor_get(x_198, 0);
lean_inc(x_200);
lean_dec(x_198);
x_201 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_201, 0, x_200);
return x_201;
}
}
else
{
lean_object* x_202; uint64_t x_203; uint64_t x_204; uint8_t x_205; 
x_202 = lean_ctor_get(x_198, 0);
lean_inc(x_202);
lean_dec_ref(x_198);
x_203 = lean_unbox_uint64(x_202);
lean_dec(x_202);
x_204 = lean_unbox_uint64(x_196);
lean_dec(x_196);
x_205 = lean_int64_dec_lt(x_203, x_204);
if (x_205 == 0)
{
uint8_t x_206; 
x_206 = 17;
x_22 = x_206;
goto block_25;
}
else
{
uint8_t x_207; 
x_207 = 8;
x_22 = x_207;
goto block_25;
}
}
}
}
case 8:
{
uint8_t x_208; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
x_208 = !lean_is_exclusive(x_1);
if (x_208 == 0)
{
lean_object* x_209; lean_object* x_210; lean_object* x_211; lean_object* x_212; lean_object* x_213; lean_object* x_214; lean_object* x_215; lean_object* x_216; uint8_t x_217; lean_object* x_218; lean_object* x_219; 
x_209 = lean_ctor_get(x_1, 7);
lean_dec(x_209);
x_210 = lean_ctor_get(x_1, 6);
lean_dec(x_210);
x_211 = lean_ctor_get(x_1, 5);
lean_dec(x_211);
x_212 = lean_ctor_get(x_1, 4);
lean_dec(x_212);
x_213 = lean_ctor_get(x_1, 3);
lean_dec(x_213);
x_214 = lean_ctor_get(x_1, 2);
lean_dec(x_214);
x_215 = lean_ctor_get(x_1, 1);
lean_dec(x_215);
x_216 = lean_ctor_get(x_1, 0);
lean_dec(x_216);
x_217 = 9;
x_218 = lean_box_uint64(x_40);
x_219 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_219, 0, x_218);
lean_ctor_set(x_1, 3, x_219);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_217);
lean_ctor_set(x_48, 0, x_1);
return x_48;
}
else
{
uint8_t x_220; lean_object* x_221; lean_object* x_222; lean_object* x_223; 
lean_dec(x_1);
x_220 = 9;
x_221 = lean_box_uint64(x_40);
x_222 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_222, 0, x_221);
x_223 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_223, 0, x_38);
lean_ctor_set(x_223, 1, x_39);
lean_ctor_set(x_223, 2, x_41);
lean_ctor_set(x_223, 3, x_222);
lean_ctor_set(x_223, 4, x_44);
lean_ctor_set(x_223, 5, x_45);
lean_ctor_set(x_223, 6, x_46);
lean_ctor_set(x_223, 7, x_47);
lean_ctor_set_uint64(x_223, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_223, sizeof(void*)*8 + 8, x_220);
lean_ctor_set(x_48, 0, x_223);
return x_48;
}
}
case 9:
{
uint8_t x_224; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
x_224 = !lean_is_exclusive(x_1);
if (x_224 == 0)
{
lean_object* x_225; lean_object* x_226; lean_object* x_227; lean_object* x_228; lean_object* x_229; lean_object* x_230; lean_object* x_231; lean_object* x_232; uint64_t x_233; uint64_t x_234; uint8_t x_235; 
x_225 = lean_ctor_get(x_1, 7);
lean_dec(x_225);
x_226 = lean_ctor_get(x_1, 6);
lean_dec(x_226);
x_227 = lean_ctor_get(x_1, 5);
lean_dec(x_227);
x_228 = lean_ctor_get(x_1, 4);
lean_dec(x_228);
x_229 = lean_ctor_get(x_1, 3);
lean_dec(x_229);
x_230 = lean_ctor_get(x_1, 2);
lean_dec(x_230);
x_231 = lean_ctor_get(x_1, 1);
lean_dec(x_231);
x_232 = lean_ctor_get(x_1, 0);
lean_dec(x_232);
x_233 = 1;
x_234 = lean_uint64_add(x_40, x_233);
x_235 = 10;
lean_ctor_set_uint64(x_1, sizeof(void*)*8, x_234);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_235);
lean_ctor_set(x_48, 0, x_1);
return x_48;
}
else
{
uint64_t x_236; uint64_t x_237; uint8_t x_238; lean_object* x_239; 
lean_dec(x_1);
x_236 = 1;
x_237 = lean_uint64_add(x_40, x_236);
x_238 = 10;
x_239 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_239, 0, x_38);
lean_ctor_set(x_239, 1, x_39);
lean_ctor_set(x_239, 2, x_41);
lean_ctor_set(x_239, 3, x_43);
lean_ctor_set(x_239, 4, x_44);
lean_ctor_set(x_239, 5, x_45);
lean_ctor_set(x_239, 6, x_46);
lean_ctor_set(x_239, 7, x_47);
lean_ctor_set_uint64(x_239, sizeof(void*)*8, x_237);
lean_ctor_set_uint8(x_239, sizeof(void*)*8 + 8, x_238);
lean_ctor_set(x_48, 0, x_239);
return x_48;
}
}
case 10:
{
uint8_t x_240; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_240 = !lean_is_exclusive(x_1);
if (x_240 == 0)
{
lean_object* x_241; lean_object* x_242; lean_object* x_243; lean_object* x_244; lean_object* x_245; lean_object* x_246; lean_object* x_247; lean_object* x_248; lean_object* x_249; 
x_241 = lean_ctor_get(x_1, 7);
lean_dec(x_241);
x_242 = lean_ctor_get(x_1, 6);
lean_dec(x_242);
x_243 = lean_ctor_get(x_1, 5);
lean_dec(x_243);
x_244 = lean_ctor_get(x_1, 4);
lean_dec(x_244);
x_245 = lean_ctor_get(x_1, 3);
lean_dec(x_245);
x_246 = lean_ctor_get(x_1, 2);
lean_dec(x_246);
x_247 = lean_ctor_get(x_1, 1);
lean_dec(x_247);
x_248 = lean_ctor_get(x_1, 0);
lean_dec(x_248);
lean_inc(x_43);
x_249 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_249) == 0)
{
uint8_t x_250; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_250 = !lean_is_exclusive(x_249);
if (x_250 == 0)
{
return x_249;
}
else
{
lean_object* x_251; lean_object* x_252; 
x_251 = lean_ctor_get(x_249, 0);
lean_inc(x_251);
lean_dec(x_249);
x_252 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_252, 0, x_251);
return x_252;
}
}
else
{
uint8_t x_253; 
x_253 = !lean_is_exclusive(x_249);
if (x_253 == 0)
{
lean_object* x_254; uint8_t x_255; uint64_t x_256; uint64_t x_257; uint64_t x_258; uint64_t x_259; lean_object* x_260; lean_object* x_261; 
x_254 = lean_ctor_get(x_249, 0);
x_255 = 11;
x_256 = 1;
x_257 = lean_unbox_uint64(x_254);
lean_dec(x_254);
x_258 = lean_uint64_sub(x_257, x_256);
x_259 = lean_uint64_shift_right(x_258, x_256);
x_260 = lean_box_uint64(x_259);
x_261 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_261, 0, x_260);
lean_ctor_set(x_1, 4, x_261);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_255);
lean_ctor_set(x_249, 0, x_1);
return x_249;
}
else
{
lean_object* x_262; uint8_t x_263; uint64_t x_264; uint64_t x_265; uint64_t x_266; uint64_t x_267; lean_object* x_268; lean_object* x_269; lean_object* x_270; 
x_262 = lean_ctor_get(x_249, 0);
lean_inc(x_262);
lean_dec(x_249);
x_263 = 11;
x_264 = 1;
x_265 = lean_unbox_uint64(x_262);
lean_dec(x_262);
x_266 = lean_uint64_sub(x_265, x_264);
x_267 = lean_uint64_shift_right(x_266, x_264);
x_268 = lean_box_uint64(x_267);
x_269 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_269, 0, x_268);
lean_ctor_set(x_1, 4, x_269);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_263);
x_270 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_270, 0, x_1);
return x_270;
}
}
}
else
{
lean_object* x_271; 
lean_dec(x_1);
lean_inc(x_43);
x_271 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_271) == 0)
{
lean_object* x_272; lean_object* x_273; lean_object* x_274; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_272 = lean_ctor_get(x_271, 0);
lean_inc(x_272);
if (lean_is_exclusive(x_271)) {
 lean_ctor_release(x_271, 0);
 x_273 = x_271;
} else {
 lean_dec_ref(x_271);
 x_273 = lean_box(0);
}
if (lean_is_scalar(x_273)) {
 x_274 = lean_alloc_ctor(0, 1, 0);
} else {
 x_274 = x_273;
}
lean_ctor_set(x_274, 0, x_272);
return x_274;
}
else
{
lean_object* x_275; lean_object* x_276; uint8_t x_277; uint64_t x_278; uint64_t x_279; uint64_t x_280; uint64_t x_281; lean_object* x_282; lean_object* x_283; lean_object* x_284; lean_object* x_285; 
x_275 = lean_ctor_get(x_271, 0);
lean_inc(x_275);
if (lean_is_exclusive(x_271)) {
 lean_ctor_release(x_271, 0);
 x_276 = x_271;
} else {
 lean_dec_ref(x_271);
 x_276 = lean_box(0);
}
x_277 = 11;
x_278 = 1;
x_279 = lean_unbox_uint64(x_275);
lean_dec(x_275);
x_280 = lean_uint64_sub(x_279, x_278);
x_281 = lean_uint64_shift_right(x_280, x_278);
x_282 = lean_box_uint64(x_281);
x_283 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_283, 0, x_282);
x_284 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_284, 0, x_38);
lean_ctor_set(x_284, 1, x_39);
lean_ctor_set(x_284, 2, x_41);
lean_ctor_set(x_284, 3, x_43);
lean_ctor_set(x_284, 4, x_283);
lean_ctor_set(x_284, 5, x_45);
lean_ctor_set(x_284, 6, x_46);
lean_ctor_set(x_284, 7, x_47);
lean_ctor_set_uint64(x_284, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_284, sizeof(void*)*8 + 8, x_277);
if (lean_is_scalar(x_276)) {
 x_285 = lean_alloc_ctor(1, 1, 0);
} else {
 x_285 = x_276;
}
lean_ctor_set(x_285, 0, x_284);
return x_285;
}
}
}
case 11:
{
lean_object* x_286; 
lean_free_object(x_48);
lean_inc(x_43);
x_286 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_286) == 0)
{
uint8_t x_287; 
lean_dec_ref(x_1);
x_287 = !lean_is_exclusive(x_286);
if (x_287 == 0)
{
return x_286;
}
else
{
lean_object* x_288; lean_object* x_289; 
x_288 = lean_ctor_get(x_286, 0);
lean_inc(x_288);
lean_dec(x_286);
x_289 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_289, 0, x_288);
return x_289;
}
}
else
{
lean_object* x_290; uint64_t x_291; uint64_t x_292; uint8_t x_293; 
x_290 = lean_ctor_get(x_286, 0);
lean_inc(x_290);
lean_dec_ref(x_286);
x_291 = 0;
x_292 = lean_unbox_uint64(x_290);
lean_dec(x_290);
x_293 = lean_uint64_dec_lt(x_291, x_292);
if (x_293 == 0)
{
uint8_t x_294; 
x_294 = 15;
x_18 = x_294;
goto block_21;
}
else
{
uint8_t x_295; 
x_295 = 12;
x_18 = x_295;
goto block_21;
}
}
}
case 12:
{
uint8_t x_296; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_296 = !lean_is_exclusive(x_1);
if (x_296 == 0)
{
lean_object* x_297; lean_object* x_298; lean_object* x_299; lean_object* x_300; lean_object* x_301; lean_object* x_302; lean_object* x_303; lean_object* x_304; lean_object* x_305; 
x_297 = lean_ctor_get(x_1, 7);
lean_dec(x_297);
x_298 = lean_ctor_get(x_1, 6);
lean_dec(x_298);
x_299 = lean_ctor_get(x_1, 5);
lean_dec(x_299);
x_300 = lean_ctor_get(x_1, 4);
lean_dec(x_300);
x_301 = lean_ctor_get(x_1, 3);
lean_dec(x_301);
x_302 = lean_ctor_get(x_1, 2);
lean_dec(x_302);
x_303 = lean_ctor_get(x_1, 1);
lean_dec(x_303);
x_304 = lean_ctor_get(x_1, 0);
lean_dec(x_304);
lean_inc(x_44);
x_305 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_305) == 0)
{
uint8_t x_306; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_306 = !lean_is_exclusive(x_305);
if (x_306 == 0)
{
return x_305;
}
else
{
lean_object* x_307; lean_object* x_308; 
x_307 = lean_ctor_get(x_305, 0);
lean_inc(x_307);
lean_dec(x_305);
x_308 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_308, 0, x_307);
return x_308;
}
}
else
{
lean_object* x_309; uint64_t x_310; lean_object* x_311; 
x_309 = lean_ctor_get(x_305, 0);
lean_inc(x_309);
lean_dec_ref(x_305);
x_310 = lean_unbox_uint64(x_309);
lean_dec(x_309);
lean_inc_ref(x_38);
x_311 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_310);
if (lean_obj_tag(x_311) == 0)
{
uint8_t x_312; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_312 = !lean_is_exclusive(x_311);
if (x_312 == 0)
{
return x_311;
}
else
{
lean_object* x_313; lean_object* x_314; 
x_313 = lean_ctor_get(x_311, 0);
lean_inc(x_313);
lean_dec(x_311);
x_314 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_314, 0, x_313);
return x_314;
}
}
else
{
lean_object* x_315; lean_object* x_316; 
x_315 = lean_ctor_get(x_311, 0);
lean_inc(x_315);
lean_dec_ref(x_311);
lean_inc(x_43);
x_316 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_316) == 0)
{
uint8_t x_317; 
lean_dec(x_315);
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_317 = !lean_is_exclusive(x_316);
if (x_317 == 0)
{
return x_316;
}
else
{
lean_object* x_318; lean_object* x_319; 
x_318 = lean_ctor_get(x_316, 0);
lean_inc(x_318);
lean_dec(x_316);
x_319 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_319, 0, x_318);
return x_319;
}
}
else
{
lean_object* x_320; uint64_t x_321; lean_object* x_322; 
x_320 = lean_ctor_get(x_316, 0);
lean_inc(x_320);
lean_dec_ref(x_316);
x_321 = lean_unbox_uint64(x_320);
lean_dec(x_320);
x_322 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_321, x_315);
if (lean_obj_tag(x_322) == 0)
{
uint8_t x_323; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_323 = !lean_is_exclusive(x_322);
if (x_323 == 0)
{
return x_322;
}
else
{
lean_object* x_324; lean_object* x_325; 
x_324 = lean_ctor_get(x_322, 0);
lean_inc(x_324);
lean_dec(x_322);
x_325 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_325, 0, x_324);
return x_325;
}
}
else
{
uint8_t x_326; 
x_326 = !lean_is_exclusive(x_322);
if (x_326 == 0)
{
lean_object* x_327; uint8_t x_328; 
x_327 = lean_ctor_get(x_322, 0);
x_328 = 13;
lean_ctor_set(x_1, 0, x_327);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_328);
lean_ctor_set(x_322, 0, x_1);
return x_322;
}
else
{
lean_object* x_329; uint8_t x_330; lean_object* x_331; 
x_329 = lean_ctor_get(x_322, 0);
lean_inc(x_329);
lean_dec(x_322);
x_330 = 13;
lean_ctor_set(x_1, 0, x_329);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_330);
x_331 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_331, 0, x_1);
return x_331;
}
}
}
}
}
}
else
{
lean_object* x_332; 
lean_dec(x_1);
lean_inc(x_44);
x_332 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_332) == 0)
{
lean_object* x_333; lean_object* x_334; lean_object* x_335; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_333 = lean_ctor_get(x_332, 0);
lean_inc(x_333);
if (lean_is_exclusive(x_332)) {
 lean_ctor_release(x_332, 0);
 x_334 = x_332;
} else {
 lean_dec_ref(x_332);
 x_334 = lean_box(0);
}
if (lean_is_scalar(x_334)) {
 x_335 = lean_alloc_ctor(0, 1, 0);
} else {
 x_335 = x_334;
}
lean_ctor_set(x_335, 0, x_333);
return x_335;
}
else
{
lean_object* x_336; uint64_t x_337; lean_object* x_338; 
x_336 = lean_ctor_get(x_332, 0);
lean_inc(x_336);
lean_dec_ref(x_332);
x_337 = lean_unbox_uint64(x_336);
lean_dec(x_336);
lean_inc_ref(x_38);
x_338 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_337);
if (lean_obj_tag(x_338) == 0)
{
lean_object* x_339; lean_object* x_340; lean_object* x_341; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_339 = lean_ctor_get(x_338, 0);
lean_inc(x_339);
if (lean_is_exclusive(x_338)) {
 lean_ctor_release(x_338, 0);
 x_340 = x_338;
} else {
 lean_dec_ref(x_338);
 x_340 = lean_box(0);
}
if (lean_is_scalar(x_340)) {
 x_341 = lean_alloc_ctor(0, 1, 0);
} else {
 x_341 = x_340;
}
lean_ctor_set(x_341, 0, x_339);
return x_341;
}
else
{
lean_object* x_342; lean_object* x_343; 
x_342 = lean_ctor_get(x_338, 0);
lean_inc(x_342);
lean_dec_ref(x_338);
lean_inc(x_43);
x_343 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_343) == 0)
{
lean_object* x_344; lean_object* x_345; lean_object* x_346; 
lean_dec(x_342);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_344 = lean_ctor_get(x_343, 0);
lean_inc(x_344);
if (lean_is_exclusive(x_343)) {
 lean_ctor_release(x_343, 0);
 x_345 = x_343;
} else {
 lean_dec_ref(x_343);
 x_345 = lean_box(0);
}
if (lean_is_scalar(x_345)) {
 x_346 = lean_alloc_ctor(0, 1, 0);
} else {
 x_346 = x_345;
}
lean_ctor_set(x_346, 0, x_344);
return x_346;
}
else
{
lean_object* x_347; uint64_t x_348; lean_object* x_349; 
x_347 = lean_ctor_get(x_343, 0);
lean_inc(x_347);
lean_dec_ref(x_343);
x_348 = lean_unbox_uint64(x_347);
lean_dec(x_347);
x_349 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_348, x_342);
if (lean_obj_tag(x_349) == 0)
{
lean_object* x_350; lean_object* x_351; lean_object* x_352; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_350 = lean_ctor_get(x_349, 0);
lean_inc(x_350);
if (lean_is_exclusive(x_349)) {
 lean_ctor_release(x_349, 0);
 x_351 = x_349;
} else {
 lean_dec_ref(x_349);
 x_351 = lean_box(0);
}
if (lean_is_scalar(x_351)) {
 x_352 = lean_alloc_ctor(0, 1, 0);
} else {
 x_352 = x_351;
}
lean_ctor_set(x_352, 0, x_350);
return x_352;
}
else
{
lean_object* x_353; lean_object* x_354; uint8_t x_355; lean_object* x_356; lean_object* x_357; 
x_353 = lean_ctor_get(x_349, 0);
lean_inc(x_353);
if (lean_is_exclusive(x_349)) {
 lean_ctor_release(x_349, 0);
 x_354 = x_349;
} else {
 lean_dec_ref(x_349);
 x_354 = lean_box(0);
}
x_355 = 13;
x_356 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_356, 0, x_353);
lean_ctor_set(x_356, 1, x_39);
lean_ctor_set(x_356, 2, x_41);
lean_ctor_set(x_356, 3, x_43);
lean_ctor_set(x_356, 4, x_44);
lean_ctor_set(x_356, 5, x_45);
lean_ctor_set(x_356, 6, x_46);
lean_ctor_set(x_356, 7, x_47);
lean_ctor_set_uint64(x_356, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_356, sizeof(void*)*8 + 8, x_355);
if (lean_is_scalar(x_354)) {
 x_357 = lean_alloc_ctor(1, 1, 0);
} else {
 x_357 = x_354;
}
lean_ctor_set(x_357, 0, x_356);
return x_357;
}
}
}
}
}
}
case 13:
{
uint8_t x_358; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_358 = !lean_is_exclusive(x_1);
if (x_358 == 0)
{
lean_object* x_359; lean_object* x_360; lean_object* x_361; lean_object* x_362; lean_object* x_363; lean_object* x_364; lean_object* x_365; lean_object* x_366; lean_object* x_367; 
x_359 = lean_ctor_get(x_1, 7);
lean_dec(x_359);
x_360 = lean_ctor_get(x_1, 6);
lean_dec(x_360);
x_361 = lean_ctor_get(x_1, 5);
lean_dec(x_361);
x_362 = lean_ctor_get(x_1, 4);
lean_dec(x_362);
x_363 = lean_ctor_get(x_1, 3);
lean_dec(x_363);
x_364 = lean_ctor_get(x_1, 2);
lean_dec(x_364);
x_365 = lean_ctor_get(x_1, 1);
lean_dec(x_365);
x_366 = lean_ctor_get(x_1, 0);
lean_dec(x_366);
lean_inc(x_44);
x_367 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_367) == 0)
{
uint8_t x_368; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_368 = !lean_is_exclusive(x_367);
if (x_368 == 0)
{
return x_367;
}
else
{
lean_object* x_369; lean_object* x_370; 
x_369 = lean_ctor_get(x_367, 0);
lean_inc(x_369);
lean_dec(x_367);
x_370 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_370, 0, x_369);
return x_370;
}
}
else
{
uint8_t x_371; 
x_371 = !lean_is_exclusive(x_367);
if (x_371 == 0)
{
lean_object* x_372; uint8_t x_373; lean_object* x_374; 
x_372 = lean_ctor_get(x_367, 0);
x_373 = 14;
x_374 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_374, 0, x_372);
lean_ctor_set(x_1, 3, x_374);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_373);
lean_ctor_set(x_367, 0, x_1);
return x_367;
}
else
{
lean_object* x_375; uint8_t x_376; lean_object* x_377; lean_object* x_378; 
x_375 = lean_ctor_get(x_367, 0);
lean_inc(x_375);
lean_dec(x_367);
x_376 = 14;
x_377 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_377, 0, x_375);
lean_ctor_set(x_1, 3, x_377);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_376);
x_378 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_378, 0, x_1);
return x_378;
}
}
}
else
{
lean_object* x_379; 
lean_dec(x_1);
lean_inc(x_44);
x_379 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_379) == 0)
{
lean_object* x_380; lean_object* x_381; lean_object* x_382; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_380 = lean_ctor_get(x_379, 0);
lean_inc(x_380);
if (lean_is_exclusive(x_379)) {
 lean_ctor_release(x_379, 0);
 x_381 = x_379;
} else {
 lean_dec_ref(x_379);
 x_381 = lean_box(0);
}
if (lean_is_scalar(x_381)) {
 x_382 = lean_alloc_ctor(0, 1, 0);
} else {
 x_382 = x_381;
}
lean_ctor_set(x_382, 0, x_380);
return x_382;
}
else
{
lean_object* x_383; lean_object* x_384; uint8_t x_385; lean_object* x_386; lean_object* x_387; lean_object* x_388; 
x_383 = lean_ctor_get(x_379, 0);
lean_inc(x_383);
if (lean_is_exclusive(x_379)) {
 lean_ctor_release(x_379, 0);
 x_384 = x_379;
} else {
 lean_dec_ref(x_379);
 x_384 = lean_box(0);
}
x_385 = 14;
x_386 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_386, 0, x_383);
x_387 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_387, 0, x_38);
lean_ctor_set(x_387, 1, x_39);
lean_ctor_set(x_387, 2, x_41);
lean_ctor_set(x_387, 3, x_386);
lean_ctor_set(x_387, 4, x_44);
lean_ctor_set(x_387, 5, x_45);
lean_ctor_set(x_387, 6, x_46);
lean_ctor_set(x_387, 7, x_47);
lean_ctor_set_uint64(x_387, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_387, sizeof(void*)*8 + 8, x_385);
if (lean_is_scalar(x_384)) {
 x_388 = lean_alloc_ctor(1, 1, 0);
} else {
 x_388 = x_384;
}
lean_ctor_set(x_388, 0, x_387);
return x_388;
}
}
}
case 14:
{
uint8_t x_389; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_389 = !lean_is_exclusive(x_1);
if (x_389 == 0)
{
lean_object* x_390; lean_object* x_391; lean_object* x_392; lean_object* x_393; lean_object* x_394; lean_object* x_395; lean_object* x_396; lean_object* x_397; lean_object* x_398; 
x_390 = lean_ctor_get(x_1, 7);
lean_dec(x_390);
x_391 = lean_ctor_get(x_1, 6);
lean_dec(x_391);
x_392 = lean_ctor_get(x_1, 5);
lean_dec(x_392);
x_393 = lean_ctor_get(x_1, 4);
lean_dec(x_393);
x_394 = lean_ctor_get(x_1, 3);
lean_dec(x_394);
x_395 = lean_ctor_get(x_1, 2);
lean_dec(x_395);
x_396 = lean_ctor_get(x_1, 1);
lean_dec(x_396);
x_397 = lean_ctor_get(x_1, 0);
lean_dec(x_397);
x_398 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_398) == 0)
{
uint8_t x_399; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_399 = !lean_is_exclusive(x_398);
if (x_399 == 0)
{
return x_398;
}
else
{
lean_object* x_400; lean_object* x_401; 
x_400 = lean_ctor_get(x_398, 0);
lean_inc(x_400);
lean_dec(x_398);
x_401 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_401, 0, x_400);
return x_401;
}
}
else
{
uint8_t x_402; 
x_402 = !lean_is_exclusive(x_398);
if (x_402 == 0)
{
lean_object* x_403; uint8_t x_404; uint64_t x_405; uint64_t x_406; uint64_t x_407; uint64_t x_408; lean_object* x_409; lean_object* x_410; 
x_403 = lean_ctor_get(x_398, 0);
x_404 = 11;
x_405 = 1;
x_406 = lean_unbox_uint64(x_403);
lean_dec(x_403);
x_407 = lean_uint64_sub(x_406, x_405);
x_408 = lean_uint64_shift_right(x_407, x_405);
x_409 = lean_box_uint64(x_408);
x_410 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_410, 0, x_409);
lean_ctor_set(x_1, 4, x_410);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_404);
lean_ctor_set(x_398, 0, x_1);
return x_398;
}
else
{
lean_object* x_411; uint8_t x_412; uint64_t x_413; uint64_t x_414; uint64_t x_415; uint64_t x_416; lean_object* x_417; lean_object* x_418; lean_object* x_419; 
x_411 = lean_ctor_get(x_398, 0);
lean_inc(x_411);
lean_dec(x_398);
x_412 = 11;
x_413 = 1;
x_414 = lean_unbox_uint64(x_411);
lean_dec(x_411);
x_415 = lean_uint64_sub(x_414, x_413);
x_416 = lean_uint64_shift_right(x_415, x_413);
x_417 = lean_box_uint64(x_416);
x_418 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_418, 0, x_417);
lean_ctor_set(x_1, 4, x_418);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_412);
x_419 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_419, 0, x_1);
return x_419;
}
}
}
else
{
lean_object* x_420; 
lean_dec(x_1);
x_420 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_420) == 0)
{
lean_object* x_421; lean_object* x_422; lean_object* x_423; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_421 = lean_ctor_get(x_420, 0);
lean_inc(x_421);
if (lean_is_exclusive(x_420)) {
 lean_ctor_release(x_420, 0);
 x_422 = x_420;
} else {
 lean_dec_ref(x_420);
 x_422 = lean_box(0);
}
if (lean_is_scalar(x_422)) {
 x_423 = lean_alloc_ctor(0, 1, 0);
} else {
 x_423 = x_422;
}
lean_ctor_set(x_423, 0, x_421);
return x_423;
}
else
{
lean_object* x_424; lean_object* x_425; uint8_t x_426; uint64_t x_427; uint64_t x_428; uint64_t x_429; uint64_t x_430; lean_object* x_431; lean_object* x_432; lean_object* x_433; lean_object* x_434; 
x_424 = lean_ctor_get(x_420, 0);
lean_inc(x_424);
if (lean_is_exclusive(x_420)) {
 lean_ctor_release(x_420, 0);
 x_425 = x_420;
} else {
 lean_dec_ref(x_420);
 x_425 = lean_box(0);
}
x_426 = 11;
x_427 = 1;
x_428 = lean_unbox_uint64(x_424);
lean_dec(x_424);
x_429 = lean_uint64_sub(x_428, x_427);
x_430 = lean_uint64_shift_right(x_429, x_427);
x_431 = lean_box_uint64(x_430);
x_432 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_432, 0, x_431);
x_433 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_433, 0, x_38);
lean_ctor_set(x_433, 1, x_39);
lean_ctor_set(x_433, 2, x_41);
lean_ctor_set(x_433, 3, x_43);
lean_ctor_set(x_433, 4, x_432);
lean_ctor_set(x_433, 5, x_45);
lean_ctor_set(x_433, 6, x_46);
lean_ctor_set(x_433, 7, x_47);
lean_ctor_set_uint64(x_433, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_433, sizeof(void*)*8 + 8, x_426);
if (lean_is_scalar(x_425)) {
 x_434 = lean_alloc_ctor(1, 1, 0);
} else {
 x_434 = x_425;
}
lean_ctor_set(x_434, 0, x_433);
return x_434;
}
}
}
case 15:
{
uint8_t x_435; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_435 = !lean_is_exclusive(x_1);
if (x_435 == 0)
{
lean_object* x_436; lean_object* x_437; lean_object* x_438; lean_object* x_439; lean_object* x_440; lean_object* x_441; lean_object* x_442; lean_object* x_443; uint64_t x_444; lean_object* x_445; 
x_436 = lean_ctor_get(x_1, 7);
lean_dec(x_436);
x_437 = lean_ctor_get(x_1, 6);
lean_dec(x_437);
x_438 = lean_ctor_get(x_1, 5);
lean_dec(x_438);
x_439 = lean_ctor_get(x_1, 4);
lean_dec(x_439);
x_440 = lean_ctor_get(x_1, 3);
lean_dec(x_440);
x_441 = lean_ctor_get(x_1, 2);
lean_dec(x_441);
x_442 = lean_ctor_get(x_1, 1);
lean_dec(x_442);
x_443 = lean_ctor_get(x_1, 0);
lean_dec(x_443);
x_444 = 0;
lean_inc(x_41);
x_445 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_444, x_41);
if (lean_obj_tag(x_445) == 0)
{
uint8_t x_446; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_446 = !lean_is_exclusive(x_445);
if (x_446 == 0)
{
return x_445;
}
else
{
lean_object* x_447; lean_object* x_448; 
x_447 = lean_ctor_get(x_445, 0);
lean_inc(x_447);
lean_dec(x_445);
x_448 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_448, 0, x_447);
return x_448;
}
}
else
{
uint8_t x_449; 
x_449 = !lean_is_exclusive(x_445);
if (x_449 == 0)
{
lean_object* x_450; uint8_t x_451; 
x_450 = lean_ctor_get(x_445, 0);
x_451 = 16;
lean_ctor_set(x_1, 0, x_450);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_451);
lean_ctor_set(x_445, 0, x_1);
return x_445;
}
else
{
lean_object* x_452; uint8_t x_453; lean_object* x_454; 
x_452 = lean_ctor_get(x_445, 0);
lean_inc(x_452);
lean_dec(x_445);
x_453 = 16;
lean_ctor_set(x_1, 0, x_452);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_453);
x_454 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_454, 0, x_1);
return x_454;
}
}
}
else
{
uint64_t x_455; lean_object* x_456; 
lean_dec(x_1);
x_455 = 0;
lean_inc(x_41);
x_456 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_455, x_41);
if (lean_obj_tag(x_456) == 0)
{
lean_object* x_457; lean_object* x_458; lean_object* x_459; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_457 = lean_ctor_get(x_456, 0);
lean_inc(x_457);
if (lean_is_exclusive(x_456)) {
 lean_ctor_release(x_456, 0);
 x_458 = x_456;
} else {
 lean_dec_ref(x_456);
 x_458 = lean_box(0);
}
if (lean_is_scalar(x_458)) {
 x_459 = lean_alloc_ctor(0, 1, 0);
} else {
 x_459 = x_458;
}
lean_ctor_set(x_459, 0, x_457);
return x_459;
}
else
{
lean_object* x_460; lean_object* x_461; uint8_t x_462; lean_object* x_463; lean_object* x_464; 
x_460 = lean_ctor_get(x_456, 0);
lean_inc(x_460);
if (lean_is_exclusive(x_456)) {
 lean_ctor_release(x_456, 0);
 x_461 = x_456;
} else {
 lean_dec_ref(x_456);
 x_461 = lean_box(0);
}
x_462 = 16;
x_463 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_463, 0, x_460);
lean_ctor_set(x_463, 1, x_39);
lean_ctor_set(x_463, 2, x_41);
lean_ctor_set(x_463, 3, x_43);
lean_ctor_set(x_463, 4, x_44);
lean_ctor_set(x_463, 5, x_45);
lean_ctor_set(x_463, 6, x_46);
lean_ctor_set(x_463, 7, x_47);
lean_ctor_set_uint64(x_463, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_463, sizeof(void*)*8 + 8, x_462);
if (lean_is_scalar(x_461)) {
 x_464 = lean_alloc_ctor(1, 1, 0);
} else {
 x_464 = x_461;
}
lean_ctor_set(x_464, 0, x_463);
return x_464;
}
}
}
case 17:
{
uint8_t x_465; 
lean_inc_ref(x_47);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
x_465 = !lean_is_exclusive(x_1);
if (x_465 == 0)
{
lean_object* x_466; lean_object* x_467; lean_object* x_468; lean_object* x_469; lean_object* x_470; lean_object* x_471; lean_object* x_472; lean_object* x_473; uint8_t x_474; uint64_t x_475; uint64_t x_476; uint64_t x_477; lean_object* x_478; lean_object* x_479; 
x_466 = lean_ctor_get(x_1, 7);
lean_dec(x_466);
x_467 = lean_ctor_get(x_1, 6);
lean_dec(x_467);
x_468 = lean_ctor_get(x_1, 5);
lean_dec(x_468);
x_469 = lean_ctor_get(x_1, 4);
lean_dec(x_469);
x_470 = lean_ctor_get(x_1, 3);
lean_dec(x_470);
x_471 = lean_ctor_get(x_1, 2);
lean_dec(x_471);
x_472 = lean_ctor_get(x_1, 1);
lean_dec(x_472);
x_473 = lean_ctor_get(x_1, 0);
lean_dec(x_473);
x_474 = 18;
x_475 = 1;
x_476 = lean_uint64_sub(x_40, x_475);
x_477 = lean_uint64_shift_right(x_476, x_475);
x_478 = lean_box_uint64(x_477);
x_479 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_479, 0, x_478);
lean_ctor_set(x_1, 6, x_479);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_474);
lean_ctor_set(x_48, 0, x_1);
return x_48;
}
else
{
uint8_t x_480; uint64_t x_481; uint64_t x_482; uint64_t x_483; lean_object* x_484; lean_object* x_485; lean_object* x_486; 
lean_dec(x_1);
x_480 = 18;
x_481 = 1;
x_482 = lean_uint64_sub(x_40, x_481);
x_483 = lean_uint64_shift_right(x_482, x_481);
x_484 = lean_box_uint64(x_483);
x_485 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_485, 0, x_484);
x_486 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_486, 0, x_38);
lean_ctor_set(x_486, 1, x_39);
lean_ctor_set(x_486, 2, x_41);
lean_ctor_set(x_486, 3, x_43);
lean_ctor_set(x_486, 4, x_44);
lean_ctor_set(x_486, 5, x_45);
lean_ctor_set(x_486, 6, x_485);
lean_ctor_set(x_486, 7, x_47);
lean_ctor_set_uint64(x_486, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_486, sizeof(void*)*8 + 8, x_480);
lean_ctor_set(x_48, 0, x_486);
return x_48;
}
}
case 18:
{
lean_object* x_487; 
lean_free_object(x_48);
lean_inc_ref(x_38);
x_487 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_mono(x_38, x_41);
if (lean_obj_tag(x_487) == 0)
{
uint8_t x_488; 
lean_dec_ref(x_1);
x_488 = !lean_is_exclusive(x_487);
if (x_488 == 0)
{
return x_487;
}
else
{
lean_object* x_489; lean_object* x_490; 
x_489 = lean_ctor_get(x_487, 0);
lean_inc(x_489);
lean_dec(x_487);
x_490 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_490, 0, x_489);
return x_490;
}
}
else
{
lean_object* x_491; lean_object* x_492; 
x_491 = lean_ctor_get(x_487, 0);
lean_inc(x_491);
lean_dec_ref(x_487);
lean_inc(x_46);
x_492 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_46);
if (lean_obj_tag(x_492) == 0)
{
uint8_t x_493; 
lean_dec(x_491);
lean_dec_ref(x_1);
x_493 = !lean_is_exclusive(x_492);
if (x_493 == 0)
{
return x_492;
}
else
{
lean_object* x_494; lean_object* x_495; 
x_494 = lean_ctor_get(x_492, 0);
lean_inc(x_494);
lean_dec(x_492);
x_495 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_495, 0, x_494);
return x_495;
}
}
else
{
lean_object* x_496; uint64_t x_497; lean_object* x_498; 
x_496 = lean_ctor_get(x_492, 0);
lean_inc(x_496);
lean_dec_ref(x_492);
x_497 = lean_unbox_uint64(x_496);
lean_dec(x_496);
lean_inc_ref(x_38);
x_498 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(x_38, x_39, x_497);
if (lean_obj_tag(x_498) == 0)
{
uint8_t x_499; 
lean_dec(x_491);
lean_dec_ref(x_1);
x_499 = !lean_is_exclusive(x_498);
if (x_499 == 0)
{
return x_498;
}
else
{
lean_object* x_500; lean_object* x_501; 
x_500 = lean_ctor_get(x_498, 0);
lean_inc(x_500);
lean_dec(x_498);
x_501 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_501, 0, x_500);
return x_501;
}
}
else
{
lean_object* x_502; uint64_t x_503; uint64_t x_504; uint8_t x_505; 
x_502 = lean_ctor_get(x_498, 0);
lean_inc(x_502);
lean_dec_ref(x_498);
x_503 = lean_unbox_uint64(x_502);
lean_dec(x_502);
x_504 = lean_unbox_uint64(x_491);
lean_dec(x_491);
x_505 = lean_int64_dec_lt(x_503, x_504);
if (x_505 == 0)
{
uint8_t x_506; 
x_506 = 20;
x_14 = x_506;
goto block_17;
}
else
{
uint8_t x_507; 
x_507 = 19;
x_14 = x_507;
goto block_17;
}
}
}
}
}
case 19:
{
uint8_t x_508; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_508 = !lean_is_exclusive(x_1);
if (x_508 == 0)
{
lean_object* x_509; lean_object* x_510; lean_object* x_511; lean_object* x_512; lean_object* x_513; lean_object* x_514; lean_object* x_515; lean_object* x_516; lean_object* x_517; 
x_509 = lean_ctor_get(x_1, 7);
lean_dec(x_509);
x_510 = lean_ctor_get(x_1, 6);
lean_dec(x_510);
x_511 = lean_ctor_get(x_1, 5);
lean_dec(x_511);
x_512 = lean_ctor_get(x_1, 4);
lean_dec(x_512);
x_513 = lean_ctor_get(x_1, 3);
lean_dec(x_513);
x_514 = lean_ctor_get(x_1, 2);
lean_dec(x_514);
x_515 = lean_ctor_get(x_1, 1);
lean_dec(x_515);
x_516 = lean_ctor_get(x_1, 0);
lean_dec(x_516);
x_517 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_46);
if (lean_obj_tag(x_517) == 0)
{
uint8_t x_518; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_518 = !lean_is_exclusive(x_517);
if (x_518 == 0)
{
return x_517;
}
else
{
lean_object* x_519; lean_object* x_520; 
x_519 = lean_ctor_get(x_517, 0);
lean_inc(x_519);
lean_dec(x_517);
x_520 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_520, 0, x_519);
return x_520;
}
}
else
{
uint8_t x_521; 
x_521 = !lean_is_exclusive(x_517);
if (x_521 == 0)
{
lean_object* x_522; uint8_t x_523; uint64_t x_524; uint64_t x_525; uint64_t x_526; uint64_t x_527; lean_object* x_528; lean_object* x_529; 
x_522 = lean_ctor_get(x_517, 0);
x_523 = 18;
x_524 = 1;
x_525 = lean_unbox_uint64(x_522);
lean_dec(x_522);
x_526 = lean_uint64_sub(x_525, x_524);
x_527 = lean_uint64_shift_right(x_526, x_524);
x_528 = lean_box_uint64(x_527);
x_529 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_529, 0, x_528);
lean_ctor_set(x_1, 6, x_529);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_523);
lean_ctor_set(x_517, 0, x_1);
return x_517;
}
else
{
lean_object* x_530; uint8_t x_531; uint64_t x_532; uint64_t x_533; uint64_t x_534; uint64_t x_535; lean_object* x_536; lean_object* x_537; lean_object* x_538; 
x_530 = lean_ctor_get(x_517, 0);
lean_inc(x_530);
lean_dec(x_517);
x_531 = 18;
x_532 = 1;
x_533 = lean_unbox_uint64(x_530);
lean_dec(x_530);
x_534 = lean_uint64_sub(x_533, x_532);
x_535 = lean_uint64_shift_right(x_534, x_532);
x_536 = lean_box_uint64(x_535);
x_537 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_537, 0, x_536);
lean_ctor_set(x_1, 6, x_537);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_531);
x_538 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_538, 0, x_1);
return x_538;
}
}
}
else
{
lean_object* x_539; 
lean_dec(x_1);
x_539 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_46);
if (lean_obj_tag(x_539) == 0)
{
lean_object* x_540; lean_object* x_541; lean_object* x_542; 
lean_dec_ref(x_47);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_540 = lean_ctor_get(x_539, 0);
lean_inc(x_540);
if (lean_is_exclusive(x_539)) {
 lean_ctor_release(x_539, 0);
 x_541 = x_539;
} else {
 lean_dec_ref(x_539);
 x_541 = lean_box(0);
}
if (lean_is_scalar(x_541)) {
 x_542 = lean_alloc_ctor(0, 1, 0);
} else {
 x_542 = x_541;
}
lean_ctor_set(x_542, 0, x_540);
return x_542;
}
else
{
lean_object* x_543; lean_object* x_544; uint8_t x_545; uint64_t x_546; uint64_t x_547; uint64_t x_548; uint64_t x_549; lean_object* x_550; lean_object* x_551; lean_object* x_552; lean_object* x_553; 
x_543 = lean_ctor_get(x_539, 0);
lean_inc(x_543);
if (lean_is_exclusive(x_539)) {
 lean_ctor_release(x_539, 0);
 x_544 = x_539;
} else {
 lean_dec_ref(x_539);
 x_544 = lean_box(0);
}
x_545 = 18;
x_546 = 1;
x_547 = lean_unbox_uint64(x_543);
lean_dec(x_543);
x_548 = lean_uint64_sub(x_547, x_546);
x_549 = lean_uint64_shift_right(x_548, x_546);
x_550 = lean_box_uint64(x_549);
x_551 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_551, 0, x_550);
x_552 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_552, 0, x_38);
lean_ctor_set(x_552, 1, x_39);
lean_ctor_set(x_552, 2, x_41);
lean_ctor_set(x_552, 3, x_43);
lean_ctor_set(x_552, 4, x_44);
lean_ctor_set(x_552, 5, x_45);
lean_ctor_set(x_552, 6, x_551);
lean_ctor_set(x_552, 7, x_47);
lean_ctor_set_uint64(x_552, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_552, sizeof(void*)*8 + 8, x_545);
if (lean_is_scalar(x_544)) {
 x_553 = lean_alloc_ctor(1, 1, 0);
} else {
 x_553 = x_544;
}
lean_ctor_set(x_553, 0, x_552);
return x_553;
}
}
}
case 20:
{
lean_object* x_554; 
lean_free_object(x_48);
lean_inc_ref(x_38);
x_554 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_mono(x_38, x_41);
if (lean_obj_tag(x_554) == 0)
{
uint8_t x_555; 
lean_dec_ref(x_1);
x_555 = !lean_is_exclusive(x_554);
if (x_555 == 0)
{
return x_554;
}
else
{
lean_object* x_556; lean_object* x_557; 
x_556 = lean_ctor_get(x_554, 0);
lean_inc(x_556);
lean_dec(x_554);
x_557 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_557, 0, x_556);
return x_557;
}
}
else
{
lean_object* x_558; lean_object* x_559; 
x_558 = lean_ctor_get(x_554, 0);
lean_inc(x_558);
lean_dec_ref(x_554);
lean_inc(x_46);
x_559 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_46);
if (lean_obj_tag(x_559) == 0)
{
uint8_t x_560; 
lean_dec(x_558);
lean_dec_ref(x_1);
x_560 = !lean_is_exclusive(x_559);
if (x_560 == 0)
{
return x_559;
}
else
{
lean_object* x_561; lean_object* x_562; 
x_561 = lean_ctor_get(x_559, 0);
lean_inc(x_561);
lean_dec(x_559);
x_562 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_562, 0, x_561);
return x_562;
}
}
else
{
lean_object* x_563; uint64_t x_564; lean_object* x_565; 
x_563 = lean_ctor_get(x_559, 0);
lean_inc(x_563);
lean_dec_ref(x_559);
x_564 = lean_unbox_uint64(x_563);
lean_dec(x_563);
lean_inc_ref(x_38);
x_565 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(x_38, x_39, x_564);
if (lean_obj_tag(x_565) == 0)
{
uint8_t x_566; 
lean_dec(x_558);
lean_dec_ref(x_1);
x_566 = !lean_is_exclusive(x_565);
if (x_566 == 0)
{
return x_565;
}
else
{
lean_object* x_567; lean_object* x_568; 
x_567 = lean_ctor_get(x_565, 0);
lean_inc(x_567);
lean_dec(x_565);
x_568 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_568, 0, x_567);
return x_568;
}
}
else
{
lean_object* x_569; uint64_t x_570; uint64_t x_571; uint8_t x_572; 
x_569 = lean_ctor_get(x_565, 0);
lean_inc(x_569);
lean_dec_ref(x_565);
x_570 = lean_unbox_uint64(x_558);
lean_dec(x_558);
x_571 = lean_unbox_uint64(x_569);
lean_dec(x_569);
x_572 = lean_int64_dec_eq(x_570, x_571);
if (x_572 == 0)
{
uint8_t x_573; 
x_573 = 23;
x_10 = x_573;
goto block_13;
}
else
{
uint8_t x_574; 
x_574 = 21;
x_10 = x_574;
goto block_13;
}
}
}
}
}
case 21:
{
uint8_t x_575; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_575 = !lean_is_exclusive(x_1);
if (x_575 == 0)
{
lean_object* x_576; lean_object* x_577; lean_object* x_578; lean_object* x_579; lean_object* x_580; lean_object* x_581; lean_object* x_582; lean_object* x_583; lean_object* x_584; 
x_576 = lean_ctor_get(x_1, 7);
lean_dec(x_576);
x_577 = lean_ctor_get(x_1, 6);
lean_dec(x_577);
x_578 = lean_ctor_get(x_1, 5);
lean_dec(x_578);
x_579 = lean_ctor_get(x_1, 4);
lean_dec(x_579);
x_580 = lean_ctor_get(x_1, 3);
lean_dec(x_580);
x_581 = lean_ctor_get(x_1, 2);
lean_dec(x_581);
x_582 = lean_ctor_get(x_1, 1);
lean_dec(x_582);
x_583 = lean_ctor_get(x_1, 0);
lean_dec(x_583);
lean_inc(x_46);
x_584 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_46);
if (lean_obj_tag(x_584) == 0)
{
uint8_t x_585; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_585 = !lean_is_exclusive(x_584);
if (x_585 == 0)
{
return x_584;
}
else
{
lean_object* x_586; lean_object* x_587; 
x_586 = lean_ctor_get(x_584, 0);
lean_inc(x_586);
lean_dec(x_584);
x_587 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_587, 0, x_586);
return x_587;
}
}
else
{
lean_object* x_588; uint64_t x_589; lean_object* x_590; 
x_588 = lean_ctor_get(x_584, 0);
lean_inc(x_588);
lean_dec_ref(x_584);
x_589 = lean_unbox_uint64(x_588);
lean_dec(x_588);
lean_inc_ref(x_38);
x_590 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_589);
if (lean_obj_tag(x_590) == 0)
{
uint8_t x_591; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_591 = !lean_is_exclusive(x_590);
if (x_591 == 0)
{
return x_590;
}
else
{
lean_object* x_592; lean_object* x_593; 
x_592 = lean_ctor_get(x_590, 0);
lean_inc(x_592);
lean_dec(x_590);
x_593 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_593, 0, x_592);
return x_593;
}
}
else
{
lean_object* x_594; lean_object* x_595; 
x_594 = lean_ctor_get(x_590, 0);
lean_inc(x_594);
lean_dec_ref(x_590);
x_595 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_setNext(x_38, x_41, x_594);
if (lean_obj_tag(x_595) == 0)
{
uint8_t x_596; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_596 = !lean_is_exclusive(x_595);
if (x_596 == 0)
{
return x_595;
}
else
{
lean_object* x_597; lean_object* x_598; 
x_597 = lean_ctor_get(x_595, 0);
lean_inc(x_597);
lean_dec(x_595);
x_598 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_598, 0, x_597);
return x_598;
}
}
else
{
uint8_t x_599; 
x_599 = !lean_is_exclusive(x_595);
if (x_599 == 0)
{
lean_object* x_600; uint8_t x_601; 
x_600 = lean_ctor_get(x_595, 0);
x_601 = 22;
lean_ctor_set(x_1, 0, x_600);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_601);
lean_ctor_set(x_595, 0, x_1);
return x_595;
}
else
{
lean_object* x_602; uint8_t x_603; lean_object* x_604; 
x_602 = lean_ctor_get(x_595, 0);
lean_inc(x_602);
lean_dec(x_595);
x_603 = 22;
lean_ctor_set(x_1, 0, x_602);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_603);
x_604 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_604, 0, x_1);
return x_604;
}
}
}
}
}
else
{
lean_object* x_605; 
lean_dec(x_1);
lean_inc(x_46);
x_605 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_46);
if (lean_obj_tag(x_605) == 0)
{
lean_object* x_606; lean_object* x_607; lean_object* x_608; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_606 = lean_ctor_get(x_605, 0);
lean_inc(x_606);
if (lean_is_exclusive(x_605)) {
 lean_ctor_release(x_605, 0);
 x_607 = x_605;
} else {
 lean_dec_ref(x_605);
 x_607 = lean_box(0);
}
if (lean_is_scalar(x_607)) {
 x_608 = lean_alloc_ctor(0, 1, 0);
} else {
 x_608 = x_607;
}
lean_ctor_set(x_608, 0, x_606);
return x_608;
}
else
{
lean_object* x_609; uint64_t x_610; lean_object* x_611; 
x_609 = lean_ctor_get(x_605, 0);
lean_inc(x_609);
lean_dec_ref(x_605);
x_610 = lean_unbox_uint64(x_609);
lean_dec(x_609);
lean_inc_ref(x_38);
x_611 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_610);
if (lean_obj_tag(x_611) == 0)
{
lean_object* x_612; lean_object* x_613; lean_object* x_614; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_612 = lean_ctor_get(x_611, 0);
lean_inc(x_612);
if (lean_is_exclusive(x_611)) {
 lean_ctor_release(x_611, 0);
 x_613 = x_611;
} else {
 lean_dec_ref(x_611);
 x_613 = lean_box(0);
}
if (lean_is_scalar(x_613)) {
 x_614 = lean_alloc_ctor(0, 1, 0);
} else {
 x_614 = x_613;
}
lean_ctor_set(x_614, 0, x_612);
return x_614;
}
else
{
lean_object* x_615; lean_object* x_616; 
x_615 = lean_ctor_get(x_611, 0);
lean_inc(x_615);
lean_dec_ref(x_611);
x_616 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_setNext(x_38, x_41, x_615);
if (lean_obj_tag(x_616) == 0)
{
lean_object* x_617; lean_object* x_618; lean_object* x_619; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_617 = lean_ctor_get(x_616, 0);
lean_inc(x_617);
if (lean_is_exclusive(x_616)) {
 lean_ctor_release(x_616, 0);
 x_618 = x_616;
} else {
 lean_dec_ref(x_616);
 x_618 = lean_box(0);
}
if (lean_is_scalar(x_618)) {
 x_619 = lean_alloc_ctor(0, 1, 0);
} else {
 x_619 = x_618;
}
lean_ctor_set(x_619, 0, x_617);
return x_619;
}
else
{
lean_object* x_620; lean_object* x_621; uint8_t x_622; lean_object* x_623; lean_object* x_624; 
x_620 = lean_ctor_get(x_616, 0);
lean_inc(x_620);
if (lean_is_exclusive(x_616)) {
 lean_ctor_release(x_616, 0);
 x_621 = x_616;
} else {
 lean_dec_ref(x_616);
 x_621 = lean_box(0);
}
x_622 = 22;
x_623 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_623, 0, x_620);
lean_ctor_set(x_623, 1, x_39);
lean_ctor_set(x_623, 2, x_41);
lean_ctor_set(x_623, 3, x_43);
lean_ctor_set(x_623, 4, x_44);
lean_ctor_set(x_623, 5, x_45);
lean_ctor_set(x_623, 6, x_46);
lean_ctor_set(x_623, 7, x_47);
lean_ctor_set_uint64(x_623, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_623, sizeof(void*)*8 + 8, x_622);
if (lean_is_scalar(x_621)) {
 x_624 = lean_alloc_ctor(1, 1, 0);
} else {
 x_624 = x_621;
}
lean_ctor_set(x_624, 0, x_623);
return x_624;
}
}
}
}
}
case 22:
{
uint8_t x_625; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_625 = !lean_is_exclusive(x_1);
if (x_625 == 0)
{
lean_object* x_626; lean_object* x_627; lean_object* x_628; lean_object* x_629; lean_object* x_630; lean_object* x_631; lean_object* x_632; lean_object* x_633; lean_object* x_634; 
x_626 = lean_ctor_get(x_1, 7);
lean_dec(x_626);
x_627 = lean_ctor_get(x_1, 6);
lean_dec(x_627);
x_628 = lean_ctor_get(x_1, 5);
lean_dec(x_628);
x_629 = lean_ctor_get(x_1, 4);
lean_dec(x_629);
x_630 = lean_ctor_get(x_1, 3);
lean_dec(x_630);
x_631 = lean_ctor_get(x_1, 2);
lean_dec(x_631);
x_632 = lean_ctor_get(x_1, 1);
lean_dec(x_632);
x_633 = lean_ctor_get(x_1, 0);
lean_dec(x_633);
lean_inc(x_46);
x_634 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_46);
if (lean_obj_tag(x_634) == 0)
{
uint8_t x_635; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_635 = !lean_is_exclusive(x_634);
if (x_635 == 0)
{
return x_634;
}
else
{
lean_object* x_636; lean_object* x_637; 
x_636 = lean_ctor_get(x_634, 0);
lean_inc(x_636);
lean_dec(x_634);
x_637 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_637, 0, x_636);
return x_637;
}
}
else
{
lean_object* x_638; uint64_t x_639; lean_object* x_640; 
x_638 = lean_ctor_get(x_634, 0);
lean_inc(x_638);
lean_dec_ref(x_634);
x_639 = lean_unbox_uint64(x_638);
lean_dec(x_638);
lean_inc(x_41);
x_640 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_639, x_41);
if (lean_obj_tag(x_640) == 0)
{
uint8_t x_641; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_641 = !lean_is_exclusive(x_640);
if (x_641 == 0)
{
return x_640;
}
else
{
lean_object* x_642; lean_object* x_643; 
x_642 = lean_ctor_get(x_640, 0);
lean_inc(x_642);
lean_dec(x_640);
x_643 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_643, 0, x_642);
return x_643;
}
}
else
{
uint8_t x_644; 
x_644 = !lean_is_exclusive(x_640);
if (x_644 == 0)
{
lean_object* x_645; uint8_t x_646; 
x_645 = lean_ctor_get(x_640, 0);
x_646 = 43;
lean_ctor_set(x_1, 0, x_645);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_646);
lean_ctor_set(x_640, 0, x_1);
return x_640;
}
else
{
lean_object* x_647; uint8_t x_648; lean_object* x_649; 
x_647 = lean_ctor_get(x_640, 0);
lean_inc(x_647);
lean_dec(x_640);
x_648 = 43;
lean_ctor_set(x_1, 0, x_647);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_648);
x_649 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_649, 0, x_1);
return x_649;
}
}
}
}
else
{
lean_object* x_650; 
lean_dec(x_1);
lean_inc(x_46);
x_650 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_46);
if (lean_obj_tag(x_650) == 0)
{
lean_object* x_651; lean_object* x_652; lean_object* x_653; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_651 = lean_ctor_get(x_650, 0);
lean_inc(x_651);
if (lean_is_exclusive(x_650)) {
 lean_ctor_release(x_650, 0);
 x_652 = x_650;
} else {
 lean_dec_ref(x_650);
 x_652 = lean_box(0);
}
if (lean_is_scalar(x_652)) {
 x_653 = lean_alloc_ctor(0, 1, 0);
} else {
 x_653 = x_652;
}
lean_ctor_set(x_653, 0, x_651);
return x_653;
}
else
{
lean_object* x_654; uint64_t x_655; lean_object* x_656; 
x_654 = lean_ctor_get(x_650, 0);
lean_inc(x_654);
lean_dec_ref(x_650);
x_655 = lean_unbox_uint64(x_654);
lean_dec(x_654);
lean_inc(x_41);
x_656 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_655, x_41);
if (lean_obj_tag(x_656) == 0)
{
lean_object* x_657; lean_object* x_658; lean_object* x_659; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_657 = lean_ctor_get(x_656, 0);
lean_inc(x_657);
if (lean_is_exclusive(x_656)) {
 lean_ctor_release(x_656, 0);
 x_658 = x_656;
} else {
 lean_dec_ref(x_656);
 x_658 = lean_box(0);
}
if (lean_is_scalar(x_658)) {
 x_659 = lean_alloc_ctor(0, 1, 0);
} else {
 x_659 = x_658;
}
lean_ctor_set(x_659, 0, x_657);
return x_659;
}
else
{
lean_object* x_660; lean_object* x_661; uint8_t x_662; lean_object* x_663; lean_object* x_664; 
x_660 = lean_ctor_get(x_656, 0);
lean_inc(x_660);
if (lean_is_exclusive(x_656)) {
 lean_ctor_release(x_656, 0);
 x_661 = x_656;
} else {
 lean_dec_ref(x_656);
 x_661 = lean_box(0);
}
x_662 = 43;
x_663 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_663, 0, x_660);
lean_ctor_set(x_663, 1, x_39);
lean_ctor_set(x_663, 2, x_41);
lean_ctor_set(x_663, 3, x_43);
lean_ctor_set(x_663, 4, x_44);
lean_ctor_set(x_663, 5, x_45);
lean_ctor_set(x_663, 6, x_46);
lean_ctor_set(x_663, 7, x_47);
lean_ctor_set_uint64(x_663, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_663, sizeof(void*)*8 + 8, x_662);
if (lean_is_scalar(x_661)) {
 x_664 = lean_alloc_ctor(1, 1, 0);
} else {
 x_664 = x_661;
}
lean_ctor_set(x_664, 0, x_663);
return x_664;
}
}
}
}
case 23:
{
uint8_t x_665; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
x_665 = !lean_is_exclusive(x_1);
if (x_665 == 0)
{
lean_object* x_666; lean_object* x_667; lean_object* x_668; lean_object* x_669; lean_object* x_670; lean_object* x_671; lean_object* x_672; lean_object* x_673; uint8_t x_674; lean_object* x_675; lean_object* x_676; 
x_666 = lean_ctor_get(x_1, 7);
lean_dec(x_666);
x_667 = lean_ctor_get(x_1, 6);
lean_dec(x_667);
x_668 = lean_ctor_get(x_1, 5);
lean_dec(x_668);
x_669 = lean_ctor_get(x_1, 4);
lean_dec(x_669);
x_670 = lean_ctor_get(x_1, 3);
lean_dec(x_670);
x_671 = lean_ctor_get(x_1, 2);
lean_dec(x_671);
x_672 = lean_ctor_get(x_1, 1);
lean_dec(x_672);
x_673 = lean_ctor_get(x_1, 0);
lean_dec(x_673);
x_674 = 24;
x_675 = lean_box_uint64(x_40);
x_676 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_676, 0, x_675);
lean_ctor_set(x_1, 3, x_676);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_674);
lean_ctor_set(x_48, 0, x_1);
return x_48;
}
else
{
uint8_t x_677; lean_object* x_678; lean_object* x_679; lean_object* x_680; 
lean_dec(x_1);
x_677 = 24;
x_678 = lean_box_uint64(x_40);
x_679 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_679, 0, x_678);
x_680 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_680, 0, x_38);
lean_ctor_set(x_680, 1, x_39);
lean_ctor_set(x_680, 2, x_41);
lean_ctor_set(x_680, 3, x_679);
lean_ctor_set(x_680, 4, x_44);
lean_ctor_set(x_680, 5, x_45);
lean_ctor_set(x_680, 6, x_46);
lean_ctor_set(x_680, 7, x_47);
lean_ctor_set_uint64(x_680, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_680, sizeof(void*)*8 + 8, x_677);
lean_ctor_set(x_48, 0, x_680);
return x_48;
}
}
case 24:
{
uint8_t x_681; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
x_681 = !lean_is_exclusive(x_1);
if (x_681 == 0)
{
lean_object* x_682; lean_object* x_683; lean_object* x_684; lean_object* x_685; lean_object* x_686; lean_object* x_687; lean_object* x_688; lean_object* x_689; uint64_t x_690; uint64_t x_691; uint8_t x_692; 
x_682 = lean_ctor_get(x_1, 7);
lean_dec(x_682);
x_683 = lean_ctor_get(x_1, 6);
lean_dec(x_683);
x_684 = lean_ctor_get(x_1, 5);
lean_dec(x_684);
x_685 = lean_ctor_get(x_1, 4);
lean_dec(x_685);
x_686 = lean_ctor_get(x_1, 3);
lean_dec(x_686);
x_687 = lean_ctor_get(x_1, 2);
lean_dec(x_687);
x_688 = lean_ctor_get(x_1, 1);
lean_dec(x_688);
x_689 = lean_ctor_get(x_1, 0);
lean_dec(x_689);
x_690 = 1;
x_691 = lean_uint64_add(x_40, x_690);
x_692 = 25;
lean_ctor_set_uint64(x_1, sizeof(void*)*8, x_691);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_692);
lean_ctor_set(x_48, 0, x_1);
return x_48;
}
else
{
uint64_t x_693; uint64_t x_694; uint8_t x_695; lean_object* x_696; 
lean_dec(x_1);
x_693 = 1;
x_694 = lean_uint64_add(x_40, x_693);
x_695 = 25;
x_696 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_696, 0, x_38);
lean_ctor_set(x_696, 1, x_39);
lean_ctor_set(x_696, 2, x_41);
lean_ctor_set(x_696, 3, x_43);
lean_ctor_set(x_696, 4, x_44);
lean_ctor_set(x_696, 5, x_45);
lean_ctor_set(x_696, 6, x_46);
lean_ctor_set(x_696, 7, x_47);
lean_ctor_set_uint64(x_696, sizeof(void*)*8, x_694);
lean_ctor_set_uint8(x_696, sizeof(void*)*8 + 8, x_695);
lean_ctor_set(x_48, 0, x_696);
return x_48;
}
}
case 25:
{
uint8_t x_697; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_697 = !lean_is_exclusive(x_1);
if (x_697 == 0)
{
lean_object* x_698; lean_object* x_699; lean_object* x_700; lean_object* x_701; lean_object* x_702; lean_object* x_703; lean_object* x_704; lean_object* x_705; lean_object* x_706; 
x_698 = lean_ctor_get(x_1, 7);
lean_dec(x_698);
x_699 = lean_ctor_get(x_1, 6);
lean_dec(x_699);
x_700 = lean_ctor_get(x_1, 5);
lean_dec(x_700);
x_701 = lean_ctor_get(x_1, 4);
lean_dec(x_701);
x_702 = lean_ctor_get(x_1, 3);
lean_dec(x_702);
x_703 = lean_ctor_get(x_1, 2);
lean_dec(x_703);
x_704 = lean_ctor_get(x_1, 1);
lean_dec(x_704);
x_705 = lean_ctor_get(x_1, 0);
lean_dec(x_705);
lean_inc(x_43);
x_706 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_706) == 0)
{
uint8_t x_707; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_707 = !lean_is_exclusive(x_706);
if (x_707 == 0)
{
return x_706;
}
else
{
lean_object* x_708; lean_object* x_709; 
x_708 = lean_ctor_get(x_706, 0);
lean_inc(x_708);
lean_dec(x_706);
x_709 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_709, 0, x_708);
return x_709;
}
}
else
{
uint8_t x_710; 
x_710 = !lean_is_exclusive(x_706);
if (x_710 == 0)
{
lean_object* x_711; uint8_t x_712; uint64_t x_713; uint64_t x_714; uint64_t x_715; uint64_t x_716; lean_object* x_717; lean_object* x_718; 
x_711 = lean_ctor_get(x_706, 0);
x_712 = 26;
x_713 = 1;
x_714 = lean_unbox_uint64(x_711);
lean_dec(x_711);
x_715 = lean_uint64_sub(x_714, x_713);
x_716 = lean_uint64_shift_right(x_715, x_713);
x_717 = lean_box_uint64(x_716);
x_718 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_718, 0, x_717);
lean_ctor_set(x_1, 4, x_718);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_712);
lean_ctor_set(x_706, 0, x_1);
return x_706;
}
else
{
lean_object* x_719; uint8_t x_720; uint64_t x_721; uint64_t x_722; uint64_t x_723; uint64_t x_724; lean_object* x_725; lean_object* x_726; lean_object* x_727; 
x_719 = lean_ctor_get(x_706, 0);
lean_inc(x_719);
lean_dec(x_706);
x_720 = 26;
x_721 = 1;
x_722 = lean_unbox_uint64(x_719);
lean_dec(x_719);
x_723 = lean_uint64_sub(x_722, x_721);
x_724 = lean_uint64_shift_right(x_723, x_721);
x_725 = lean_box_uint64(x_724);
x_726 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_726, 0, x_725);
lean_ctor_set(x_1, 4, x_726);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_720);
x_727 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_727, 0, x_1);
return x_727;
}
}
}
else
{
lean_object* x_728; 
lean_dec(x_1);
lean_inc(x_43);
x_728 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_728) == 0)
{
lean_object* x_729; lean_object* x_730; lean_object* x_731; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_729 = lean_ctor_get(x_728, 0);
lean_inc(x_729);
if (lean_is_exclusive(x_728)) {
 lean_ctor_release(x_728, 0);
 x_730 = x_728;
} else {
 lean_dec_ref(x_728);
 x_730 = lean_box(0);
}
if (lean_is_scalar(x_730)) {
 x_731 = lean_alloc_ctor(0, 1, 0);
} else {
 x_731 = x_730;
}
lean_ctor_set(x_731, 0, x_729);
return x_731;
}
else
{
lean_object* x_732; lean_object* x_733; uint8_t x_734; uint64_t x_735; uint64_t x_736; uint64_t x_737; uint64_t x_738; lean_object* x_739; lean_object* x_740; lean_object* x_741; lean_object* x_742; 
x_732 = lean_ctor_get(x_728, 0);
lean_inc(x_732);
if (lean_is_exclusive(x_728)) {
 lean_ctor_release(x_728, 0);
 x_733 = x_728;
} else {
 lean_dec_ref(x_728);
 x_733 = lean_box(0);
}
x_734 = 26;
x_735 = 1;
x_736 = lean_unbox_uint64(x_732);
lean_dec(x_732);
x_737 = lean_uint64_sub(x_736, x_735);
x_738 = lean_uint64_shift_right(x_737, x_735);
x_739 = lean_box_uint64(x_738);
x_740 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_740, 0, x_739);
x_741 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_741, 0, x_38);
lean_ctor_set(x_741, 1, x_39);
lean_ctor_set(x_741, 2, x_41);
lean_ctor_set(x_741, 3, x_43);
lean_ctor_set(x_741, 4, x_740);
lean_ctor_set(x_741, 5, x_45);
lean_ctor_set(x_741, 6, x_46);
lean_ctor_set(x_741, 7, x_47);
lean_ctor_set_uint64(x_741, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_741, sizeof(void*)*8 + 8, x_734);
if (lean_is_scalar(x_733)) {
 x_742 = lean_alloc_ctor(1, 1, 0);
} else {
 x_742 = x_733;
}
lean_ctor_set(x_742, 0, x_741);
return x_742;
}
}
}
case 26:
{
lean_object* x_743; 
lean_free_object(x_48);
lean_inc(x_44);
x_743 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_743) == 0)
{
uint8_t x_744; 
lean_dec_ref(x_1);
x_744 = !lean_is_exclusive(x_743);
if (x_744 == 0)
{
return x_743;
}
else
{
lean_object* x_745; lean_object* x_746; 
x_745 = lean_ctor_get(x_743, 0);
lean_inc(x_745);
lean_dec(x_743);
x_746 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_746, 0, x_745);
return x_746;
}
}
else
{
lean_object* x_747; lean_object* x_748; 
x_747 = lean_ctor_get(x_743, 0);
lean_inc(x_747);
lean_dec_ref(x_743);
lean_inc(x_46);
x_748 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_46);
if (lean_obj_tag(x_748) == 0)
{
uint8_t x_749; 
lean_dec(x_747);
lean_dec_ref(x_1);
x_749 = !lean_is_exclusive(x_748);
if (x_749 == 0)
{
return x_748;
}
else
{
lean_object* x_750; lean_object* x_751; 
x_750 = lean_ctor_get(x_748, 0);
lean_inc(x_750);
lean_dec(x_748);
x_751 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_751, 0, x_750);
return x_751;
}
}
else
{
lean_object* x_752; uint64_t x_753; uint64_t x_754; uint8_t x_755; 
x_752 = lean_ctor_get(x_748, 0);
lean_inc(x_752);
lean_dec_ref(x_748);
x_753 = lean_unbox_uint64(x_747);
lean_dec(x_747);
x_754 = lean_unbox_uint64(x_752);
lean_dec(x_752);
x_755 = lean_uint64_dec_eq(x_753, x_754);
if (x_755 == 0)
{
uint8_t x_756; 
x_756 = 27;
x_6 = x_756;
goto block_9;
}
else
{
uint8_t x_757; 
x_757 = 30;
x_6 = x_757;
goto block_9;
}
}
}
}
case 27:
{
uint8_t x_758; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_758 = !lean_is_exclusive(x_1);
if (x_758 == 0)
{
lean_object* x_759; lean_object* x_760; lean_object* x_761; lean_object* x_762; lean_object* x_763; lean_object* x_764; lean_object* x_765; lean_object* x_766; lean_object* x_767; 
x_759 = lean_ctor_get(x_1, 7);
lean_dec(x_759);
x_760 = lean_ctor_get(x_1, 6);
lean_dec(x_760);
x_761 = lean_ctor_get(x_1, 5);
lean_dec(x_761);
x_762 = lean_ctor_get(x_1, 4);
lean_dec(x_762);
x_763 = lean_ctor_get(x_1, 3);
lean_dec(x_763);
x_764 = lean_ctor_get(x_1, 2);
lean_dec(x_764);
x_765 = lean_ctor_get(x_1, 1);
lean_dec(x_765);
x_766 = lean_ctor_get(x_1, 0);
lean_dec(x_766);
lean_inc(x_44);
x_767 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_767) == 0)
{
uint8_t x_768; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_768 = !lean_is_exclusive(x_767);
if (x_768 == 0)
{
return x_767;
}
else
{
lean_object* x_769; lean_object* x_770; 
x_769 = lean_ctor_get(x_767, 0);
lean_inc(x_769);
lean_dec(x_767);
x_770 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_770, 0, x_769);
return x_770;
}
}
else
{
lean_object* x_771; uint64_t x_772; lean_object* x_773; 
x_771 = lean_ctor_get(x_767, 0);
lean_inc(x_771);
lean_dec_ref(x_767);
x_772 = lean_unbox_uint64(x_771);
lean_dec(x_771);
lean_inc_ref(x_38);
x_773 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_772);
if (lean_obj_tag(x_773) == 0)
{
uint8_t x_774; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_774 = !lean_is_exclusive(x_773);
if (x_774 == 0)
{
return x_773;
}
else
{
lean_object* x_775; lean_object* x_776; 
x_775 = lean_ctor_get(x_773, 0);
lean_inc(x_775);
lean_dec(x_773);
x_776 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_776, 0, x_775);
return x_776;
}
}
else
{
lean_object* x_777; lean_object* x_778; 
x_777 = lean_ctor_get(x_773, 0);
lean_inc(x_777);
lean_dec_ref(x_773);
lean_inc(x_43);
x_778 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_778) == 0)
{
uint8_t x_779; 
lean_dec(x_777);
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_779 = !lean_is_exclusive(x_778);
if (x_779 == 0)
{
return x_778;
}
else
{
lean_object* x_780; lean_object* x_781; 
x_780 = lean_ctor_get(x_778, 0);
lean_inc(x_780);
lean_dec(x_778);
x_781 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_781, 0, x_780);
return x_781;
}
}
else
{
lean_object* x_782; uint64_t x_783; lean_object* x_784; 
x_782 = lean_ctor_get(x_778, 0);
lean_inc(x_782);
lean_dec_ref(x_778);
x_783 = lean_unbox_uint64(x_782);
lean_dec(x_782);
x_784 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_783, x_777);
if (lean_obj_tag(x_784) == 0)
{
uint8_t x_785; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_785 = !lean_is_exclusive(x_784);
if (x_785 == 0)
{
return x_784;
}
else
{
lean_object* x_786; lean_object* x_787; 
x_786 = lean_ctor_get(x_784, 0);
lean_inc(x_786);
lean_dec(x_784);
x_787 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_787, 0, x_786);
return x_787;
}
}
else
{
uint8_t x_788; 
x_788 = !lean_is_exclusive(x_784);
if (x_788 == 0)
{
lean_object* x_789; uint8_t x_790; 
x_789 = lean_ctor_get(x_784, 0);
x_790 = 28;
lean_ctor_set(x_1, 0, x_789);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_790);
lean_ctor_set(x_784, 0, x_1);
return x_784;
}
else
{
lean_object* x_791; uint8_t x_792; lean_object* x_793; 
x_791 = lean_ctor_get(x_784, 0);
lean_inc(x_791);
lean_dec(x_784);
x_792 = 28;
lean_ctor_set(x_1, 0, x_791);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_792);
x_793 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_793, 0, x_1);
return x_793;
}
}
}
}
}
}
else
{
lean_object* x_794; 
lean_dec(x_1);
lean_inc(x_44);
x_794 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_794) == 0)
{
lean_object* x_795; lean_object* x_796; lean_object* x_797; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_795 = lean_ctor_get(x_794, 0);
lean_inc(x_795);
if (lean_is_exclusive(x_794)) {
 lean_ctor_release(x_794, 0);
 x_796 = x_794;
} else {
 lean_dec_ref(x_794);
 x_796 = lean_box(0);
}
if (lean_is_scalar(x_796)) {
 x_797 = lean_alloc_ctor(0, 1, 0);
} else {
 x_797 = x_796;
}
lean_ctor_set(x_797, 0, x_795);
return x_797;
}
else
{
lean_object* x_798; uint64_t x_799; lean_object* x_800; 
x_798 = lean_ctor_get(x_794, 0);
lean_inc(x_798);
lean_dec_ref(x_794);
x_799 = lean_unbox_uint64(x_798);
lean_dec(x_798);
lean_inc_ref(x_38);
x_800 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_799);
if (lean_obj_tag(x_800) == 0)
{
lean_object* x_801; lean_object* x_802; lean_object* x_803; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_801 = lean_ctor_get(x_800, 0);
lean_inc(x_801);
if (lean_is_exclusive(x_800)) {
 lean_ctor_release(x_800, 0);
 x_802 = x_800;
} else {
 lean_dec_ref(x_800);
 x_802 = lean_box(0);
}
if (lean_is_scalar(x_802)) {
 x_803 = lean_alloc_ctor(0, 1, 0);
} else {
 x_803 = x_802;
}
lean_ctor_set(x_803, 0, x_801);
return x_803;
}
else
{
lean_object* x_804; lean_object* x_805; 
x_804 = lean_ctor_get(x_800, 0);
lean_inc(x_804);
lean_dec_ref(x_800);
lean_inc(x_43);
x_805 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_805) == 0)
{
lean_object* x_806; lean_object* x_807; lean_object* x_808; 
lean_dec(x_804);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_806 = lean_ctor_get(x_805, 0);
lean_inc(x_806);
if (lean_is_exclusive(x_805)) {
 lean_ctor_release(x_805, 0);
 x_807 = x_805;
} else {
 lean_dec_ref(x_805);
 x_807 = lean_box(0);
}
if (lean_is_scalar(x_807)) {
 x_808 = lean_alloc_ctor(0, 1, 0);
} else {
 x_808 = x_807;
}
lean_ctor_set(x_808, 0, x_806);
return x_808;
}
else
{
lean_object* x_809; uint64_t x_810; lean_object* x_811; 
x_809 = lean_ctor_get(x_805, 0);
lean_inc(x_809);
lean_dec_ref(x_805);
x_810 = lean_unbox_uint64(x_809);
lean_dec(x_809);
x_811 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_810, x_804);
if (lean_obj_tag(x_811) == 0)
{
lean_object* x_812; lean_object* x_813; lean_object* x_814; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_812 = lean_ctor_get(x_811, 0);
lean_inc(x_812);
if (lean_is_exclusive(x_811)) {
 lean_ctor_release(x_811, 0);
 x_813 = x_811;
} else {
 lean_dec_ref(x_811);
 x_813 = lean_box(0);
}
if (lean_is_scalar(x_813)) {
 x_814 = lean_alloc_ctor(0, 1, 0);
} else {
 x_814 = x_813;
}
lean_ctor_set(x_814, 0, x_812);
return x_814;
}
else
{
lean_object* x_815; lean_object* x_816; uint8_t x_817; lean_object* x_818; lean_object* x_819; 
x_815 = lean_ctor_get(x_811, 0);
lean_inc(x_815);
if (lean_is_exclusive(x_811)) {
 lean_ctor_release(x_811, 0);
 x_816 = x_811;
} else {
 lean_dec_ref(x_811);
 x_816 = lean_box(0);
}
x_817 = 28;
x_818 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_818, 0, x_815);
lean_ctor_set(x_818, 1, x_39);
lean_ctor_set(x_818, 2, x_41);
lean_ctor_set(x_818, 3, x_43);
lean_ctor_set(x_818, 4, x_44);
lean_ctor_set(x_818, 5, x_45);
lean_ctor_set(x_818, 6, x_46);
lean_ctor_set(x_818, 7, x_47);
lean_ctor_set_uint64(x_818, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_818, sizeof(void*)*8 + 8, x_817);
if (lean_is_scalar(x_816)) {
 x_819 = lean_alloc_ctor(1, 1, 0);
} else {
 x_819 = x_816;
}
lean_ctor_set(x_819, 0, x_818);
return x_819;
}
}
}
}
}
}
case 28:
{
uint8_t x_820; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_820 = !lean_is_exclusive(x_1);
if (x_820 == 0)
{
lean_object* x_821; lean_object* x_822; lean_object* x_823; lean_object* x_824; lean_object* x_825; lean_object* x_826; lean_object* x_827; lean_object* x_828; lean_object* x_829; 
x_821 = lean_ctor_get(x_1, 7);
lean_dec(x_821);
x_822 = lean_ctor_get(x_1, 6);
lean_dec(x_822);
x_823 = lean_ctor_get(x_1, 5);
lean_dec(x_823);
x_824 = lean_ctor_get(x_1, 4);
lean_dec(x_824);
x_825 = lean_ctor_get(x_1, 3);
lean_dec(x_825);
x_826 = lean_ctor_get(x_1, 2);
lean_dec(x_826);
x_827 = lean_ctor_get(x_1, 1);
lean_dec(x_827);
x_828 = lean_ctor_get(x_1, 0);
lean_dec(x_828);
lean_inc(x_44);
x_829 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_829) == 0)
{
uint8_t x_830; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_830 = !lean_is_exclusive(x_829);
if (x_830 == 0)
{
return x_829;
}
else
{
lean_object* x_831; lean_object* x_832; 
x_831 = lean_ctor_get(x_829, 0);
lean_inc(x_831);
lean_dec(x_829);
x_832 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_832, 0, x_831);
return x_832;
}
}
else
{
uint8_t x_833; 
x_833 = !lean_is_exclusive(x_829);
if (x_833 == 0)
{
lean_object* x_834; uint8_t x_835; lean_object* x_836; 
x_834 = lean_ctor_get(x_829, 0);
x_835 = 29;
x_836 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_836, 0, x_834);
lean_ctor_set(x_1, 3, x_836);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_835);
lean_ctor_set(x_829, 0, x_1);
return x_829;
}
else
{
lean_object* x_837; uint8_t x_838; lean_object* x_839; lean_object* x_840; 
x_837 = lean_ctor_get(x_829, 0);
lean_inc(x_837);
lean_dec(x_829);
x_838 = 29;
x_839 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_839, 0, x_837);
lean_ctor_set(x_1, 3, x_839);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_838);
x_840 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_840, 0, x_1);
return x_840;
}
}
}
else
{
lean_object* x_841; 
lean_dec(x_1);
lean_inc(x_44);
x_841 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_841) == 0)
{
lean_object* x_842; lean_object* x_843; lean_object* x_844; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_842 = lean_ctor_get(x_841, 0);
lean_inc(x_842);
if (lean_is_exclusive(x_841)) {
 lean_ctor_release(x_841, 0);
 x_843 = x_841;
} else {
 lean_dec_ref(x_841);
 x_843 = lean_box(0);
}
if (lean_is_scalar(x_843)) {
 x_844 = lean_alloc_ctor(0, 1, 0);
} else {
 x_844 = x_843;
}
lean_ctor_set(x_844, 0, x_842);
return x_844;
}
else
{
lean_object* x_845; lean_object* x_846; uint8_t x_847; lean_object* x_848; lean_object* x_849; lean_object* x_850; 
x_845 = lean_ctor_get(x_841, 0);
lean_inc(x_845);
if (lean_is_exclusive(x_841)) {
 lean_ctor_release(x_841, 0);
 x_846 = x_841;
} else {
 lean_dec_ref(x_841);
 x_846 = lean_box(0);
}
x_847 = 29;
x_848 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_848, 0, x_845);
x_849 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_849, 0, x_38);
lean_ctor_set(x_849, 1, x_39);
lean_ctor_set(x_849, 2, x_41);
lean_ctor_set(x_849, 3, x_848);
lean_ctor_set(x_849, 4, x_44);
lean_ctor_set(x_849, 5, x_45);
lean_ctor_set(x_849, 6, x_46);
lean_ctor_set(x_849, 7, x_47);
lean_ctor_set_uint64(x_849, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_849, sizeof(void*)*8 + 8, x_847);
if (lean_is_scalar(x_846)) {
 x_850 = lean_alloc_ctor(1, 1, 0);
} else {
 x_850 = x_846;
}
lean_ctor_set(x_850, 0, x_849);
return x_850;
}
}
}
case 29:
{
uint8_t x_851; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_851 = !lean_is_exclusive(x_1);
if (x_851 == 0)
{
lean_object* x_852; lean_object* x_853; lean_object* x_854; lean_object* x_855; lean_object* x_856; lean_object* x_857; lean_object* x_858; lean_object* x_859; lean_object* x_860; 
x_852 = lean_ctor_get(x_1, 7);
lean_dec(x_852);
x_853 = lean_ctor_get(x_1, 6);
lean_dec(x_853);
x_854 = lean_ctor_get(x_1, 5);
lean_dec(x_854);
x_855 = lean_ctor_get(x_1, 4);
lean_dec(x_855);
x_856 = lean_ctor_get(x_1, 3);
lean_dec(x_856);
x_857 = lean_ctor_get(x_1, 2);
lean_dec(x_857);
x_858 = lean_ctor_get(x_1, 1);
lean_dec(x_858);
x_859 = lean_ctor_get(x_1, 0);
lean_dec(x_859);
x_860 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_860) == 0)
{
uint8_t x_861; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_861 = !lean_is_exclusive(x_860);
if (x_861 == 0)
{
return x_860;
}
else
{
lean_object* x_862; lean_object* x_863; 
x_862 = lean_ctor_get(x_860, 0);
lean_inc(x_862);
lean_dec(x_860);
x_863 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_863, 0, x_862);
return x_863;
}
}
else
{
uint8_t x_864; 
x_864 = !lean_is_exclusive(x_860);
if (x_864 == 0)
{
lean_object* x_865; uint8_t x_866; uint64_t x_867; uint64_t x_868; uint64_t x_869; uint64_t x_870; lean_object* x_871; lean_object* x_872; 
x_865 = lean_ctor_get(x_860, 0);
x_866 = 26;
x_867 = 1;
x_868 = lean_unbox_uint64(x_865);
lean_dec(x_865);
x_869 = lean_uint64_sub(x_868, x_867);
x_870 = lean_uint64_shift_right(x_869, x_867);
x_871 = lean_box_uint64(x_870);
x_872 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_872, 0, x_871);
lean_ctor_set(x_1, 4, x_872);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_866);
lean_ctor_set(x_860, 0, x_1);
return x_860;
}
else
{
lean_object* x_873; uint8_t x_874; uint64_t x_875; uint64_t x_876; uint64_t x_877; uint64_t x_878; lean_object* x_879; lean_object* x_880; lean_object* x_881; 
x_873 = lean_ctor_get(x_860, 0);
lean_inc(x_873);
lean_dec(x_860);
x_874 = 26;
x_875 = 1;
x_876 = lean_unbox_uint64(x_873);
lean_dec(x_873);
x_877 = lean_uint64_sub(x_876, x_875);
x_878 = lean_uint64_shift_right(x_877, x_875);
x_879 = lean_box_uint64(x_878);
x_880 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_880, 0, x_879);
lean_ctor_set(x_1, 4, x_880);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_874);
x_881 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_881, 0, x_1);
return x_881;
}
}
}
else
{
lean_object* x_882; 
lean_dec(x_1);
x_882 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_882) == 0)
{
lean_object* x_883; lean_object* x_884; lean_object* x_885; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_883 = lean_ctor_get(x_882, 0);
lean_inc(x_883);
if (lean_is_exclusive(x_882)) {
 lean_ctor_release(x_882, 0);
 x_884 = x_882;
} else {
 lean_dec_ref(x_882);
 x_884 = lean_box(0);
}
if (lean_is_scalar(x_884)) {
 x_885 = lean_alloc_ctor(0, 1, 0);
} else {
 x_885 = x_884;
}
lean_ctor_set(x_885, 0, x_883);
return x_885;
}
else
{
lean_object* x_886; lean_object* x_887; uint8_t x_888; uint64_t x_889; uint64_t x_890; uint64_t x_891; uint64_t x_892; lean_object* x_893; lean_object* x_894; lean_object* x_895; lean_object* x_896; 
x_886 = lean_ctor_get(x_882, 0);
lean_inc(x_886);
if (lean_is_exclusive(x_882)) {
 lean_ctor_release(x_882, 0);
 x_887 = x_882;
} else {
 lean_dec_ref(x_882);
 x_887 = lean_box(0);
}
x_888 = 26;
x_889 = 1;
x_890 = lean_unbox_uint64(x_886);
lean_dec(x_886);
x_891 = lean_uint64_sub(x_890, x_889);
x_892 = lean_uint64_shift_right(x_891, x_889);
x_893 = lean_box_uint64(x_892);
x_894 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_894, 0, x_893);
x_895 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_895, 0, x_38);
lean_ctor_set(x_895, 1, x_39);
lean_ctor_set(x_895, 2, x_41);
lean_ctor_set(x_895, 3, x_43);
lean_ctor_set(x_895, 4, x_894);
lean_ctor_set(x_895, 5, x_45);
lean_ctor_set(x_895, 6, x_46);
lean_ctor_set(x_895, 7, x_47);
lean_ctor_set_uint64(x_895, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_895, sizeof(void*)*8 + 8, x_888);
if (lean_is_scalar(x_887)) {
 x_896 = lean_alloc_ctor(1, 1, 0);
} else {
 x_896 = x_887;
}
lean_ctor_set(x_896, 0, x_895);
return x_896;
}
}
}
case 30:
{
uint8_t x_897; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_897 = !lean_is_exclusive(x_1);
if (x_897 == 0)
{
lean_object* x_898; lean_object* x_899; lean_object* x_900; lean_object* x_901; lean_object* x_902; lean_object* x_903; lean_object* x_904; lean_object* x_905; lean_object* x_906; 
x_898 = lean_ctor_get(x_1, 7);
lean_dec(x_898);
x_899 = lean_ctor_get(x_1, 6);
lean_dec(x_899);
x_900 = lean_ctor_get(x_1, 5);
lean_dec(x_900);
x_901 = lean_ctor_get(x_1, 4);
lean_dec(x_901);
x_902 = lean_ctor_get(x_1, 3);
lean_dec(x_902);
x_903 = lean_ctor_get(x_1, 2);
lean_dec(x_903);
x_904 = lean_ctor_get(x_1, 1);
lean_dec(x_904);
x_905 = lean_ctor_get(x_1, 0);
lean_dec(x_905);
lean_inc(x_43);
x_906 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_906) == 0)
{
uint8_t x_907; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_907 = !lean_is_exclusive(x_906);
if (x_907 == 0)
{
return x_906;
}
else
{
lean_object* x_908; lean_object* x_909; 
x_908 = lean_ctor_get(x_906, 0);
lean_inc(x_908);
lean_dec(x_906);
x_909 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_909, 0, x_908);
return x_909;
}
}
else
{
lean_object* x_910; uint64_t x_911; lean_object* x_912; 
x_910 = lean_ctor_get(x_906, 0);
lean_inc(x_910);
lean_dec_ref(x_906);
x_911 = lean_unbox_uint64(x_910);
lean_dec(x_910);
lean_inc(x_41);
x_912 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_911, x_41);
if (lean_obj_tag(x_912) == 0)
{
uint8_t x_913; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_913 = !lean_is_exclusive(x_912);
if (x_913 == 0)
{
return x_912;
}
else
{
lean_object* x_914; lean_object* x_915; 
x_914 = lean_ctor_get(x_912, 0);
lean_inc(x_914);
lean_dec(x_912);
x_915 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_915, 0, x_914);
return x_915;
}
}
else
{
uint8_t x_916; 
x_916 = !lean_is_exclusive(x_912);
if (x_916 == 0)
{
lean_object* x_917; uint8_t x_918; 
x_917 = lean_ctor_get(x_912, 0);
x_918 = 31;
lean_ctor_set(x_1, 0, x_917);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_918);
lean_ctor_set(x_912, 0, x_1);
return x_912;
}
else
{
lean_object* x_919; uint8_t x_920; lean_object* x_921; 
x_919 = lean_ctor_get(x_912, 0);
lean_inc(x_919);
lean_dec(x_912);
x_920 = 31;
lean_ctor_set(x_1, 0, x_919);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_920);
x_921 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_921, 0, x_1);
return x_921;
}
}
}
}
else
{
lean_object* x_922; 
lean_dec(x_1);
lean_inc(x_43);
x_922 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_922) == 0)
{
lean_object* x_923; lean_object* x_924; lean_object* x_925; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_923 = lean_ctor_get(x_922, 0);
lean_inc(x_923);
if (lean_is_exclusive(x_922)) {
 lean_ctor_release(x_922, 0);
 x_924 = x_922;
} else {
 lean_dec_ref(x_922);
 x_924 = lean_box(0);
}
if (lean_is_scalar(x_924)) {
 x_925 = lean_alloc_ctor(0, 1, 0);
} else {
 x_925 = x_924;
}
lean_ctor_set(x_925, 0, x_923);
return x_925;
}
else
{
lean_object* x_926; uint64_t x_927; lean_object* x_928; 
x_926 = lean_ctor_get(x_922, 0);
lean_inc(x_926);
lean_dec_ref(x_922);
x_927 = lean_unbox_uint64(x_926);
lean_dec(x_926);
lean_inc(x_41);
x_928 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_927, x_41);
if (lean_obj_tag(x_928) == 0)
{
lean_object* x_929; lean_object* x_930; lean_object* x_931; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_929 = lean_ctor_get(x_928, 0);
lean_inc(x_929);
if (lean_is_exclusive(x_928)) {
 lean_ctor_release(x_928, 0);
 x_930 = x_928;
} else {
 lean_dec_ref(x_928);
 x_930 = lean_box(0);
}
if (lean_is_scalar(x_930)) {
 x_931 = lean_alloc_ctor(0, 1, 0);
} else {
 x_931 = x_930;
}
lean_ctor_set(x_931, 0, x_929);
return x_931;
}
else
{
lean_object* x_932; lean_object* x_933; uint8_t x_934; lean_object* x_935; lean_object* x_936; 
x_932 = lean_ctor_get(x_928, 0);
lean_inc(x_932);
if (lean_is_exclusive(x_928)) {
 lean_ctor_release(x_928, 0);
 x_933 = x_928;
} else {
 lean_dec_ref(x_928);
 x_933 = lean_box(0);
}
x_934 = 31;
x_935 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_935, 0, x_932);
lean_ctor_set(x_935, 1, x_39);
lean_ctor_set(x_935, 2, x_41);
lean_ctor_set(x_935, 3, x_43);
lean_ctor_set(x_935, 4, x_44);
lean_ctor_set(x_935, 5, x_45);
lean_ctor_set(x_935, 6, x_46);
lean_ctor_set(x_935, 7, x_47);
lean_ctor_set_uint64(x_935, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_935, sizeof(void*)*8 + 8, x_934);
if (lean_is_scalar(x_933)) {
 x_936 = lean_alloc_ctor(1, 1, 0);
} else {
 x_936 = x_933;
}
lean_ctor_set(x_936, 0, x_935);
return x_936;
}
}
}
}
case 32:
{
lean_object* x_937; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_937 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent(x_1);
if (lean_obj_tag(x_937) == 0)
{
uint8_t x_938; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_938 = !lean_is_exclusive(x_937);
if (x_938 == 0)
{
return x_937;
}
else
{
lean_object* x_939; lean_object* x_940; 
x_939 = lean_ctor_get(x_937, 0);
lean_inc(x_939);
lean_dec(x_937);
x_940 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_940, 0, x_939);
return x_940;
}
}
else
{
uint8_t x_941; 
x_941 = !lean_is_exclusive(x_937);
if (x_941 == 0)
{
lean_object* x_942; uint64_t x_943; uint8_t x_944; 
x_942 = lean_ctor_get(x_937, 0);
lean_dec(x_942);
x_943 = 0;
x_944 = lean_uint64_dec_eq(x_40, x_943);
if (x_944 == 0)
{
uint64_t x_945; uint64_t x_946; uint8_t x_947; lean_object* x_948; 
x_945 = 1;
x_946 = lean_uint64_sub(x_40, x_945);
x_947 = 33;
x_948 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_948, 0, x_38);
lean_ctor_set(x_948, 1, x_39);
lean_ctor_set(x_948, 2, x_41);
lean_ctor_set(x_948, 3, x_43);
lean_ctor_set(x_948, 4, x_44);
lean_ctor_set(x_948, 5, x_45);
lean_ctor_set(x_948, 6, x_46);
lean_ctor_set(x_948, 7, x_47);
lean_ctor_set_uint64(x_948, sizeof(void*)*8, x_946);
lean_ctor_set_uint8(x_948, sizeof(void*)*8 + 8, x_947);
lean_ctor_set(x_937, 0, x_948);
return x_937;
}
else
{
lean_object* x_949; 
lean_free_object(x_937);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_949 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__1, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__1_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__1);
return x_949;
}
}
else
{
uint64_t x_950; uint8_t x_951; 
lean_dec(x_937);
x_950 = 0;
x_951 = lean_uint64_dec_eq(x_40, x_950);
if (x_951 == 0)
{
uint64_t x_952; uint64_t x_953; uint8_t x_954; lean_object* x_955; lean_object* x_956; 
x_952 = 1;
x_953 = lean_uint64_sub(x_40, x_952);
x_954 = 33;
x_955 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_955, 0, x_38);
lean_ctor_set(x_955, 1, x_39);
lean_ctor_set(x_955, 2, x_41);
lean_ctor_set(x_955, 3, x_43);
lean_ctor_set(x_955, 4, x_44);
lean_ctor_set(x_955, 5, x_45);
lean_ctor_set(x_955, 6, x_46);
lean_ctor_set(x_955, 7, x_47);
lean_ctor_set_uint64(x_955, sizeof(void*)*8, x_953);
lean_ctor_set_uint8(x_955, sizeof(void*)*8 + 8, x_954);
x_956 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_956, 0, x_955);
return x_956;
}
else
{
lean_object* x_957; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_957 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__1, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__1_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__1);
return x_957;
}
}
}
}
case 33:
{
uint8_t x_958; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
x_958 = !lean_is_exclusive(x_1);
if (x_958 == 0)
{
lean_object* x_959; lean_object* x_960; lean_object* x_961; lean_object* x_962; lean_object* x_963; lean_object* x_964; lean_object* x_965; lean_object* x_966; uint8_t x_967; lean_object* x_968; lean_object* x_969; 
x_959 = lean_ctor_get(x_1, 7);
lean_dec(x_959);
x_960 = lean_ctor_get(x_1, 6);
lean_dec(x_960);
x_961 = lean_ctor_get(x_1, 5);
lean_dec(x_961);
x_962 = lean_ctor_get(x_1, 4);
lean_dec(x_962);
x_963 = lean_ctor_get(x_1, 3);
lean_dec(x_963);
x_964 = lean_ctor_get(x_1, 2);
lean_dec(x_964);
x_965 = lean_ctor_get(x_1, 1);
lean_dec(x_965);
x_966 = lean_ctor_get(x_1, 0);
lean_dec(x_966);
x_967 = 34;
x_968 = lean_box_uint64(x_40);
x_969 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_969, 0, x_968);
lean_ctor_set(x_1, 5, x_969);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_967);
lean_ctor_set(x_48, 0, x_1);
return x_48;
}
else
{
uint8_t x_970; lean_object* x_971; lean_object* x_972; lean_object* x_973; 
lean_dec(x_1);
x_970 = 34;
x_971 = lean_box_uint64(x_40);
x_972 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_972, 0, x_971);
x_973 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_973, 0, x_38);
lean_ctor_set(x_973, 1, x_39);
lean_ctor_set(x_973, 2, x_41);
lean_ctor_set(x_973, 3, x_43);
lean_ctor_set(x_973, 4, x_44);
lean_ctor_set(x_973, 5, x_972);
lean_ctor_set(x_973, 6, x_46);
lean_ctor_set(x_973, 7, x_47);
lean_ctor_set_uint64(x_973, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_973, sizeof(void*)*8 + 8, x_970);
lean_ctor_set(x_48, 0, x_973);
return x_48;
}
}
case 34:
{
uint8_t x_974; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
x_974 = !lean_is_exclusive(x_1);
if (x_974 == 0)
{
lean_object* x_975; lean_object* x_976; lean_object* x_977; lean_object* x_978; lean_object* x_979; lean_object* x_980; lean_object* x_981; lean_object* x_982; uint8_t x_983; lean_object* x_984; 
x_975 = lean_ctor_get(x_1, 7);
lean_dec(x_975);
x_976 = lean_ctor_get(x_1, 6);
lean_dec(x_976);
x_977 = lean_ctor_get(x_1, 5);
lean_dec(x_977);
x_978 = lean_ctor_get(x_1, 4);
lean_dec(x_978);
x_979 = lean_ctor_get(x_1, 3);
lean_dec(x_979);
x_980 = lean_ctor_get(x_1, 2);
lean_dec(x_980);
x_981 = lean_ctor_get(x_1, 1);
lean_dec(x_981);
x_982 = lean_ctor_get(x_1, 0);
lean_dec(x_982);
x_983 = 35;
x_984 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2);
lean_ctor_set(x_1, 3, x_984);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_983);
lean_ctor_set(x_48, 0, x_1);
return x_48;
}
else
{
uint8_t x_985; lean_object* x_986; lean_object* x_987; 
lean_dec(x_1);
x_985 = 35;
x_986 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2);
x_987 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_987, 0, x_38);
lean_ctor_set(x_987, 1, x_39);
lean_ctor_set(x_987, 2, x_41);
lean_ctor_set(x_987, 3, x_986);
lean_ctor_set(x_987, 4, x_44);
lean_ctor_set(x_987, 5, x_45);
lean_ctor_set(x_987, 6, x_46);
lean_ctor_set(x_987, 7, x_47);
lean_ctor_set_uint64(x_987, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_987, sizeof(void*)*8 + 8, x_985);
lean_ctor_set(x_48, 0, x_987);
return x_48;
}
}
case 35:
{
uint8_t x_988; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
x_988 = !lean_is_exclusive(x_1);
if (x_988 == 0)
{
lean_object* x_989; lean_object* x_990; lean_object* x_991; lean_object* x_992; lean_object* x_993; lean_object* x_994; lean_object* x_995; lean_object* x_996; uint8_t x_997; lean_object* x_998; 
x_989 = lean_ctor_get(x_1, 7);
lean_dec(x_989);
x_990 = lean_ctor_get(x_1, 6);
lean_dec(x_990);
x_991 = lean_ctor_get(x_1, 5);
lean_dec(x_991);
x_992 = lean_ctor_get(x_1, 4);
lean_dec(x_992);
x_993 = lean_ctor_get(x_1, 3);
lean_dec(x_993);
x_994 = lean_ctor_get(x_1, 2);
lean_dec(x_994);
x_995 = lean_ctor_get(x_1, 1);
lean_dec(x_995);
x_996 = lean_ctor_get(x_1, 0);
lean_dec(x_996);
x_997 = 36;
x_998 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3);
lean_ctor_set(x_1, 4, x_998);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_997);
lean_ctor_set(x_48, 0, x_1);
return x_48;
}
else
{
uint8_t x_999; lean_object* x_1000; lean_object* x_1001; 
lean_dec(x_1);
x_999 = 36;
x_1000 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3);
x_1001 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_1001, 0, x_38);
lean_ctor_set(x_1001, 1, x_39);
lean_ctor_set(x_1001, 2, x_41);
lean_ctor_set(x_1001, 3, x_43);
lean_ctor_set(x_1001, 4, x_1000);
lean_ctor_set(x_1001, 5, x_45);
lean_ctor_set(x_1001, 6, x_46);
lean_ctor_set(x_1001, 7, x_47);
lean_ctor_set_uint64(x_1001, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1001, sizeof(void*)*8 + 8, x_999);
lean_ctor_set(x_48, 0, x_1001);
return x_48;
}
}
case 36:
{
lean_object* x_1002; 
lean_free_object(x_48);
lean_inc(x_44);
x_1002 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1002) == 0)
{
uint8_t x_1003; 
lean_dec_ref(x_1);
x_1003 = !lean_is_exclusive(x_1002);
if (x_1003 == 0)
{
return x_1002;
}
else
{
lean_object* x_1004; lean_object* x_1005; 
x_1004 = lean_ctor_get(x_1002, 0);
lean_inc(x_1004);
lean_dec(x_1002);
x_1005 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1005, 0, x_1004);
return x_1005;
}
}
else
{
lean_object* x_1006; lean_object* x_1007; 
x_1006 = lean_ctor_get(x_1002, 0);
lean_inc(x_1006);
lean_dec_ref(x_1002);
lean_inc(x_45);
x_1007 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_45);
if (lean_obj_tag(x_1007) == 0)
{
uint8_t x_1008; 
lean_dec(x_1006);
lean_dec_ref(x_1);
x_1008 = !lean_is_exclusive(x_1007);
if (x_1008 == 0)
{
return x_1007;
}
else
{
lean_object* x_1009; lean_object* x_1010; 
x_1009 = lean_ctor_get(x_1007, 0);
lean_inc(x_1009);
lean_dec(x_1007);
x_1010 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1010, 0, x_1009);
return x_1010;
}
}
else
{
lean_object* x_1011; uint64_t x_1012; uint64_t x_1013; uint8_t x_1014; 
x_1011 = lean_ctor_get(x_1007, 0);
lean_inc(x_1011);
lean_dec_ref(x_1007);
x_1012 = lean_unbox_uint64(x_1006);
lean_dec(x_1006);
x_1013 = lean_unbox_uint64(x_1011);
lean_dec(x_1011);
x_1014 = lean_uint64_dec_lt(x_1012, x_1013);
if (x_1014 == 0)
{
uint8_t x_1015; 
x_1015 = 42;
x_2 = x_1015;
goto block_5;
}
else
{
uint8_t x_1016; 
x_1016 = 37;
x_2 = x_1016;
goto block_5;
}
}
}
}
case 37:
{
lean_object* x_1017; lean_object* x_1018; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1017 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1017 = lean_box(0);
}
x_1018 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1018) == 0)
{
uint8_t x_1019; 
lean_dec(x_1017);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1019 = !lean_is_exclusive(x_1018);
if (x_1019 == 0)
{
return x_1018;
}
else
{
lean_object* x_1020; lean_object* x_1021; 
x_1020 = lean_ctor_get(x_1018, 0);
lean_inc(x_1020);
lean_dec(x_1018);
x_1021 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1021, 0, x_1020);
return x_1021;
}
}
else
{
lean_object* x_1022; uint64_t x_1023; lean_object* x_1024; 
x_1022 = lean_ctor_get(x_1018, 0);
lean_inc(x_1022);
lean_dec_ref(x_1018);
x_1023 = lean_unbox_uint64(x_1022);
lean_inc_ref(x_38);
x_1024 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(x_38, x_39, x_1023);
if (lean_obj_tag(x_1024) == 0)
{
uint8_t x_1025; 
lean_dec(x_1022);
lean_dec(x_1017);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1025 = !lean_is_exclusive(x_1024);
if (x_1025 == 0)
{
return x_1024;
}
else
{
lean_object* x_1026; lean_object* x_1027; 
x_1026 = lean_ctor_get(x_1024, 0);
lean_inc(x_1026);
lean_dec(x_1024);
x_1027 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1027, 0, x_1026);
return x_1027;
}
}
else
{
lean_object* x_1028; uint64_t x_1029; uint64_t x_1030; uint64_t x_1031; lean_object* x_1032; 
x_1028 = lean_ctor_get(x_1024, 0);
lean_inc(x_1028);
lean_dec_ref(x_1024);
x_1029 = 1;
x_1030 = lean_unbox_uint64(x_1022);
x_1031 = lean_uint64_add(x_1030, x_1029);
lean_inc_ref(x_38);
x_1032 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(x_38, x_39, x_1031);
if (lean_obj_tag(x_1032) == 0)
{
uint8_t x_1033; 
lean_dec(x_1028);
lean_dec(x_1022);
lean_dec(x_1017);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1033 = !lean_is_exclusive(x_1032);
if (x_1033 == 0)
{
return x_1032;
}
else
{
lean_object* x_1034; lean_object* x_1035; 
x_1034 = lean_ctor_get(x_1032, 0);
lean_inc(x_1034);
lean_dec(x_1032);
x_1035 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1035, 0, x_1034);
return x_1035;
}
}
else
{
lean_object* x_1036; lean_object* x_1037; uint8_t x_1038; uint64_t x_1039; uint64_t x_1045; uint64_t x_1046; uint8_t x_1047; 
x_1036 = lean_ctor_get(x_1032, 0);
lean_inc(x_1036);
if (lean_is_exclusive(x_1032)) {
 lean_ctor_release(x_1032, 0);
 x_1037 = x_1032;
} else {
 lean_dec_ref(x_1032);
 x_1037 = lean_box(0);
}
x_1038 = 38;
x_1045 = lean_unbox_uint64(x_1036);
lean_dec(x_1036);
x_1046 = lean_unbox_uint64(x_1028);
lean_dec(x_1028);
x_1047 = lean_int64_dec_lt(x_1045, x_1046);
if (x_1047 == 0)
{
lean_dec(x_1022);
x_1039 = x_1031;
goto block_1044;
}
else
{
uint64_t x_1048; 
x_1048 = lean_unbox_uint64(x_1022);
lean_dec(x_1022);
x_1039 = x_1048;
goto block_1044;
}
block_1044:
{
lean_object* x_1040; lean_object* x_1041; lean_object* x_1042; lean_object* x_1043; 
x_1040 = lean_box_uint64(x_1039);
x_1041 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1041, 0, x_1040);
if (lean_is_scalar(x_1017)) {
 x_1042 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1042 = x_1017;
}
lean_ctor_set(x_1042, 0, x_38);
lean_ctor_set(x_1042, 1, x_39);
lean_ctor_set(x_1042, 2, x_41);
lean_ctor_set(x_1042, 3, x_43);
lean_ctor_set(x_1042, 4, x_1041);
lean_ctor_set(x_1042, 5, x_45);
lean_ctor_set(x_1042, 6, x_46);
lean_ctor_set(x_1042, 7, x_47);
lean_ctor_set_uint64(x_1042, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1042, sizeof(void*)*8 + 8, x_1038);
if (lean_is_scalar(x_1037)) {
 x_1043 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1043 = x_1037;
}
lean_ctor_set(x_1043, 0, x_1042);
return x_1043;
}
}
}
}
}
case 38:
{
lean_object* x_1049; 
lean_free_object(x_48);
lean_inc(x_44);
x_1049 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1049) == 0)
{
uint8_t x_1050; 
lean_dec_ref(x_1);
x_1050 = !lean_is_exclusive(x_1049);
if (x_1050 == 0)
{
return x_1049;
}
else
{
lean_object* x_1051; lean_object* x_1052; 
x_1051 = lean_ctor_get(x_1049, 0);
lean_inc(x_1051);
lean_dec(x_1049);
x_1052 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1052, 0, x_1051);
return x_1052;
}
}
else
{
lean_object* x_1053; uint64_t x_1054; lean_object* x_1055; 
x_1053 = lean_ctor_get(x_1049, 0);
lean_inc(x_1053);
lean_dec_ref(x_1049);
x_1054 = lean_unbox_uint64(x_1053);
lean_dec(x_1053);
lean_inc_ref(x_38);
x_1055 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(x_38, x_39, x_1054);
if (lean_obj_tag(x_1055) == 0)
{
uint8_t x_1056; 
lean_dec_ref(x_1);
x_1056 = !lean_is_exclusive(x_1055);
if (x_1056 == 0)
{
return x_1055;
}
else
{
lean_object* x_1057; lean_object* x_1058; 
x_1057 = lean_ctor_get(x_1055, 0);
lean_inc(x_1057);
lean_dec(x_1055);
x_1058 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1058, 0, x_1057);
return x_1058;
}
}
else
{
lean_object* x_1059; lean_object* x_1060; 
x_1059 = lean_ctor_get(x_1055, 0);
lean_inc(x_1059);
lean_dec_ref(x_1055);
lean_inc(x_45);
x_1060 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_45);
if (lean_obj_tag(x_1060) == 0)
{
uint8_t x_1061; 
lean_dec(x_1059);
lean_dec_ref(x_1);
x_1061 = !lean_is_exclusive(x_1060);
if (x_1061 == 0)
{
return x_1060;
}
else
{
lean_object* x_1062; lean_object* x_1063; 
x_1062 = lean_ctor_get(x_1060, 0);
lean_inc(x_1062);
lean_dec(x_1060);
x_1063 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1063, 0, x_1062);
return x_1063;
}
}
else
{
lean_object* x_1064; uint64_t x_1065; lean_object* x_1066; 
x_1064 = lean_ctor_get(x_1060, 0);
lean_inc(x_1064);
lean_dec_ref(x_1060);
x_1065 = lean_unbox_uint64(x_1064);
lean_dec(x_1064);
lean_inc_ref(x_38);
x_1066 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(x_38, x_39, x_1065);
if (lean_obj_tag(x_1066) == 0)
{
uint8_t x_1067; 
lean_dec(x_1059);
lean_dec_ref(x_1);
x_1067 = !lean_is_exclusive(x_1066);
if (x_1067 == 0)
{
return x_1066;
}
else
{
lean_object* x_1068; lean_object* x_1069; 
x_1068 = lean_ctor_get(x_1066, 0);
lean_inc(x_1068);
lean_dec(x_1066);
x_1069 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1069, 0, x_1068);
return x_1069;
}
}
else
{
lean_object* x_1070; uint64_t x_1071; uint64_t x_1072; uint8_t x_1073; 
x_1070 = lean_ctor_get(x_1066, 0);
lean_inc(x_1070);
lean_dec_ref(x_1066);
x_1071 = lean_unbox_uint64(x_1070);
lean_dec(x_1070);
x_1072 = lean_unbox_uint64(x_1059);
lean_dec(x_1059);
x_1073 = lean_int64_dec_lt(x_1071, x_1072);
if (x_1073 == 0)
{
uint8_t x_1074; 
x_1074 = 42;
x_34 = x_1074;
goto block_37;
}
else
{
uint8_t x_1075; 
x_1075 = 39;
x_34 = x_1075;
goto block_37;
}
}
}
}
}
}
case 39:
{
uint8_t x_1076; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_1076 = !lean_is_exclusive(x_1);
if (x_1076 == 0)
{
lean_object* x_1077; lean_object* x_1078; lean_object* x_1079; lean_object* x_1080; lean_object* x_1081; lean_object* x_1082; lean_object* x_1083; lean_object* x_1084; lean_object* x_1085; 
x_1077 = lean_ctor_get(x_1, 7);
lean_dec(x_1077);
x_1078 = lean_ctor_get(x_1, 6);
lean_dec(x_1078);
x_1079 = lean_ctor_get(x_1, 5);
lean_dec(x_1079);
x_1080 = lean_ctor_get(x_1, 4);
lean_dec(x_1080);
x_1081 = lean_ctor_get(x_1, 3);
lean_dec(x_1081);
x_1082 = lean_ctor_get(x_1, 2);
lean_dec(x_1082);
x_1083 = lean_ctor_get(x_1, 1);
lean_dec(x_1083);
x_1084 = lean_ctor_get(x_1, 0);
lean_dec(x_1084);
lean_inc(x_44);
x_1085 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1085) == 0)
{
uint8_t x_1086; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1086 = !lean_is_exclusive(x_1085);
if (x_1086 == 0)
{
return x_1085;
}
else
{
lean_object* x_1087; lean_object* x_1088; 
x_1087 = lean_ctor_get(x_1085, 0);
lean_inc(x_1087);
lean_dec(x_1085);
x_1088 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1088, 0, x_1087);
return x_1088;
}
}
else
{
lean_object* x_1089; uint64_t x_1090; lean_object* x_1091; 
x_1089 = lean_ctor_get(x_1085, 0);
lean_inc(x_1089);
lean_dec_ref(x_1085);
x_1090 = lean_unbox_uint64(x_1089);
lean_dec(x_1089);
lean_inc_ref(x_38);
x_1091 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_1090);
if (lean_obj_tag(x_1091) == 0)
{
uint8_t x_1092; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1092 = !lean_is_exclusive(x_1091);
if (x_1092 == 0)
{
return x_1091;
}
else
{
lean_object* x_1093; lean_object* x_1094; 
x_1093 = lean_ctor_get(x_1091, 0);
lean_inc(x_1093);
lean_dec(x_1091);
x_1094 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1094, 0, x_1093);
return x_1094;
}
}
else
{
lean_object* x_1095; lean_object* x_1096; 
x_1095 = lean_ctor_get(x_1091, 0);
lean_inc(x_1095);
lean_dec_ref(x_1091);
lean_inc(x_43);
x_1096 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_1096) == 0)
{
uint8_t x_1097; 
lean_dec(x_1095);
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1097 = !lean_is_exclusive(x_1096);
if (x_1097 == 0)
{
return x_1096;
}
else
{
lean_object* x_1098; lean_object* x_1099; 
x_1098 = lean_ctor_get(x_1096, 0);
lean_inc(x_1098);
lean_dec(x_1096);
x_1099 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1099, 0, x_1098);
return x_1099;
}
}
else
{
lean_object* x_1100; uint64_t x_1101; lean_object* x_1102; 
x_1100 = lean_ctor_get(x_1096, 0);
lean_inc(x_1100);
lean_dec_ref(x_1096);
x_1101 = lean_unbox_uint64(x_1100);
lean_dec(x_1100);
x_1102 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_1101, x_1095);
if (lean_obj_tag(x_1102) == 0)
{
uint8_t x_1103; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1103 = !lean_is_exclusive(x_1102);
if (x_1103 == 0)
{
return x_1102;
}
else
{
lean_object* x_1104; lean_object* x_1105; 
x_1104 = lean_ctor_get(x_1102, 0);
lean_inc(x_1104);
lean_dec(x_1102);
x_1105 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1105, 0, x_1104);
return x_1105;
}
}
else
{
uint8_t x_1106; 
x_1106 = !lean_is_exclusive(x_1102);
if (x_1106 == 0)
{
lean_object* x_1107; uint8_t x_1108; 
x_1107 = lean_ctor_get(x_1102, 0);
x_1108 = 40;
lean_ctor_set(x_1, 0, x_1107);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_1108);
lean_ctor_set(x_1102, 0, x_1);
return x_1102;
}
else
{
lean_object* x_1109; uint8_t x_1110; lean_object* x_1111; 
x_1109 = lean_ctor_get(x_1102, 0);
lean_inc(x_1109);
lean_dec(x_1102);
x_1110 = 40;
lean_ctor_set(x_1, 0, x_1109);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_1110);
x_1111 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1111, 0, x_1);
return x_1111;
}
}
}
}
}
}
else
{
lean_object* x_1112; 
lean_dec(x_1);
lean_inc(x_44);
x_1112 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1112) == 0)
{
lean_object* x_1113; lean_object* x_1114; lean_object* x_1115; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1113 = lean_ctor_get(x_1112, 0);
lean_inc(x_1113);
if (lean_is_exclusive(x_1112)) {
 lean_ctor_release(x_1112, 0);
 x_1114 = x_1112;
} else {
 lean_dec_ref(x_1112);
 x_1114 = lean_box(0);
}
if (lean_is_scalar(x_1114)) {
 x_1115 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1115 = x_1114;
}
lean_ctor_set(x_1115, 0, x_1113);
return x_1115;
}
else
{
lean_object* x_1116; uint64_t x_1117; lean_object* x_1118; 
x_1116 = lean_ctor_get(x_1112, 0);
lean_inc(x_1116);
lean_dec_ref(x_1112);
x_1117 = lean_unbox_uint64(x_1116);
lean_dec(x_1116);
lean_inc_ref(x_38);
x_1118 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_1117);
if (lean_obj_tag(x_1118) == 0)
{
lean_object* x_1119; lean_object* x_1120; lean_object* x_1121; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1119 = lean_ctor_get(x_1118, 0);
lean_inc(x_1119);
if (lean_is_exclusive(x_1118)) {
 lean_ctor_release(x_1118, 0);
 x_1120 = x_1118;
} else {
 lean_dec_ref(x_1118);
 x_1120 = lean_box(0);
}
if (lean_is_scalar(x_1120)) {
 x_1121 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1121 = x_1120;
}
lean_ctor_set(x_1121, 0, x_1119);
return x_1121;
}
else
{
lean_object* x_1122; lean_object* x_1123; 
x_1122 = lean_ctor_get(x_1118, 0);
lean_inc(x_1122);
lean_dec_ref(x_1118);
lean_inc(x_43);
x_1123 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_1123) == 0)
{
lean_object* x_1124; lean_object* x_1125; lean_object* x_1126; 
lean_dec(x_1122);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1124 = lean_ctor_get(x_1123, 0);
lean_inc(x_1124);
if (lean_is_exclusive(x_1123)) {
 lean_ctor_release(x_1123, 0);
 x_1125 = x_1123;
} else {
 lean_dec_ref(x_1123);
 x_1125 = lean_box(0);
}
if (lean_is_scalar(x_1125)) {
 x_1126 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1126 = x_1125;
}
lean_ctor_set(x_1126, 0, x_1124);
return x_1126;
}
else
{
lean_object* x_1127; uint64_t x_1128; lean_object* x_1129; 
x_1127 = lean_ctor_get(x_1123, 0);
lean_inc(x_1127);
lean_dec_ref(x_1123);
x_1128 = lean_unbox_uint64(x_1127);
lean_dec(x_1127);
x_1129 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_1128, x_1122);
if (lean_obj_tag(x_1129) == 0)
{
lean_object* x_1130; lean_object* x_1131; lean_object* x_1132; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1130 = lean_ctor_get(x_1129, 0);
lean_inc(x_1130);
if (lean_is_exclusive(x_1129)) {
 lean_ctor_release(x_1129, 0);
 x_1131 = x_1129;
} else {
 lean_dec_ref(x_1129);
 x_1131 = lean_box(0);
}
if (lean_is_scalar(x_1131)) {
 x_1132 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1132 = x_1131;
}
lean_ctor_set(x_1132, 0, x_1130);
return x_1132;
}
else
{
lean_object* x_1133; lean_object* x_1134; uint8_t x_1135; lean_object* x_1136; lean_object* x_1137; 
x_1133 = lean_ctor_get(x_1129, 0);
lean_inc(x_1133);
if (lean_is_exclusive(x_1129)) {
 lean_ctor_release(x_1129, 0);
 x_1134 = x_1129;
} else {
 lean_dec_ref(x_1129);
 x_1134 = lean_box(0);
}
x_1135 = 40;
x_1136 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_1136, 0, x_1133);
lean_ctor_set(x_1136, 1, x_39);
lean_ctor_set(x_1136, 2, x_41);
lean_ctor_set(x_1136, 3, x_43);
lean_ctor_set(x_1136, 4, x_44);
lean_ctor_set(x_1136, 5, x_45);
lean_ctor_set(x_1136, 6, x_46);
lean_ctor_set(x_1136, 7, x_47);
lean_ctor_set_uint64(x_1136, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1136, sizeof(void*)*8 + 8, x_1135);
if (lean_is_scalar(x_1134)) {
 x_1137 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1137 = x_1134;
}
lean_ctor_set(x_1137, 0, x_1136);
return x_1137;
}
}
}
}
}
}
case 40:
{
uint8_t x_1138; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_1138 = !lean_is_exclusive(x_1);
if (x_1138 == 0)
{
lean_object* x_1139; lean_object* x_1140; lean_object* x_1141; lean_object* x_1142; lean_object* x_1143; lean_object* x_1144; lean_object* x_1145; lean_object* x_1146; lean_object* x_1147; 
x_1139 = lean_ctor_get(x_1, 7);
lean_dec(x_1139);
x_1140 = lean_ctor_get(x_1, 6);
lean_dec(x_1140);
x_1141 = lean_ctor_get(x_1, 5);
lean_dec(x_1141);
x_1142 = lean_ctor_get(x_1, 4);
lean_dec(x_1142);
x_1143 = lean_ctor_get(x_1, 3);
lean_dec(x_1143);
x_1144 = lean_ctor_get(x_1, 2);
lean_dec(x_1144);
x_1145 = lean_ctor_get(x_1, 1);
lean_dec(x_1145);
x_1146 = lean_ctor_get(x_1, 0);
lean_dec(x_1146);
lean_inc(x_44);
x_1147 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1147) == 0)
{
uint8_t x_1148; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1148 = !lean_is_exclusive(x_1147);
if (x_1148 == 0)
{
return x_1147;
}
else
{
lean_object* x_1149; lean_object* x_1150; 
x_1149 = lean_ctor_get(x_1147, 0);
lean_inc(x_1149);
lean_dec(x_1147);
x_1150 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1150, 0, x_1149);
return x_1150;
}
}
else
{
uint8_t x_1151; 
x_1151 = !lean_is_exclusive(x_1147);
if (x_1151 == 0)
{
lean_object* x_1152; uint8_t x_1153; lean_object* x_1154; 
x_1152 = lean_ctor_get(x_1147, 0);
x_1153 = 41;
x_1154 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1154, 0, x_1152);
lean_ctor_set(x_1, 3, x_1154);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_1153);
lean_ctor_set(x_1147, 0, x_1);
return x_1147;
}
else
{
lean_object* x_1155; uint8_t x_1156; lean_object* x_1157; lean_object* x_1158; 
x_1155 = lean_ctor_get(x_1147, 0);
lean_inc(x_1155);
lean_dec(x_1147);
x_1156 = 41;
x_1157 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1157, 0, x_1155);
lean_ctor_set(x_1, 3, x_1157);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_1156);
x_1158 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1158, 0, x_1);
return x_1158;
}
}
}
else
{
lean_object* x_1159; 
lean_dec(x_1);
lean_inc(x_44);
x_1159 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1159) == 0)
{
lean_object* x_1160; lean_object* x_1161; lean_object* x_1162; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1160 = lean_ctor_get(x_1159, 0);
lean_inc(x_1160);
if (lean_is_exclusive(x_1159)) {
 lean_ctor_release(x_1159, 0);
 x_1161 = x_1159;
} else {
 lean_dec_ref(x_1159);
 x_1161 = lean_box(0);
}
if (lean_is_scalar(x_1161)) {
 x_1162 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1162 = x_1161;
}
lean_ctor_set(x_1162, 0, x_1160);
return x_1162;
}
else
{
lean_object* x_1163; lean_object* x_1164; uint8_t x_1165; lean_object* x_1166; lean_object* x_1167; lean_object* x_1168; 
x_1163 = lean_ctor_get(x_1159, 0);
lean_inc(x_1163);
if (lean_is_exclusive(x_1159)) {
 lean_ctor_release(x_1159, 0);
 x_1164 = x_1159;
} else {
 lean_dec_ref(x_1159);
 x_1164 = lean_box(0);
}
x_1165 = 41;
x_1166 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1166, 0, x_1163);
x_1167 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_1167, 0, x_38);
lean_ctor_set(x_1167, 1, x_39);
lean_ctor_set(x_1167, 2, x_41);
lean_ctor_set(x_1167, 3, x_1166);
lean_ctor_set(x_1167, 4, x_44);
lean_ctor_set(x_1167, 5, x_45);
lean_ctor_set(x_1167, 6, x_46);
lean_ctor_set(x_1167, 7, x_47);
lean_ctor_set_uint64(x_1167, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1167, sizeof(void*)*8 + 8, x_1165);
if (lean_is_scalar(x_1164)) {
 x_1168 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1168 = x_1164;
}
lean_ctor_set(x_1168, 0, x_1167);
return x_1168;
}
}
}
case 41:
{
uint8_t x_1169; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_1169 = !lean_is_exclusive(x_1);
if (x_1169 == 0)
{
lean_object* x_1170; lean_object* x_1171; lean_object* x_1172; lean_object* x_1173; lean_object* x_1174; lean_object* x_1175; lean_object* x_1176; lean_object* x_1177; lean_object* x_1178; 
x_1170 = lean_ctor_get(x_1, 7);
lean_dec(x_1170);
x_1171 = lean_ctor_get(x_1, 6);
lean_dec(x_1171);
x_1172 = lean_ctor_get(x_1, 5);
lean_dec(x_1172);
x_1173 = lean_ctor_get(x_1, 4);
lean_dec(x_1173);
x_1174 = lean_ctor_get(x_1, 3);
lean_dec(x_1174);
x_1175 = lean_ctor_get(x_1, 2);
lean_dec(x_1175);
x_1176 = lean_ctor_get(x_1, 1);
lean_dec(x_1176);
x_1177 = lean_ctor_get(x_1, 0);
lean_dec(x_1177);
x_1178 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1178) == 0)
{
uint8_t x_1179; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1179 = !lean_is_exclusive(x_1178);
if (x_1179 == 0)
{
return x_1178;
}
else
{
lean_object* x_1180; lean_object* x_1181; 
x_1180 = lean_ctor_get(x_1178, 0);
lean_inc(x_1180);
lean_dec(x_1178);
x_1181 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1181, 0, x_1180);
return x_1181;
}
}
else
{
uint8_t x_1182; 
x_1182 = !lean_is_exclusive(x_1178);
if (x_1182 == 0)
{
lean_object* x_1183; uint8_t x_1184; uint64_t x_1185; uint64_t x_1186; uint64_t x_1187; uint64_t x_1188; lean_object* x_1189; lean_object* x_1190; 
x_1183 = lean_ctor_get(x_1178, 0);
x_1184 = 36;
x_1185 = 1;
x_1186 = lean_unbox_uint64(x_1183);
lean_dec(x_1183);
x_1187 = lean_uint64_shift_left(x_1186, x_1185);
x_1188 = lean_uint64_add(x_1187, x_1185);
x_1189 = lean_box_uint64(x_1188);
x_1190 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1190, 0, x_1189);
lean_ctor_set(x_1, 4, x_1190);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_1184);
lean_ctor_set(x_1178, 0, x_1);
return x_1178;
}
else
{
lean_object* x_1191; uint8_t x_1192; uint64_t x_1193; uint64_t x_1194; uint64_t x_1195; uint64_t x_1196; lean_object* x_1197; lean_object* x_1198; lean_object* x_1199; 
x_1191 = lean_ctor_get(x_1178, 0);
lean_inc(x_1191);
lean_dec(x_1178);
x_1192 = 36;
x_1193 = 1;
x_1194 = lean_unbox_uint64(x_1191);
lean_dec(x_1191);
x_1195 = lean_uint64_shift_left(x_1194, x_1193);
x_1196 = lean_uint64_add(x_1195, x_1193);
x_1197 = lean_box_uint64(x_1196);
x_1198 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1198, 0, x_1197);
lean_ctor_set(x_1, 4, x_1198);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_1192);
x_1199 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1199, 0, x_1);
return x_1199;
}
}
}
else
{
lean_object* x_1200; 
lean_dec(x_1);
x_1200 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1200) == 0)
{
lean_object* x_1201; lean_object* x_1202; lean_object* x_1203; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1201 = lean_ctor_get(x_1200, 0);
lean_inc(x_1201);
if (lean_is_exclusive(x_1200)) {
 lean_ctor_release(x_1200, 0);
 x_1202 = x_1200;
} else {
 lean_dec_ref(x_1200);
 x_1202 = lean_box(0);
}
if (lean_is_scalar(x_1202)) {
 x_1203 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1203 = x_1202;
}
lean_ctor_set(x_1203, 0, x_1201);
return x_1203;
}
else
{
lean_object* x_1204; lean_object* x_1205; uint8_t x_1206; uint64_t x_1207; uint64_t x_1208; uint64_t x_1209; uint64_t x_1210; lean_object* x_1211; lean_object* x_1212; lean_object* x_1213; lean_object* x_1214; 
x_1204 = lean_ctor_get(x_1200, 0);
lean_inc(x_1204);
if (lean_is_exclusive(x_1200)) {
 lean_ctor_release(x_1200, 0);
 x_1205 = x_1200;
} else {
 lean_dec_ref(x_1200);
 x_1205 = lean_box(0);
}
x_1206 = 36;
x_1207 = 1;
x_1208 = lean_unbox_uint64(x_1204);
lean_dec(x_1204);
x_1209 = lean_uint64_shift_left(x_1208, x_1207);
x_1210 = lean_uint64_add(x_1209, x_1207);
x_1211 = lean_box_uint64(x_1210);
x_1212 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1212, 0, x_1211);
x_1213 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_1213, 0, x_38);
lean_ctor_set(x_1213, 1, x_39);
lean_ctor_set(x_1213, 2, x_41);
lean_ctor_set(x_1213, 3, x_43);
lean_ctor_set(x_1213, 4, x_1212);
lean_ctor_set(x_1213, 5, x_45);
lean_ctor_set(x_1213, 6, x_46);
lean_ctor_set(x_1213, 7, x_47);
lean_ctor_set_uint64(x_1213, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1213, sizeof(void*)*8 + 8, x_1206);
if (lean_is_scalar(x_1205)) {
 x_1214 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1214 = x_1205;
}
lean_ctor_set(x_1214, 0, x_1213);
return x_1214;
}
}
}
case 42:
{
uint8_t x_1215; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_1215 = !lean_is_exclusive(x_1);
if (x_1215 == 0)
{
lean_object* x_1216; lean_object* x_1217; lean_object* x_1218; lean_object* x_1219; lean_object* x_1220; lean_object* x_1221; lean_object* x_1222; lean_object* x_1223; lean_object* x_1224; 
x_1216 = lean_ctor_get(x_1, 7);
lean_dec(x_1216);
x_1217 = lean_ctor_get(x_1, 6);
lean_dec(x_1217);
x_1218 = lean_ctor_get(x_1, 5);
lean_dec(x_1218);
x_1219 = lean_ctor_get(x_1, 4);
lean_dec(x_1219);
x_1220 = lean_ctor_get(x_1, 3);
lean_dec(x_1220);
x_1221 = lean_ctor_get(x_1, 2);
lean_dec(x_1221);
x_1222 = lean_ctor_get(x_1, 1);
lean_dec(x_1222);
x_1223 = lean_ctor_get(x_1, 0);
lean_dec(x_1223);
lean_inc(x_45);
x_1224 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_45);
if (lean_obj_tag(x_1224) == 0)
{
uint8_t x_1225; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1225 = !lean_is_exclusive(x_1224);
if (x_1225 == 0)
{
return x_1224;
}
else
{
lean_object* x_1226; lean_object* x_1227; 
x_1226 = lean_ctor_get(x_1224, 0);
lean_inc(x_1226);
lean_dec(x_1224);
x_1227 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1227, 0, x_1226);
return x_1227;
}
}
else
{
lean_object* x_1228; uint64_t x_1229; lean_object* x_1230; 
x_1228 = lean_ctor_get(x_1224, 0);
lean_inc(x_1228);
lean_dec_ref(x_1224);
x_1229 = lean_unbox_uint64(x_1228);
lean_dec(x_1228);
lean_inc_ref(x_38);
x_1230 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_1229);
if (lean_obj_tag(x_1230) == 0)
{
uint8_t x_1231; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1231 = !lean_is_exclusive(x_1230);
if (x_1231 == 0)
{
return x_1230;
}
else
{
lean_object* x_1232; lean_object* x_1233; 
x_1232 = lean_ctor_get(x_1230, 0);
lean_inc(x_1232);
lean_dec(x_1230);
x_1233 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1233, 0, x_1232);
return x_1233;
}
}
else
{
lean_object* x_1234; lean_object* x_1235; 
x_1234 = lean_ctor_get(x_1230, 0);
lean_inc(x_1234);
lean_dec_ref(x_1230);
lean_inc(x_43);
x_1235 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_1235) == 0)
{
uint8_t x_1236; 
lean_dec(x_1234);
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1236 = !lean_is_exclusive(x_1235);
if (x_1236 == 0)
{
return x_1235;
}
else
{
lean_object* x_1237; lean_object* x_1238; 
x_1237 = lean_ctor_get(x_1235, 0);
lean_inc(x_1237);
lean_dec(x_1235);
x_1238 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1238, 0, x_1237);
return x_1238;
}
}
else
{
lean_object* x_1239; uint64_t x_1240; lean_object* x_1241; 
x_1239 = lean_ctor_get(x_1235, 0);
lean_inc(x_1239);
lean_dec_ref(x_1235);
x_1240 = lean_unbox_uint64(x_1239);
lean_dec(x_1239);
x_1241 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_1240, x_1234);
if (lean_obj_tag(x_1241) == 0)
{
uint8_t x_1242; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1242 = !lean_is_exclusive(x_1241);
if (x_1242 == 0)
{
return x_1241;
}
else
{
lean_object* x_1243; lean_object* x_1244; 
x_1243 = lean_ctor_get(x_1241, 0);
lean_inc(x_1243);
lean_dec(x_1241);
x_1244 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1244, 0, x_1243);
return x_1244;
}
}
else
{
uint8_t x_1245; 
x_1245 = !lean_is_exclusive(x_1241);
if (x_1245 == 0)
{
lean_object* x_1246; uint8_t x_1247; 
x_1246 = lean_ctor_get(x_1241, 0);
x_1247 = 43;
lean_ctor_set(x_1, 0, x_1246);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_1247);
lean_ctor_set(x_1241, 0, x_1);
return x_1241;
}
else
{
lean_object* x_1248; uint8_t x_1249; lean_object* x_1250; 
x_1248 = lean_ctor_get(x_1241, 0);
lean_inc(x_1248);
lean_dec(x_1241);
x_1249 = 43;
lean_ctor_set(x_1, 0, x_1248);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_1249);
x_1250 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1250, 0, x_1);
return x_1250;
}
}
}
}
}
}
else
{
lean_object* x_1251; 
lean_dec(x_1);
lean_inc(x_45);
x_1251 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_45);
if (lean_obj_tag(x_1251) == 0)
{
lean_object* x_1252; lean_object* x_1253; lean_object* x_1254; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1252 = lean_ctor_get(x_1251, 0);
lean_inc(x_1252);
if (lean_is_exclusive(x_1251)) {
 lean_ctor_release(x_1251, 0);
 x_1253 = x_1251;
} else {
 lean_dec_ref(x_1251);
 x_1253 = lean_box(0);
}
if (lean_is_scalar(x_1253)) {
 x_1254 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1254 = x_1253;
}
lean_ctor_set(x_1254, 0, x_1252);
return x_1254;
}
else
{
lean_object* x_1255; uint64_t x_1256; lean_object* x_1257; 
x_1255 = lean_ctor_get(x_1251, 0);
lean_inc(x_1255);
lean_dec_ref(x_1251);
x_1256 = lean_unbox_uint64(x_1255);
lean_dec(x_1255);
lean_inc_ref(x_38);
x_1257 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_1256);
if (lean_obj_tag(x_1257) == 0)
{
lean_object* x_1258; lean_object* x_1259; lean_object* x_1260; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1258 = lean_ctor_get(x_1257, 0);
lean_inc(x_1258);
if (lean_is_exclusive(x_1257)) {
 lean_ctor_release(x_1257, 0);
 x_1259 = x_1257;
} else {
 lean_dec_ref(x_1257);
 x_1259 = lean_box(0);
}
if (lean_is_scalar(x_1259)) {
 x_1260 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1260 = x_1259;
}
lean_ctor_set(x_1260, 0, x_1258);
return x_1260;
}
else
{
lean_object* x_1261; lean_object* x_1262; 
x_1261 = lean_ctor_get(x_1257, 0);
lean_inc(x_1261);
lean_dec_ref(x_1257);
lean_inc(x_43);
x_1262 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_1262) == 0)
{
lean_object* x_1263; lean_object* x_1264; lean_object* x_1265; 
lean_dec(x_1261);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1263 = lean_ctor_get(x_1262, 0);
lean_inc(x_1263);
if (lean_is_exclusive(x_1262)) {
 lean_ctor_release(x_1262, 0);
 x_1264 = x_1262;
} else {
 lean_dec_ref(x_1262);
 x_1264 = lean_box(0);
}
if (lean_is_scalar(x_1264)) {
 x_1265 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1265 = x_1264;
}
lean_ctor_set(x_1265, 0, x_1263);
return x_1265;
}
else
{
lean_object* x_1266; uint64_t x_1267; lean_object* x_1268; 
x_1266 = lean_ctor_get(x_1262, 0);
lean_inc(x_1266);
lean_dec_ref(x_1262);
x_1267 = lean_unbox_uint64(x_1266);
lean_dec(x_1266);
x_1268 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_1267, x_1261);
if (lean_obj_tag(x_1268) == 0)
{
lean_object* x_1269; lean_object* x_1270; lean_object* x_1271; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1269 = lean_ctor_get(x_1268, 0);
lean_inc(x_1269);
if (lean_is_exclusive(x_1268)) {
 lean_ctor_release(x_1268, 0);
 x_1270 = x_1268;
} else {
 lean_dec_ref(x_1268);
 x_1270 = lean_box(0);
}
if (lean_is_scalar(x_1270)) {
 x_1271 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1271 = x_1270;
}
lean_ctor_set(x_1271, 0, x_1269);
return x_1271;
}
else
{
lean_object* x_1272; lean_object* x_1273; uint8_t x_1274; lean_object* x_1275; lean_object* x_1276; 
x_1272 = lean_ctor_get(x_1268, 0);
lean_inc(x_1272);
if (lean_is_exclusive(x_1268)) {
 lean_ctor_release(x_1268, 0);
 x_1273 = x_1268;
} else {
 lean_dec_ref(x_1268);
 x_1273 = lean_box(0);
}
x_1274 = 43;
x_1275 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_1275, 0, x_1272);
lean_ctor_set(x_1275, 1, x_39);
lean_ctor_set(x_1275, 2, x_41);
lean_ctor_set(x_1275, 3, x_43);
lean_ctor_set(x_1275, 4, x_44);
lean_ctor_set(x_1275, 5, x_45);
lean_ctor_set(x_1275, 6, x_46);
lean_ctor_set(x_1275, 7, x_47);
lean_ctor_set_uint64(x_1275, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1275, sizeof(void*)*8 + 8, x_1274);
if (lean_is_scalar(x_1273)) {
 x_1276 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1276 = x_1273;
}
lean_ctor_set(x_1276, 0, x_1275);
return x_1276;
}
}
}
}
}
}
case 43:
{
lean_object* x_1277; 
lean_free_object(x_48);
lean_dec_ref(x_1);
x_1277 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__4, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__4_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__4);
return x_1277;
}
default: 
{
uint8_t x_1278; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
lean_free_object(x_48);
x_1278 = !lean_is_exclusive(x_1);
if (x_1278 == 0)
{
lean_object* x_1279; lean_object* x_1280; lean_object* x_1281; lean_object* x_1282; lean_object* x_1283; lean_object* x_1284; lean_object* x_1285; lean_object* x_1286; lean_object* x_1287; lean_object* x_1288; 
x_1279 = lean_ctor_get(x_1, 7);
lean_dec(x_1279);
x_1280 = lean_ctor_get(x_1, 6);
lean_dec(x_1280);
x_1281 = lean_ctor_get(x_1, 5);
lean_dec(x_1281);
x_1282 = lean_ctor_get(x_1, 4);
lean_dec(x_1282);
x_1283 = lean_ctor_get(x_1, 3);
lean_dec(x_1283);
x_1284 = lean_ctor_get(x_1, 2);
lean_dec(x_1284);
x_1285 = lean_ctor_get(x_1, 1);
lean_dec(x_1285);
x_1286 = lean_ctor_get(x_1, 0);
lean_dec(x_1286);
x_1287 = lean_box(0);
x_1288 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_setNext(x_38, x_41, x_1287);
if (lean_obj_tag(x_1288) == 0)
{
uint8_t x_1289; 
lean_free_object(x_1);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1289 = !lean_is_exclusive(x_1288);
if (x_1289 == 0)
{
return x_1288;
}
else
{
lean_object* x_1290; lean_object* x_1291; 
x_1290 = lean_ctor_get(x_1288, 0);
lean_inc(x_1290);
lean_dec(x_1288);
x_1291 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_1291, 0, x_1290);
return x_1291;
}
}
else
{
uint8_t x_1292; 
x_1292 = !lean_is_exclusive(x_1288);
if (x_1292 == 0)
{
lean_object* x_1293; uint8_t x_1294; 
x_1293 = lean_ctor_get(x_1288, 0);
x_1294 = 43;
lean_ctor_set(x_1, 0, x_1293);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_1294);
lean_ctor_set(x_1288, 0, x_1);
return x_1288;
}
else
{
lean_object* x_1295; uint8_t x_1296; lean_object* x_1297; 
x_1295 = lean_ctor_get(x_1288, 0);
lean_inc(x_1295);
lean_dec(x_1288);
x_1296 = 43;
lean_ctor_set(x_1, 0, x_1295);
lean_ctor_set_uint8(x_1, sizeof(void*)*8 + 8, x_1296);
x_1297 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1297, 0, x_1);
return x_1297;
}
}
}
else
{
lean_object* x_1298; lean_object* x_1299; 
lean_dec(x_1);
x_1298 = lean_box(0);
x_1299 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_setNext(x_38, x_41, x_1298);
if (lean_obj_tag(x_1299) == 0)
{
lean_object* x_1300; lean_object* x_1301; lean_object* x_1302; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1300 = lean_ctor_get(x_1299, 0);
lean_inc(x_1300);
if (lean_is_exclusive(x_1299)) {
 lean_ctor_release(x_1299, 0);
 x_1301 = x_1299;
} else {
 lean_dec_ref(x_1299);
 x_1301 = lean_box(0);
}
if (lean_is_scalar(x_1301)) {
 x_1302 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1302 = x_1301;
}
lean_ctor_set(x_1302, 0, x_1300);
return x_1302;
}
else
{
lean_object* x_1303; lean_object* x_1304; uint8_t x_1305; lean_object* x_1306; lean_object* x_1307; 
x_1303 = lean_ctor_get(x_1299, 0);
lean_inc(x_1303);
if (lean_is_exclusive(x_1299)) {
 lean_ctor_release(x_1299, 0);
 x_1304 = x_1299;
} else {
 lean_dec_ref(x_1299);
 x_1304 = lean_box(0);
}
x_1305 = 43;
x_1306 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_1306, 0, x_1303);
lean_ctor_set(x_1306, 1, x_39);
lean_ctor_set(x_1306, 2, x_41);
lean_ctor_set(x_1306, 3, x_43);
lean_ctor_set(x_1306, 4, x_44);
lean_ctor_set(x_1306, 5, x_45);
lean_ctor_set(x_1306, 6, x_46);
lean_ctor_set(x_1306, 7, x_47);
lean_ctor_set_uint64(x_1306, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1306, sizeof(void*)*8 + 8, x_1305);
if (lean_is_scalar(x_1304)) {
 x_1307 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1307 = x_1304;
}
lean_ctor_set(x_1307, 0, x_1306);
return x_1307;
}
}
}
}
}
else
{
lean_dec(x_48);
switch (x_42) {
case 0:
{
lean_object* x_1308; 
lean_inc_ref(x_1);
x_1308 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent(x_1);
if (lean_obj_tag(x_1308) == 0)
{
lean_object* x_1309; lean_object* x_1310; lean_object* x_1311; 
lean_dec_ref(x_1);
x_1309 = lean_ctor_get(x_1308, 0);
lean_inc(x_1309);
if (lean_is_exclusive(x_1308)) {
 lean_ctor_release(x_1308, 0);
 x_1310 = x_1308;
} else {
 lean_dec_ref(x_1308);
 x_1310 = lean_box(0);
}
if (lean_is_scalar(x_1310)) {
 x_1311 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1311 = x_1310;
}
lean_ctor_set(x_1311, 0, x_1309);
return x_1311;
}
else
{
uint64_t x_1312; uint8_t x_1313; 
lean_dec_ref(x_1308);
x_1312 = 0;
x_1313 = lean_uint64_dec_eq(x_40, x_1312);
if (x_1313 == 0)
{
uint8_t x_1314; 
x_1314 = 4;
x_30 = x_1314;
goto block_33;
}
else
{
uint8_t x_1315; 
x_1315 = 1;
x_30 = x_1315;
goto block_33;
}
}
}
case 1:
{
lean_object* x_1316; uint64_t x_1317; uint64_t x_1318; uint8_t x_1319; lean_object* x_1320; lean_object* x_1321; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1316 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1316 = lean_box(0);
}
x_1317 = 1;
x_1318 = lean_uint64_add(x_40, x_1317);
x_1319 = 2;
if (lean_is_scalar(x_1316)) {
 x_1320 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1320 = x_1316;
}
lean_ctor_set(x_1320, 0, x_38);
lean_ctor_set(x_1320, 1, x_39);
lean_ctor_set(x_1320, 2, x_41);
lean_ctor_set(x_1320, 3, x_43);
lean_ctor_set(x_1320, 4, x_44);
lean_ctor_set(x_1320, 5, x_45);
lean_ctor_set(x_1320, 6, x_46);
lean_ctor_set(x_1320, 7, x_47);
lean_ctor_set_uint64(x_1320, sizeof(void*)*8, x_1318);
lean_ctor_set_uint8(x_1320, sizeof(void*)*8 + 8, x_1319);
x_1321 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1321, 0, x_1320);
return x_1321;
}
case 2:
{
lean_object* x_1322; uint64_t x_1323; lean_object* x_1324; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1322 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1322 = lean_box(0);
}
x_1323 = 0;
lean_inc(x_41);
x_1324 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_1323, x_41);
if (lean_obj_tag(x_1324) == 0)
{
lean_object* x_1325; lean_object* x_1326; lean_object* x_1327; 
lean_dec(x_1322);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1325 = lean_ctor_get(x_1324, 0);
lean_inc(x_1325);
if (lean_is_exclusive(x_1324)) {
 lean_ctor_release(x_1324, 0);
 x_1326 = x_1324;
} else {
 lean_dec_ref(x_1324);
 x_1326 = lean_box(0);
}
if (lean_is_scalar(x_1326)) {
 x_1327 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1327 = x_1326;
}
lean_ctor_set(x_1327, 0, x_1325);
return x_1327;
}
else
{
lean_object* x_1328; lean_object* x_1329; uint8_t x_1330; lean_object* x_1331; lean_object* x_1332; 
x_1328 = lean_ctor_get(x_1324, 0);
lean_inc(x_1328);
if (lean_is_exclusive(x_1324)) {
 lean_ctor_release(x_1324, 0);
 x_1329 = x_1324;
} else {
 lean_dec_ref(x_1324);
 x_1329 = lean_box(0);
}
x_1330 = 3;
if (lean_is_scalar(x_1322)) {
 x_1331 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1331 = x_1322;
}
lean_ctor_set(x_1331, 0, x_1328);
lean_ctor_set(x_1331, 1, x_39);
lean_ctor_set(x_1331, 2, x_41);
lean_ctor_set(x_1331, 3, x_43);
lean_ctor_set(x_1331, 4, x_44);
lean_ctor_set(x_1331, 5, x_45);
lean_ctor_set(x_1331, 6, x_46);
lean_ctor_set(x_1331, 7, x_47);
lean_ctor_set_uint64(x_1331, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1331, sizeof(void*)*8 + 8, x_1330);
if (lean_is_scalar(x_1329)) {
 x_1332 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1332 = x_1329;
}
lean_ctor_set(x_1332, 0, x_1331);
return x_1332;
}
}
case 4:
{
lean_object* x_1333; 
lean_inc_ref(x_38);
x_1333 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_mono(x_38, x_41);
if (lean_obj_tag(x_1333) == 0)
{
lean_object* x_1334; lean_object* x_1335; lean_object* x_1336; 
lean_dec_ref(x_1);
x_1334 = lean_ctor_get(x_1333, 0);
lean_inc(x_1334);
if (lean_is_exclusive(x_1333)) {
 lean_ctor_release(x_1333, 0);
 x_1335 = x_1333;
} else {
 lean_dec_ref(x_1333);
 x_1335 = lean_box(0);
}
if (lean_is_scalar(x_1335)) {
 x_1336 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1336 = x_1335;
}
lean_ctor_set(x_1336, 0, x_1334);
return x_1336;
}
else
{
lean_object* x_1337; uint64_t x_1338; lean_object* x_1339; 
x_1337 = lean_ctor_get(x_1333, 0);
lean_inc(x_1337);
lean_dec_ref(x_1333);
x_1338 = 0;
lean_inc_ref(x_38);
x_1339 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(x_38, x_39, x_1338);
if (lean_obj_tag(x_1339) == 0)
{
lean_object* x_1340; lean_object* x_1341; lean_object* x_1342; 
lean_dec(x_1337);
lean_dec_ref(x_1);
x_1340 = lean_ctor_get(x_1339, 0);
lean_inc(x_1340);
if (lean_is_exclusive(x_1339)) {
 lean_ctor_release(x_1339, 0);
 x_1341 = x_1339;
} else {
 lean_dec_ref(x_1339);
 x_1341 = lean_box(0);
}
if (lean_is_scalar(x_1341)) {
 x_1342 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1342 = x_1341;
}
lean_ctor_set(x_1342, 0, x_1340);
return x_1342;
}
else
{
lean_object* x_1343; uint64_t x_1344; uint64_t x_1345; uint8_t x_1346; 
x_1343 = lean_ctor_get(x_1339, 0);
lean_inc(x_1343);
lean_dec_ref(x_1339);
x_1344 = lean_unbox_uint64(x_1337);
lean_dec(x_1337);
x_1345 = lean_unbox_uint64(x_1343);
lean_dec(x_1343);
x_1346 = lean_int64_dec_eq(x_1344, x_1345);
if (x_1346 == 0)
{
uint8_t x_1347; 
x_1347 = 7;
x_26 = x_1347;
goto block_29;
}
else
{
uint8_t x_1348; 
x_1348 = 5;
x_26 = x_1348;
goto block_29;
}
}
}
}
case 5:
{
lean_object* x_1349; uint64_t x_1350; lean_object* x_1351; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1349 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1349 = lean_box(0);
}
x_1350 = 0;
lean_inc_ref(x_38);
x_1351 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_1350);
if (lean_obj_tag(x_1351) == 0)
{
lean_object* x_1352; lean_object* x_1353; lean_object* x_1354; 
lean_dec(x_1349);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1352 = lean_ctor_get(x_1351, 0);
lean_inc(x_1352);
if (lean_is_exclusive(x_1351)) {
 lean_ctor_release(x_1351, 0);
 x_1353 = x_1351;
} else {
 lean_dec_ref(x_1351);
 x_1353 = lean_box(0);
}
if (lean_is_scalar(x_1353)) {
 x_1354 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1354 = x_1353;
}
lean_ctor_set(x_1354, 0, x_1352);
return x_1354;
}
else
{
lean_object* x_1355; lean_object* x_1356; 
x_1355 = lean_ctor_get(x_1351, 0);
lean_inc(x_1355);
lean_dec_ref(x_1351);
x_1356 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_setNext(x_38, x_41, x_1355);
if (lean_obj_tag(x_1356) == 0)
{
lean_object* x_1357; lean_object* x_1358; lean_object* x_1359; 
lean_dec(x_1349);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1357 = lean_ctor_get(x_1356, 0);
lean_inc(x_1357);
if (lean_is_exclusive(x_1356)) {
 lean_ctor_release(x_1356, 0);
 x_1358 = x_1356;
} else {
 lean_dec_ref(x_1356);
 x_1358 = lean_box(0);
}
if (lean_is_scalar(x_1358)) {
 x_1359 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1359 = x_1358;
}
lean_ctor_set(x_1359, 0, x_1357);
return x_1359;
}
else
{
lean_object* x_1360; lean_object* x_1361; uint8_t x_1362; lean_object* x_1363; lean_object* x_1364; 
x_1360 = lean_ctor_get(x_1356, 0);
lean_inc(x_1360);
if (lean_is_exclusive(x_1356)) {
 lean_ctor_release(x_1356, 0);
 x_1361 = x_1356;
} else {
 lean_dec_ref(x_1356);
 x_1361 = lean_box(0);
}
x_1362 = 6;
if (lean_is_scalar(x_1349)) {
 x_1363 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1363 = x_1349;
}
lean_ctor_set(x_1363, 0, x_1360);
lean_ctor_set(x_1363, 1, x_39);
lean_ctor_set(x_1363, 2, x_41);
lean_ctor_set(x_1363, 3, x_43);
lean_ctor_set(x_1363, 4, x_44);
lean_ctor_set(x_1363, 5, x_45);
lean_ctor_set(x_1363, 6, x_46);
lean_ctor_set(x_1363, 7, x_47);
lean_ctor_set_uint64(x_1363, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1363, sizeof(void*)*8 + 8, x_1362);
if (lean_is_scalar(x_1361)) {
 x_1364 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1364 = x_1361;
}
lean_ctor_set(x_1364, 0, x_1363);
return x_1364;
}
}
}
case 6:
{
lean_object* x_1365; uint64_t x_1366; lean_object* x_1367; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1365 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1365 = lean_box(0);
}
x_1366 = 0;
lean_inc(x_41);
x_1367 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_1366, x_41);
if (lean_obj_tag(x_1367) == 0)
{
lean_object* x_1368; lean_object* x_1369; lean_object* x_1370; 
lean_dec(x_1365);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1368 = lean_ctor_get(x_1367, 0);
lean_inc(x_1368);
if (lean_is_exclusive(x_1367)) {
 lean_ctor_release(x_1367, 0);
 x_1369 = x_1367;
} else {
 lean_dec_ref(x_1367);
 x_1369 = lean_box(0);
}
if (lean_is_scalar(x_1369)) {
 x_1370 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1370 = x_1369;
}
lean_ctor_set(x_1370, 0, x_1368);
return x_1370;
}
else
{
lean_object* x_1371; lean_object* x_1372; uint8_t x_1373; lean_object* x_1374; lean_object* x_1375; 
x_1371 = lean_ctor_get(x_1367, 0);
lean_inc(x_1371);
if (lean_is_exclusive(x_1367)) {
 lean_ctor_release(x_1367, 0);
 x_1372 = x_1367;
} else {
 lean_dec_ref(x_1367);
 x_1372 = lean_box(0);
}
x_1373 = 43;
if (lean_is_scalar(x_1365)) {
 x_1374 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1374 = x_1365;
}
lean_ctor_set(x_1374, 0, x_1371);
lean_ctor_set(x_1374, 1, x_39);
lean_ctor_set(x_1374, 2, x_41);
lean_ctor_set(x_1374, 3, x_43);
lean_ctor_set(x_1374, 4, x_44);
lean_ctor_set(x_1374, 5, x_45);
lean_ctor_set(x_1374, 6, x_46);
lean_ctor_set(x_1374, 7, x_47);
lean_ctor_set_uint64(x_1374, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1374, sizeof(void*)*8 + 8, x_1373);
if (lean_is_scalar(x_1372)) {
 x_1375 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1375 = x_1372;
}
lean_ctor_set(x_1375, 0, x_1374);
return x_1375;
}
}
case 7:
{
lean_object* x_1376; 
lean_inc_ref(x_38);
x_1376 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_mono(x_38, x_41);
if (lean_obj_tag(x_1376) == 0)
{
lean_object* x_1377; lean_object* x_1378; lean_object* x_1379; 
lean_dec_ref(x_1);
x_1377 = lean_ctor_get(x_1376, 0);
lean_inc(x_1377);
if (lean_is_exclusive(x_1376)) {
 lean_ctor_release(x_1376, 0);
 x_1378 = x_1376;
} else {
 lean_dec_ref(x_1376);
 x_1378 = lean_box(0);
}
if (lean_is_scalar(x_1378)) {
 x_1379 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1379 = x_1378;
}
lean_ctor_set(x_1379, 0, x_1377);
return x_1379;
}
else
{
lean_object* x_1380; uint64_t x_1381; lean_object* x_1382; 
x_1380 = lean_ctor_get(x_1376, 0);
lean_inc(x_1380);
lean_dec_ref(x_1376);
x_1381 = 0;
lean_inc_ref(x_38);
x_1382 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(x_38, x_39, x_1381);
if (lean_obj_tag(x_1382) == 0)
{
lean_object* x_1383; lean_object* x_1384; lean_object* x_1385; 
lean_dec(x_1380);
lean_dec_ref(x_1);
x_1383 = lean_ctor_get(x_1382, 0);
lean_inc(x_1383);
if (lean_is_exclusive(x_1382)) {
 lean_ctor_release(x_1382, 0);
 x_1384 = x_1382;
} else {
 lean_dec_ref(x_1382);
 x_1384 = lean_box(0);
}
if (lean_is_scalar(x_1384)) {
 x_1385 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1385 = x_1384;
}
lean_ctor_set(x_1385, 0, x_1383);
return x_1385;
}
else
{
lean_object* x_1386; uint64_t x_1387; uint64_t x_1388; uint8_t x_1389; 
x_1386 = lean_ctor_get(x_1382, 0);
lean_inc(x_1386);
lean_dec_ref(x_1382);
x_1387 = lean_unbox_uint64(x_1386);
lean_dec(x_1386);
x_1388 = lean_unbox_uint64(x_1380);
lean_dec(x_1380);
x_1389 = lean_int64_dec_lt(x_1387, x_1388);
if (x_1389 == 0)
{
uint8_t x_1390; 
x_1390 = 17;
x_22 = x_1390;
goto block_25;
}
else
{
uint8_t x_1391; 
x_1391 = 8;
x_22 = x_1391;
goto block_25;
}
}
}
}
case 8:
{
lean_object* x_1392; uint8_t x_1393; lean_object* x_1394; lean_object* x_1395; lean_object* x_1396; lean_object* x_1397; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1392 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1392 = lean_box(0);
}
x_1393 = 9;
x_1394 = lean_box_uint64(x_40);
x_1395 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1395, 0, x_1394);
if (lean_is_scalar(x_1392)) {
 x_1396 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1396 = x_1392;
}
lean_ctor_set(x_1396, 0, x_38);
lean_ctor_set(x_1396, 1, x_39);
lean_ctor_set(x_1396, 2, x_41);
lean_ctor_set(x_1396, 3, x_1395);
lean_ctor_set(x_1396, 4, x_44);
lean_ctor_set(x_1396, 5, x_45);
lean_ctor_set(x_1396, 6, x_46);
lean_ctor_set(x_1396, 7, x_47);
lean_ctor_set_uint64(x_1396, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1396, sizeof(void*)*8 + 8, x_1393);
x_1397 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1397, 0, x_1396);
return x_1397;
}
case 9:
{
lean_object* x_1398; uint64_t x_1399; uint64_t x_1400; uint8_t x_1401; lean_object* x_1402; lean_object* x_1403; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1398 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1398 = lean_box(0);
}
x_1399 = 1;
x_1400 = lean_uint64_add(x_40, x_1399);
x_1401 = 10;
if (lean_is_scalar(x_1398)) {
 x_1402 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1402 = x_1398;
}
lean_ctor_set(x_1402, 0, x_38);
lean_ctor_set(x_1402, 1, x_39);
lean_ctor_set(x_1402, 2, x_41);
lean_ctor_set(x_1402, 3, x_43);
lean_ctor_set(x_1402, 4, x_44);
lean_ctor_set(x_1402, 5, x_45);
lean_ctor_set(x_1402, 6, x_46);
lean_ctor_set(x_1402, 7, x_47);
lean_ctor_set_uint64(x_1402, sizeof(void*)*8, x_1400);
lean_ctor_set_uint8(x_1402, sizeof(void*)*8 + 8, x_1401);
x_1403 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1403, 0, x_1402);
return x_1403;
}
case 10:
{
lean_object* x_1404; lean_object* x_1405; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1404 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1404 = lean_box(0);
}
lean_inc(x_43);
x_1405 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_1405) == 0)
{
lean_object* x_1406; lean_object* x_1407; lean_object* x_1408; 
lean_dec(x_1404);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1406 = lean_ctor_get(x_1405, 0);
lean_inc(x_1406);
if (lean_is_exclusive(x_1405)) {
 lean_ctor_release(x_1405, 0);
 x_1407 = x_1405;
} else {
 lean_dec_ref(x_1405);
 x_1407 = lean_box(0);
}
if (lean_is_scalar(x_1407)) {
 x_1408 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1408 = x_1407;
}
lean_ctor_set(x_1408, 0, x_1406);
return x_1408;
}
else
{
lean_object* x_1409; lean_object* x_1410; uint8_t x_1411; uint64_t x_1412; uint64_t x_1413; uint64_t x_1414; uint64_t x_1415; lean_object* x_1416; lean_object* x_1417; lean_object* x_1418; lean_object* x_1419; 
x_1409 = lean_ctor_get(x_1405, 0);
lean_inc(x_1409);
if (lean_is_exclusive(x_1405)) {
 lean_ctor_release(x_1405, 0);
 x_1410 = x_1405;
} else {
 lean_dec_ref(x_1405);
 x_1410 = lean_box(0);
}
x_1411 = 11;
x_1412 = 1;
x_1413 = lean_unbox_uint64(x_1409);
lean_dec(x_1409);
x_1414 = lean_uint64_sub(x_1413, x_1412);
x_1415 = lean_uint64_shift_right(x_1414, x_1412);
x_1416 = lean_box_uint64(x_1415);
x_1417 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1417, 0, x_1416);
if (lean_is_scalar(x_1404)) {
 x_1418 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1418 = x_1404;
}
lean_ctor_set(x_1418, 0, x_38);
lean_ctor_set(x_1418, 1, x_39);
lean_ctor_set(x_1418, 2, x_41);
lean_ctor_set(x_1418, 3, x_43);
lean_ctor_set(x_1418, 4, x_1417);
lean_ctor_set(x_1418, 5, x_45);
lean_ctor_set(x_1418, 6, x_46);
lean_ctor_set(x_1418, 7, x_47);
lean_ctor_set_uint64(x_1418, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1418, sizeof(void*)*8 + 8, x_1411);
if (lean_is_scalar(x_1410)) {
 x_1419 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1419 = x_1410;
}
lean_ctor_set(x_1419, 0, x_1418);
return x_1419;
}
}
case 11:
{
lean_object* x_1420; 
lean_inc(x_43);
x_1420 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_1420) == 0)
{
lean_object* x_1421; lean_object* x_1422; lean_object* x_1423; 
lean_dec_ref(x_1);
x_1421 = lean_ctor_get(x_1420, 0);
lean_inc(x_1421);
if (lean_is_exclusive(x_1420)) {
 lean_ctor_release(x_1420, 0);
 x_1422 = x_1420;
} else {
 lean_dec_ref(x_1420);
 x_1422 = lean_box(0);
}
if (lean_is_scalar(x_1422)) {
 x_1423 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1423 = x_1422;
}
lean_ctor_set(x_1423, 0, x_1421);
return x_1423;
}
else
{
lean_object* x_1424; uint64_t x_1425; uint64_t x_1426; uint8_t x_1427; 
x_1424 = lean_ctor_get(x_1420, 0);
lean_inc(x_1424);
lean_dec_ref(x_1420);
x_1425 = 0;
x_1426 = lean_unbox_uint64(x_1424);
lean_dec(x_1424);
x_1427 = lean_uint64_dec_lt(x_1425, x_1426);
if (x_1427 == 0)
{
uint8_t x_1428; 
x_1428 = 15;
x_18 = x_1428;
goto block_21;
}
else
{
uint8_t x_1429; 
x_1429 = 12;
x_18 = x_1429;
goto block_21;
}
}
}
case 12:
{
lean_object* x_1430; lean_object* x_1431; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1430 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1430 = lean_box(0);
}
lean_inc(x_44);
x_1431 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1431) == 0)
{
lean_object* x_1432; lean_object* x_1433; lean_object* x_1434; 
lean_dec(x_1430);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1432 = lean_ctor_get(x_1431, 0);
lean_inc(x_1432);
if (lean_is_exclusive(x_1431)) {
 lean_ctor_release(x_1431, 0);
 x_1433 = x_1431;
} else {
 lean_dec_ref(x_1431);
 x_1433 = lean_box(0);
}
if (lean_is_scalar(x_1433)) {
 x_1434 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1434 = x_1433;
}
lean_ctor_set(x_1434, 0, x_1432);
return x_1434;
}
else
{
lean_object* x_1435; uint64_t x_1436; lean_object* x_1437; 
x_1435 = lean_ctor_get(x_1431, 0);
lean_inc(x_1435);
lean_dec_ref(x_1431);
x_1436 = lean_unbox_uint64(x_1435);
lean_dec(x_1435);
lean_inc_ref(x_38);
x_1437 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_1436);
if (lean_obj_tag(x_1437) == 0)
{
lean_object* x_1438; lean_object* x_1439; lean_object* x_1440; 
lean_dec(x_1430);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1438 = lean_ctor_get(x_1437, 0);
lean_inc(x_1438);
if (lean_is_exclusive(x_1437)) {
 lean_ctor_release(x_1437, 0);
 x_1439 = x_1437;
} else {
 lean_dec_ref(x_1437);
 x_1439 = lean_box(0);
}
if (lean_is_scalar(x_1439)) {
 x_1440 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1440 = x_1439;
}
lean_ctor_set(x_1440, 0, x_1438);
return x_1440;
}
else
{
lean_object* x_1441; lean_object* x_1442; 
x_1441 = lean_ctor_get(x_1437, 0);
lean_inc(x_1441);
lean_dec_ref(x_1437);
lean_inc(x_43);
x_1442 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_1442) == 0)
{
lean_object* x_1443; lean_object* x_1444; lean_object* x_1445; 
lean_dec(x_1441);
lean_dec(x_1430);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1443 = lean_ctor_get(x_1442, 0);
lean_inc(x_1443);
if (lean_is_exclusive(x_1442)) {
 lean_ctor_release(x_1442, 0);
 x_1444 = x_1442;
} else {
 lean_dec_ref(x_1442);
 x_1444 = lean_box(0);
}
if (lean_is_scalar(x_1444)) {
 x_1445 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1445 = x_1444;
}
lean_ctor_set(x_1445, 0, x_1443);
return x_1445;
}
else
{
lean_object* x_1446; uint64_t x_1447; lean_object* x_1448; 
x_1446 = lean_ctor_get(x_1442, 0);
lean_inc(x_1446);
lean_dec_ref(x_1442);
x_1447 = lean_unbox_uint64(x_1446);
lean_dec(x_1446);
x_1448 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_1447, x_1441);
if (lean_obj_tag(x_1448) == 0)
{
lean_object* x_1449; lean_object* x_1450; lean_object* x_1451; 
lean_dec(x_1430);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1449 = lean_ctor_get(x_1448, 0);
lean_inc(x_1449);
if (lean_is_exclusive(x_1448)) {
 lean_ctor_release(x_1448, 0);
 x_1450 = x_1448;
} else {
 lean_dec_ref(x_1448);
 x_1450 = lean_box(0);
}
if (lean_is_scalar(x_1450)) {
 x_1451 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1451 = x_1450;
}
lean_ctor_set(x_1451, 0, x_1449);
return x_1451;
}
else
{
lean_object* x_1452; lean_object* x_1453; uint8_t x_1454; lean_object* x_1455; lean_object* x_1456; 
x_1452 = lean_ctor_get(x_1448, 0);
lean_inc(x_1452);
if (lean_is_exclusive(x_1448)) {
 lean_ctor_release(x_1448, 0);
 x_1453 = x_1448;
} else {
 lean_dec_ref(x_1448);
 x_1453 = lean_box(0);
}
x_1454 = 13;
if (lean_is_scalar(x_1430)) {
 x_1455 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1455 = x_1430;
}
lean_ctor_set(x_1455, 0, x_1452);
lean_ctor_set(x_1455, 1, x_39);
lean_ctor_set(x_1455, 2, x_41);
lean_ctor_set(x_1455, 3, x_43);
lean_ctor_set(x_1455, 4, x_44);
lean_ctor_set(x_1455, 5, x_45);
lean_ctor_set(x_1455, 6, x_46);
lean_ctor_set(x_1455, 7, x_47);
lean_ctor_set_uint64(x_1455, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1455, sizeof(void*)*8 + 8, x_1454);
if (lean_is_scalar(x_1453)) {
 x_1456 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1456 = x_1453;
}
lean_ctor_set(x_1456, 0, x_1455);
return x_1456;
}
}
}
}
}
case 13:
{
lean_object* x_1457; lean_object* x_1458; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1457 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1457 = lean_box(0);
}
lean_inc(x_44);
x_1458 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1458) == 0)
{
lean_object* x_1459; lean_object* x_1460; lean_object* x_1461; 
lean_dec(x_1457);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1459 = lean_ctor_get(x_1458, 0);
lean_inc(x_1459);
if (lean_is_exclusive(x_1458)) {
 lean_ctor_release(x_1458, 0);
 x_1460 = x_1458;
} else {
 lean_dec_ref(x_1458);
 x_1460 = lean_box(0);
}
if (lean_is_scalar(x_1460)) {
 x_1461 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1461 = x_1460;
}
lean_ctor_set(x_1461, 0, x_1459);
return x_1461;
}
else
{
lean_object* x_1462; lean_object* x_1463; uint8_t x_1464; lean_object* x_1465; lean_object* x_1466; lean_object* x_1467; 
x_1462 = lean_ctor_get(x_1458, 0);
lean_inc(x_1462);
if (lean_is_exclusive(x_1458)) {
 lean_ctor_release(x_1458, 0);
 x_1463 = x_1458;
} else {
 lean_dec_ref(x_1458);
 x_1463 = lean_box(0);
}
x_1464 = 14;
x_1465 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1465, 0, x_1462);
if (lean_is_scalar(x_1457)) {
 x_1466 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1466 = x_1457;
}
lean_ctor_set(x_1466, 0, x_38);
lean_ctor_set(x_1466, 1, x_39);
lean_ctor_set(x_1466, 2, x_41);
lean_ctor_set(x_1466, 3, x_1465);
lean_ctor_set(x_1466, 4, x_44);
lean_ctor_set(x_1466, 5, x_45);
lean_ctor_set(x_1466, 6, x_46);
lean_ctor_set(x_1466, 7, x_47);
lean_ctor_set_uint64(x_1466, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1466, sizeof(void*)*8 + 8, x_1464);
if (lean_is_scalar(x_1463)) {
 x_1467 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1467 = x_1463;
}
lean_ctor_set(x_1467, 0, x_1466);
return x_1467;
}
}
case 14:
{
lean_object* x_1468; lean_object* x_1469; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1468 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1468 = lean_box(0);
}
x_1469 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1469) == 0)
{
lean_object* x_1470; lean_object* x_1471; lean_object* x_1472; 
lean_dec(x_1468);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1470 = lean_ctor_get(x_1469, 0);
lean_inc(x_1470);
if (lean_is_exclusive(x_1469)) {
 lean_ctor_release(x_1469, 0);
 x_1471 = x_1469;
} else {
 lean_dec_ref(x_1469);
 x_1471 = lean_box(0);
}
if (lean_is_scalar(x_1471)) {
 x_1472 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1472 = x_1471;
}
lean_ctor_set(x_1472, 0, x_1470);
return x_1472;
}
else
{
lean_object* x_1473; lean_object* x_1474; uint8_t x_1475; uint64_t x_1476; uint64_t x_1477; uint64_t x_1478; uint64_t x_1479; lean_object* x_1480; lean_object* x_1481; lean_object* x_1482; lean_object* x_1483; 
x_1473 = lean_ctor_get(x_1469, 0);
lean_inc(x_1473);
if (lean_is_exclusive(x_1469)) {
 lean_ctor_release(x_1469, 0);
 x_1474 = x_1469;
} else {
 lean_dec_ref(x_1469);
 x_1474 = lean_box(0);
}
x_1475 = 11;
x_1476 = 1;
x_1477 = lean_unbox_uint64(x_1473);
lean_dec(x_1473);
x_1478 = lean_uint64_sub(x_1477, x_1476);
x_1479 = lean_uint64_shift_right(x_1478, x_1476);
x_1480 = lean_box_uint64(x_1479);
x_1481 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1481, 0, x_1480);
if (lean_is_scalar(x_1468)) {
 x_1482 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1482 = x_1468;
}
lean_ctor_set(x_1482, 0, x_38);
lean_ctor_set(x_1482, 1, x_39);
lean_ctor_set(x_1482, 2, x_41);
lean_ctor_set(x_1482, 3, x_43);
lean_ctor_set(x_1482, 4, x_1481);
lean_ctor_set(x_1482, 5, x_45);
lean_ctor_set(x_1482, 6, x_46);
lean_ctor_set(x_1482, 7, x_47);
lean_ctor_set_uint64(x_1482, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1482, sizeof(void*)*8 + 8, x_1475);
if (lean_is_scalar(x_1474)) {
 x_1483 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1483 = x_1474;
}
lean_ctor_set(x_1483, 0, x_1482);
return x_1483;
}
}
case 15:
{
lean_object* x_1484; uint64_t x_1485; lean_object* x_1486; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1484 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1484 = lean_box(0);
}
x_1485 = 0;
lean_inc(x_41);
x_1486 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_1485, x_41);
if (lean_obj_tag(x_1486) == 0)
{
lean_object* x_1487; lean_object* x_1488; lean_object* x_1489; 
lean_dec(x_1484);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1487 = lean_ctor_get(x_1486, 0);
lean_inc(x_1487);
if (lean_is_exclusive(x_1486)) {
 lean_ctor_release(x_1486, 0);
 x_1488 = x_1486;
} else {
 lean_dec_ref(x_1486);
 x_1488 = lean_box(0);
}
if (lean_is_scalar(x_1488)) {
 x_1489 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1489 = x_1488;
}
lean_ctor_set(x_1489, 0, x_1487);
return x_1489;
}
else
{
lean_object* x_1490; lean_object* x_1491; uint8_t x_1492; lean_object* x_1493; lean_object* x_1494; 
x_1490 = lean_ctor_get(x_1486, 0);
lean_inc(x_1490);
if (lean_is_exclusive(x_1486)) {
 lean_ctor_release(x_1486, 0);
 x_1491 = x_1486;
} else {
 lean_dec_ref(x_1486);
 x_1491 = lean_box(0);
}
x_1492 = 16;
if (lean_is_scalar(x_1484)) {
 x_1493 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1493 = x_1484;
}
lean_ctor_set(x_1493, 0, x_1490);
lean_ctor_set(x_1493, 1, x_39);
lean_ctor_set(x_1493, 2, x_41);
lean_ctor_set(x_1493, 3, x_43);
lean_ctor_set(x_1493, 4, x_44);
lean_ctor_set(x_1493, 5, x_45);
lean_ctor_set(x_1493, 6, x_46);
lean_ctor_set(x_1493, 7, x_47);
lean_ctor_set_uint64(x_1493, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1493, sizeof(void*)*8 + 8, x_1492);
if (lean_is_scalar(x_1491)) {
 x_1494 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1494 = x_1491;
}
lean_ctor_set(x_1494, 0, x_1493);
return x_1494;
}
}
case 17:
{
lean_object* x_1495; uint8_t x_1496; uint64_t x_1497; uint64_t x_1498; uint64_t x_1499; lean_object* x_1500; lean_object* x_1501; lean_object* x_1502; lean_object* x_1503; 
lean_inc_ref(x_47);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1495 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1495 = lean_box(0);
}
x_1496 = 18;
x_1497 = 1;
x_1498 = lean_uint64_sub(x_40, x_1497);
x_1499 = lean_uint64_shift_right(x_1498, x_1497);
x_1500 = lean_box_uint64(x_1499);
x_1501 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1501, 0, x_1500);
if (lean_is_scalar(x_1495)) {
 x_1502 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1502 = x_1495;
}
lean_ctor_set(x_1502, 0, x_38);
lean_ctor_set(x_1502, 1, x_39);
lean_ctor_set(x_1502, 2, x_41);
lean_ctor_set(x_1502, 3, x_43);
lean_ctor_set(x_1502, 4, x_44);
lean_ctor_set(x_1502, 5, x_45);
lean_ctor_set(x_1502, 6, x_1501);
lean_ctor_set(x_1502, 7, x_47);
lean_ctor_set_uint64(x_1502, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1502, sizeof(void*)*8 + 8, x_1496);
x_1503 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1503, 0, x_1502);
return x_1503;
}
case 18:
{
lean_object* x_1504; 
lean_inc_ref(x_38);
x_1504 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_mono(x_38, x_41);
if (lean_obj_tag(x_1504) == 0)
{
lean_object* x_1505; lean_object* x_1506; lean_object* x_1507; 
lean_dec_ref(x_1);
x_1505 = lean_ctor_get(x_1504, 0);
lean_inc(x_1505);
if (lean_is_exclusive(x_1504)) {
 lean_ctor_release(x_1504, 0);
 x_1506 = x_1504;
} else {
 lean_dec_ref(x_1504);
 x_1506 = lean_box(0);
}
if (lean_is_scalar(x_1506)) {
 x_1507 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1507 = x_1506;
}
lean_ctor_set(x_1507, 0, x_1505);
return x_1507;
}
else
{
lean_object* x_1508; lean_object* x_1509; 
x_1508 = lean_ctor_get(x_1504, 0);
lean_inc(x_1508);
lean_dec_ref(x_1504);
lean_inc(x_46);
x_1509 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_46);
if (lean_obj_tag(x_1509) == 0)
{
lean_object* x_1510; lean_object* x_1511; lean_object* x_1512; 
lean_dec(x_1508);
lean_dec_ref(x_1);
x_1510 = lean_ctor_get(x_1509, 0);
lean_inc(x_1510);
if (lean_is_exclusive(x_1509)) {
 lean_ctor_release(x_1509, 0);
 x_1511 = x_1509;
} else {
 lean_dec_ref(x_1509);
 x_1511 = lean_box(0);
}
if (lean_is_scalar(x_1511)) {
 x_1512 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1512 = x_1511;
}
lean_ctor_set(x_1512, 0, x_1510);
return x_1512;
}
else
{
lean_object* x_1513; uint64_t x_1514; lean_object* x_1515; 
x_1513 = lean_ctor_get(x_1509, 0);
lean_inc(x_1513);
lean_dec_ref(x_1509);
x_1514 = lean_unbox_uint64(x_1513);
lean_dec(x_1513);
lean_inc_ref(x_38);
x_1515 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(x_38, x_39, x_1514);
if (lean_obj_tag(x_1515) == 0)
{
lean_object* x_1516; lean_object* x_1517; lean_object* x_1518; 
lean_dec(x_1508);
lean_dec_ref(x_1);
x_1516 = lean_ctor_get(x_1515, 0);
lean_inc(x_1516);
if (lean_is_exclusive(x_1515)) {
 lean_ctor_release(x_1515, 0);
 x_1517 = x_1515;
} else {
 lean_dec_ref(x_1515);
 x_1517 = lean_box(0);
}
if (lean_is_scalar(x_1517)) {
 x_1518 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1518 = x_1517;
}
lean_ctor_set(x_1518, 0, x_1516);
return x_1518;
}
else
{
lean_object* x_1519; uint64_t x_1520; uint64_t x_1521; uint8_t x_1522; 
x_1519 = lean_ctor_get(x_1515, 0);
lean_inc(x_1519);
lean_dec_ref(x_1515);
x_1520 = lean_unbox_uint64(x_1519);
lean_dec(x_1519);
x_1521 = lean_unbox_uint64(x_1508);
lean_dec(x_1508);
x_1522 = lean_int64_dec_lt(x_1520, x_1521);
if (x_1522 == 0)
{
uint8_t x_1523; 
x_1523 = 20;
x_14 = x_1523;
goto block_17;
}
else
{
uint8_t x_1524; 
x_1524 = 19;
x_14 = x_1524;
goto block_17;
}
}
}
}
}
case 19:
{
lean_object* x_1525; lean_object* x_1526; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1525 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1525 = lean_box(0);
}
x_1526 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_46);
if (lean_obj_tag(x_1526) == 0)
{
lean_object* x_1527; lean_object* x_1528; lean_object* x_1529; 
lean_dec(x_1525);
lean_dec_ref(x_47);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1527 = lean_ctor_get(x_1526, 0);
lean_inc(x_1527);
if (lean_is_exclusive(x_1526)) {
 lean_ctor_release(x_1526, 0);
 x_1528 = x_1526;
} else {
 lean_dec_ref(x_1526);
 x_1528 = lean_box(0);
}
if (lean_is_scalar(x_1528)) {
 x_1529 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1529 = x_1528;
}
lean_ctor_set(x_1529, 0, x_1527);
return x_1529;
}
else
{
lean_object* x_1530; lean_object* x_1531; uint8_t x_1532; uint64_t x_1533; uint64_t x_1534; uint64_t x_1535; uint64_t x_1536; lean_object* x_1537; lean_object* x_1538; lean_object* x_1539; lean_object* x_1540; 
x_1530 = lean_ctor_get(x_1526, 0);
lean_inc(x_1530);
if (lean_is_exclusive(x_1526)) {
 lean_ctor_release(x_1526, 0);
 x_1531 = x_1526;
} else {
 lean_dec_ref(x_1526);
 x_1531 = lean_box(0);
}
x_1532 = 18;
x_1533 = 1;
x_1534 = lean_unbox_uint64(x_1530);
lean_dec(x_1530);
x_1535 = lean_uint64_sub(x_1534, x_1533);
x_1536 = lean_uint64_shift_right(x_1535, x_1533);
x_1537 = lean_box_uint64(x_1536);
x_1538 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1538, 0, x_1537);
if (lean_is_scalar(x_1525)) {
 x_1539 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1539 = x_1525;
}
lean_ctor_set(x_1539, 0, x_38);
lean_ctor_set(x_1539, 1, x_39);
lean_ctor_set(x_1539, 2, x_41);
lean_ctor_set(x_1539, 3, x_43);
lean_ctor_set(x_1539, 4, x_44);
lean_ctor_set(x_1539, 5, x_45);
lean_ctor_set(x_1539, 6, x_1538);
lean_ctor_set(x_1539, 7, x_47);
lean_ctor_set_uint64(x_1539, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1539, sizeof(void*)*8 + 8, x_1532);
if (lean_is_scalar(x_1531)) {
 x_1540 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1540 = x_1531;
}
lean_ctor_set(x_1540, 0, x_1539);
return x_1540;
}
}
case 20:
{
lean_object* x_1541; 
lean_inc_ref(x_38);
x_1541 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_mono(x_38, x_41);
if (lean_obj_tag(x_1541) == 0)
{
lean_object* x_1542; lean_object* x_1543; lean_object* x_1544; 
lean_dec_ref(x_1);
x_1542 = lean_ctor_get(x_1541, 0);
lean_inc(x_1542);
if (lean_is_exclusive(x_1541)) {
 lean_ctor_release(x_1541, 0);
 x_1543 = x_1541;
} else {
 lean_dec_ref(x_1541);
 x_1543 = lean_box(0);
}
if (lean_is_scalar(x_1543)) {
 x_1544 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1544 = x_1543;
}
lean_ctor_set(x_1544, 0, x_1542);
return x_1544;
}
else
{
lean_object* x_1545; lean_object* x_1546; 
x_1545 = lean_ctor_get(x_1541, 0);
lean_inc(x_1545);
lean_dec_ref(x_1541);
lean_inc(x_46);
x_1546 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_46);
if (lean_obj_tag(x_1546) == 0)
{
lean_object* x_1547; lean_object* x_1548; lean_object* x_1549; 
lean_dec(x_1545);
lean_dec_ref(x_1);
x_1547 = lean_ctor_get(x_1546, 0);
lean_inc(x_1547);
if (lean_is_exclusive(x_1546)) {
 lean_ctor_release(x_1546, 0);
 x_1548 = x_1546;
} else {
 lean_dec_ref(x_1546);
 x_1548 = lean_box(0);
}
if (lean_is_scalar(x_1548)) {
 x_1549 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1549 = x_1548;
}
lean_ctor_set(x_1549, 0, x_1547);
return x_1549;
}
else
{
lean_object* x_1550; uint64_t x_1551; lean_object* x_1552; 
x_1550 = lean_ctor_get(x_1546, 0);
lean_inc(x_1550);
lean_dec_ref(x_1546);
x_1551 = lean_unbox_uint64(x_1550);
lean_dec(x_1550);
lean_inc_ref(x_38);
x_1552 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(x_38, x_39, x_1551);
if (lean_obj_tag(x_1552) == 0)
{
lean_object* x_1553; lean_object* x_1554; lean_object* x_1555; 
lean_dec(x_1545);
lean_dec_ref(x_1);
x_1553 = lean_ctor_get(x_1552, 0);
lean_inc(x_1553);
if (lean_is_exclusive(x_1552)) {
 lean_ctor_release(x_1552, 0);
 x_1554 = x_1552;
} else {
 lean_dec_ref(x_1552);
 x_1554 = lean_box(0);
}
if (lean_is_scalar(x_1554)) {
 x_1555 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1555 = x_1554;
}
lean_ctor_set(x_1555, 0, x_1553);
return x_1555;
}
else
{
lean_object* x_1556; uint64_t x_1557; uint64_t x_1558; uint8_t x_1559; 
x_1556 = lean_ctor_get(x_1552, 0);
lean_inc(x_1556);
lean_dec_ref(x_1552);
x_1557 = lean_unbox_uint64(x_1545);
lean_dec(x_1545);
x_1558 = lean_unbox_uint64(x_1556);
lean_dec(x_1556);
x_1559 = lean_int64_dec_eq(x_1557, x_1558);
if (x_1559 == 0)
{
uint8_t x_1560; 
x_1560 = 23;
x_10 = x_1560;
goto block_13;
}
else
{
uint8_t x_1561; 
x_1561 = 21;
x_10 = x_1561;
goto block_13;
}
}
}
}
}
case 21:
{
lean_object* x_1562; lean_object* x_1563; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1562 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1562 = lean_box(0);
}
lean_inc(x_46);
x_1563 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_46);
if (lean_obj_tag(x_1563) == 0)
{
lean_object* x_1564; lean_object* x_1565; lean_object* x_1566; 
lean_dec(x_1562);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1564 = lean_ctor_get(x_1563, 0);
lean_inc(x_1564);
if (lean_is_exclusive(x_1563)) {
 lean_ctor_release(x_1563, 0);
 x_1565 = x_1563;
} else {
 lean_dec_ref(x_1563);
 x_1565 = lean_box(0);
}
if (lean_is_scalar(x_1565)) {
 x_1566 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1566 = x_1565;
}
lean_ctor_set(x_1566, 0, x_1564);
return x_1566;
}
else
{
lean_object* x_1567; uint64_t x_1568; lean_object* x_1569; 
x_1567 = lean_ctor_get(x_1563, 0);
lean_inc(x_1567);
lean_dec_ref(x_1563);
x_1568 = lean_unbox_uint64(x_1567);
lean_dec(x_1567);
lean_inc_ref(x_38);
x_1569 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_1568);
if (lean_obj_tag(x_1569) == 0)
{
lean_object* x_1570; lean_object* x_1571; lean_object* x_1572; 
lean_dec(x_1562);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1570 = lean_ctor_get(x_1569, 0);
lean_inc(x_1570);
if (lean_is_exclusive(x_1569)) {
 lean_ctor_release(x_1569, 0);
 x_1571 = x_1569;
} else {
 lean_dec_ref(x_1569);
 x_1571 = lean_box(0);
}
if (lean_is_scalar(x_1571)) {
 x_1572 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1572 = x_1571;
}
lean_ctor_set(x_1572, 0, x_1570);
return x_1572;
}
else
{
lean_object* x_1573; lean_object* x_1574; 
x_1573 = lean_ctor_get(x_1569, 0);
lean_inc(x_1573);
lean_dec_ref(x_1569);
x_1574 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_setNext(x_38, x_41, x_1573);
if (lean_obj_tag(x_1574) == 0)
{
lean_object* x_1575; lean_object* x_1576; lean_object* x_1577; 
lean_dec(x_1562);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1575 = lean_ctor_get(x_1574, 0);
lean_inc(x_1575);
if (lean_is_exclusive(x_1574)) {
 lean_ctor_release(x_1574, 0);
 x_1576 = x_1574;
} else {
 lean_dec_ref(x_1574);
 x_1576 = lean_box(0);
}
if (lean_is_scalar(x_1576)) {
 x_1577 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1577 = x_1576;
}
lean_ctor_set(x_1577, 0, x_1575);
return x_1577;
}
else
{
lean_object* x_1578; lean_object* x_1579; uint8_t x_1580; lean_object* x_1581; lean_object* x_1582; 
x_1578 = lean_ctor_get(x_1574, 0);
lean_inc(x_1578);
if (lean_is_exclusive(x_1574)) {
 lean_ctor_release(x_1574, 0);
 x_1579 = x_1574;
} else {
 lean_dec_ref(x_1574);
 x_1579 = lean_box(0);
}
x_1580 = 22;
if (lean_is_scalar(x_1562)) {
 x_1581 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1581 = x_1562;
}
lean_ctor_set(x_1581, 0, x_1578);
lean_ctor_set(x_1581, 1, x_39);
lean_ctor_set(x_1581, 2, x_41);
lean_ctor_set(x_1581, 3, x_43);
lean_ctor_set(x_1581, 4, x_44);
lean_ctor_set(x_1581, 5, x_45);
lean_ctor_set(x_1581, 6, x_46);
lean_ctor_set(x_1581, 7, x_47);
lean_ctor_set_uint64(x_1581, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1581, sizeof(void*)*8 + 8, x_1580);
if (lean_is_scalar(x_1579)) {
 x_1582 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1582 = x_1579;
}
lean_ctor_set(x_1582, 0, x_1581);
return x_1582;
}
}
}
}
case 22:
{
lean_object* x_1583; lean_object* x_1584; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1583 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1583 = lean_box(0);
}
lean_inc(x_46);
x_1584 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_46);
if (lean_obj_tag(x_1584) == 0)
{
lean_object* x_1585; lean_object* x_1586; lean_object* x_1587; 
lean_dec(x_1583);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1585 = lean_ctor_get(x_1584, 0);
lean_inc(x_1585);
if (lean_is_exclusive(x_1584)) {
 lean_ctor_release(x_1584, 0);
 x_1586 = x_1584;
} else {
 lean_dec_ref(x_1584);
 x_1586 = lean_box(0);
}
if (lean_is_scalar(x_1586)) {
 x_1587 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1587 = x_1586;
}
lean_ctor_set(x_1587, 0, x_1585);
return x_1587;
}
else
{
lean_object* x_1588; uint64_t x_1589; lean_object* x_1590; 
x_1588 = lean_ctor_get(x_1584, 0);
lean_inc(x_1588);
lean_dec_ref(x_1584);
x_1589 = lean_unbox_uint64(x_1588);
lean_dec(x_1588);
lean_inc(x_41);
x_1590 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_1589, x_41);
if (lean_obj_tag(x_1590) == 0)
{
lean_object* x_1591; lean_object* x_1592; lean_object* x_1593; 
lean_dec(x_1583);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1591 = lean_ctor_get(x_1590, 0);
lean_inc(x_1591);
if (lean_is_exclusive(x_1590)) {
 lean_ctor_release(x_1590, 0);
 x_1592 = x_1590;
} else {
 lean_dec_ref(x_1590);
 x_1592 = lean_box(0);
}
if (lean_is_scalar(x_1592)) {
 x_1593 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1593 = x_1592;
}
lean_ctor_set(x_1593, 0, x_1591);
return x_1593;
}
else
{
lean_object* x_1594; lean_object* x_1595; uint8_t x_1596; lean_object* x_1597; lean_object* x_1598; 
x_1594 = lean_ctor_get(x_1590, 0);
lean_inc(x_1594);
if (lean_is_exclusive(x_1590)) {
 lean_ctor_release(x_1590, 0);
 x_1595 = x_1590;
} else {
 lean_dec_ref(x_1590);
 x_1595 = lean_box(0);
}
x_1596 = 43;
if (lean_is_scalar(x_1583)) {
 x_1597 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1597 = x_1583;
}
lean_ctor_set(x_1597, 0, x_1594);
lean_ctor_set(x_1597, 1, x_39);
lean_ctor_set(x_1597, 2, x_41);
lean_ctor_set(x_1597, 3, x_43);
lean_ctor_set(x_1597, 4, x_44);
lean_ctor_set(x_1597, 5, x_45);
lean_ctor_set(x_1597, 6, x_46);
lean_ctor_set(x_1597, 7, x_47);
lean_ctor_set_uint64(x_1597, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1597, sizeof(void*)*8 + 8, x_1596);
if (lean_is_scalar(x_1595)) {
 x_1598 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1598 = x_1595;
}
lean_ctor_set(x_1598, 0, x_1597);
return x_1598;
}
}
}
case 23:
{
lean_object* x_1599; uint8_t x_1600; lean_object* x_1601; lean_object* x_1602; lean_object* x_1603; lean_object* x_1604; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1599 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1599 = lean_box(0);
}
x_1600 = 24;
x_1601 = lean_box_uint64(x_40);
x_1602 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1602, 0, x_1601);
if (lean_is_scalar(x_1599)) {
 x_1603 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1603 = x_1599;
}
lean_ctor_set(x_1603, 0, x_38);
lean_ctor_set(x_1603, 1, x_39);
lean_ctor_set(x_1603, 2, x_41);
lean_ctor_set(x_1603, 3, x_1602);
lean_ctor_set(x_1603, 4, x_44);
lean_ctor_set(x_1603, 5, x_45);
lean_ctor_set(x_1603, 6, x_46);
lean_ctor_set(x_1603, 7, x_47);
lean_ctor_set_uint64(x_1603, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1603, sizeof(void*)*8 + 8, x_1600);
x_1604 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1604, 0, x_1603);
return x_1604;
}
case 24:
{
lean_object* x_1605; uint64_t x_1606; uint64_t x_1607; uint8_t x_1608; lean_object* x_1609; lean_object* x_1610; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1605 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1605 = lean_box(0);
}
x_1606 = 1;
x_1607 = lean_uint64_add(x_40, x_1606);
x_1608 = 25;
if (lean_is_scalar(x_1605)) {
 x_1609 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1609 = x_1605;
}
lean_ctor_set(x_1609, 0, x_38);
lean_ctor_set(x_1609, 1, x_39);
lean_ctor_set(x_1609, 2, x_41);
lean_ctor_set(x_1609, 3, x_43);
lean_ctor_set(x_1609, 4, x_44);
lean_ctor_set(x_1609, 5, x_45);
lean_ctor_set(x_1609, 6, x_46);
lean_ctor_set(x_1609, 7, x_47);
lean_ctor_set_uint64(x_1609, sizeof(void*)*8, x_1607);
lean_ctor_set_uint8(x_1609, sizeof(void*)*8 + 8, x_1608);
x_1610 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1610, 0, x_1609);
return x_1610;
}
case 25:
{
lean_object* x_1611; lean_object* x_1612; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1611 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1611 = lean_box(0);
}
lean_inc(x_43);
x_1612 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_1612) == 0)
{
lean_object* x_1613; lean_object* x_1614; lean_object* x_1615; 
lean_dec(x_1611);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1613 = lean_ctor_get(x_1612, 0);
lean_inc(x_1613);
if (lean_is_exclusive(x_1612)) {
 lean_ctor_release(x_1612, 0);
 x_1614 = x_1612;
} else {
 lean_dec_ref(x_1612);
 x_1614 = lean_box(0);
}
if (lean_is_scalar(x_1614)) {
 x_1615 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1615 = x_1614;
}
lean_ctor_set(x_1615, 0, x_1613);
return x_1615;
}
else
{
lean_object* x_1616; lean_object* x_1617; uint8_t x_1618; uint64_t x_1619; uint64_t x_1620; uint64_t x_1621; uint64_t x_1622; lean_object* x_1623; lean_object* x_1624; lean_object* x_1625; lean_object* x_1626; 
x_1616 = lean_ctor_get(x_1612, 0);
lean_inc(x_1616);
if (lean_is_exclusive(x_1612)) {
 lean_ctor_release(x_1612, 0);
 x_1617 = x_1612;
} else {
 lean_dec_ref(x_1612);
 x_1617 = lean_box(0);
}
x_1618 = 26;
x_1619 = 1;
x_1620 = lean_unbox_uint64(x_1616);
lean_dec(x_1616);
x_1621 = lean_uint64_sub(x_1620, x_1619);
x_1622 = lean_uint64_shift_right(x_1621, x_1619);
x_1623 = lean_box_uint64(x_1622);
x_1624 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1624, 0, x_1623);
if (lean_is_scalar(x_1611)) {
 x_1625 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1625 = x_1611;
}
lean_ctor_set(x_1625, 0, x_38);
lean_ctor_set(x_1625, 1, x_39);
lean_ctor_set(x_1625, 2, x_41);
lean_ctor_set(x_1625, 3, x_43);
lean_ctor_set(x_1625, 4, x_1624);
lean_ctor_set(x_1625, 5, x_45);
lean_ctor_set(x_1625, 6, x_46);
lean_ctor_set(x_1625, 7, x_47);
lean_ctor_set_uint64(x_1625, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1625, sizeof(void*)*8 + 8, x_1618);
if (lean_is_scalar(x_1617)) {
 x_1626 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1626 = x_1617;
}
lean_ctor_set(x_1626, 0, x_1625);
return x_1626;
}
}
case 26:
{
lean_object* x_1627; 
lean_inc(x_44);
x_1627 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1627) == 0)
{
lean_object* x_1628; lean_object* x_1629; lean_object* x_1630; 
lean_dec_ref(x_1);
x_1628 = lean_ctor_get(x_1627, 0);
lean_inc(x_1628);
if (lean_is_exclusive(x_1627)) {
 lean_ctor_release(x_1627, 0);
 x_1629 = x_1627;
} else {
 lean_dec_ref(x_1627);
 x_1629 = lean_box(0);
}
if (lean_is_scalar(x_1629)) {
 x_1630 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1630 = x_1629;
}
lean_ctor_set(x_1630, 0, x_1628);
return x_1630;
}
else
{
lean_object* x_1631; lean_object* x_1632; 
x_1631 = lean_ctor_get(x_1627, 0);
lean_inc(x_1631);
lean_dec_ref(x_1627);
lean_inc(x_46);
x_1632 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_46);
if (lean_obj_tag(x_1632) == 0)
{
lean_object* x_1633; lean_object* x_1634; lean_object* x_1635; 
lean_dec(x_1631);
lean_dec_ref(x_1);
x_1633 = lean_ctor_get(x_1632, 0);
lean_inc(x_1633);
if (lean_is_exclusive(x_1632)) {
 lean_ctor_release(x_1632, 0);
 x_1634 = x_1632;
} else {
 lean_dec_ref(x_1632);
 x_1634 = lean_box(0);
}
if (lean_is_scalar(x_1634)) {
 x_1635 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1635 = x_1634;
}
lean_ctor_set(x_1635, 0, x_1633);
return x_1635;
}
else
{
lean_object* x_1636; uint64_t x_1637; uint64_t x_1638; uint8_t x_1639; 
x_1636 = lean_ctor_get(x_1632, 0);
lean_inc(x_1636);
lean_dec_ref(x_1632);
x_1637 = lean_unbox_uint64(x_1631);
lean_dec(x_1631);
x_1638 = lean_unbox_uint64(x_1636);
lean_dec(x_1636);
x_1639 = lean_uint64_dec_eq(x_1637, x_1638);
if (x_1639 == 0)
{
uint8_t x_1640; 
x_1640 = 27;
x_6 = x_1640;
goto block_9;
}
else
{
uint8_t x_1641; 
x_1641 = 30;
x_6 = x_1641;
goto block_9;
}
}
}
}
case 27:
{
lean_object* x_1642; lean_object* x_1643; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1642 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1642 = lean_box(0);
}
lean_inc(x_44);
x_1643 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1643) == 0)
{
lean_object* x_1644; lean_object* x_1645; lean_object* x_1646; 
lean_dec(x_1642);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1644 = lean_ctor_get(x_1643, 0);
lean_inc(x_1644);
if (lean_is_exclusive(x_1643)) {
 lean_ctor_release(x_1643, 0);
 x_1645 = x_1643;
} else {
 lean_dec_ref(x_1643);
 x_1645 = lean_box(0);
}
if (lean_is_scalar(x_1645)) {
 x_1646 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1646 = x_1645;
}
lean_ctor_set(x_1646, 0, x_1644);
return x_1646;
}
else
{
lean_object* x_1647; uint64_t x_1648; lean_object* x_1649; 
x_1647 = lean_ctor_get(x_1643, 0);
lean_inc(x_1647);
lean_dec_ref(x_1643);
x_1648 = lean_unbox_uint64(x_1647);
lean_dec(x_1647);
lean_inc_ref(x_38);
x_1649 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_1648);
if (lean_obj_tag(x_1649) == 0)
{
lean_object* x_1650; lean_object* x_1651; lean_object* x_1652; 
lean_dec(x_1642);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1650 = lean_ctor_get(x_1649, 0);
lean_inc(x_1650);
if (lean_is_exclusive(x_1649)) {
 lean_ctor_release(x_1649, 0);
 x_1651 = x_1649;
} else {
 lean_dec_ref(x_1649);
 x_1651 = lean_box(0);
}
if (lean_is_scalar(x_1651)) {
 x_1652 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1652 = x_1651;
}
lean_ctor_set(x_1652, 0, x_1650);
return x_1652;
}
else
{
lean_object* x_1653; lean_object* x_1654; 
x_1653 = lean_ctor_get(x_1649, 0);
lean_inc(x_1653);
lean_dec_ref(x_1649);
lean_inc(x_43);
x_1654 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_1654) == 0)
{
lean_object* x_1655; lean_object* x_1656; lean_object* x_1657; 
lean_dec(x_1653);
lean_dec(x_1642);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1655 = lean_ctor_get(x_1654, 0);
lean_inc(x_1655);
if (lean_is_exclusive(x_1654)) {
 lean_ctor_release(x_1654, 0);
 x_1656 = x_1654;
} else {
 lean_dec_ref(x_1654);
 x_1656 = lean_box(0);
}
if (lean_is_scalar(x_1656)) {
 x_1657 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1657 = x_1656;
}
lean_ctor_set(x_1657, 0, x_1655);
return x_1657;
}
else
{
lean_object* x_1658; uint64_t x_1659; lean_object* x_1660; 
x_1658 = lean_ctor_get(x_1654, 0);
lean_inc(x_1658);
lean_dec_ref(x_1654);
x_1659 = lean_unbox_uint64(x_1658);
lean_dec(x_1658);
x_1660 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_1659, x_1653);
if (lean_obj_tag(x_1660) == 0)
{
lean_object* x_1661; lean_object* x_1662; lean_object* x_1663; 
lean_dec(x_1642);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1661 = lean_ctor_get(x_1660, 0);
lean_inc(x_1661);
if (lean_is_exclusive(x_1660)) {
 lean_ctor_release(x_1660, 0);
 x_1662 = x_1660;
} else {
 lean_dec_ref(x_1660);
 x_1662 = lean_box(0);
}
if (lean_is_scalar(x_1662)) {
 x_1663 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1663 = x_1662;
}
lean_ctor_set(x_1663, 0, x_1661);
return x_1663;
}
else
{
lean_object* x_1664; lean_object* x_1665; uint8_t x_1666; lean_object* x_1667; lean_object* x_1668; 
x_1664 = lean_ctor_get(x_1660, 0);
lean_inc(x_1664);
if (lean_is_exclusive(x_1660)) {
 lean_ctor_release(x_1660, 0);
 x_1665 = x_1660;
} else {
 lean_dec_ref(x_1660);
 x_1665 = lean_box(0);
}
x_1666 = 28;
if (lean_is_scalar(x_1642)) {
 x_1667 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1667 = x_1642;
}
lean_ctor_set(x_1667, 0, x_1664);
lean_ctor_set(x_1667, 1, x_39);
lean_ctor_set(x_1667, 2, x_41);
lean_ctor_set(x_1667, 3, x_43);
lean_ctor_set(x_1667, 4, x_44);
lean_ctor_set(x_1667, 5, x_45);
lean_ctor_set(x_1667, 6, x_46);
lean_ctor_set(x_1667, 7, x_47);
lean_ctor_set_uint64(x_1667, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1667, sizeof(void*)*8 + 8, x_1666);
if (lean_is_scalar(x_1665)) {
 x_1668 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1668 = x_1665;
}
lean_ctor_set(x_1668, 0, x_1667);
return x_1668;
}
}
}
}
}
case 28:
{
lean_object* x_1669; lean_object* x_1670; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1669 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1669 = lean_box(0);
}
lean_inc(x_44);
x_1670 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1670) == 0)
{
lean_object* x_1671; lean_object* x_1672; lean_object* x_1673; 
lean_dec(x_1669);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1671 = lean_ctor_get(x_1670, 0);
lean_inc(x_1671);
if (lean_is_exclusive(x_1670)) {
 lean_ctor_release(x_1670, 0);
 x_1672 = x_1670;
} else {
 lean_dec_ref(x_1670);
 x_1672 = lean_box(0);
}
if (lean_is_scalar(x_1672)) {
 x_1673 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1673 = x_1672;
}
lean_ctor_set(x_1673, 0, x_1671);
return x_1673;
}
else
{
lean_object* x_1674; lean_object* x_1675; uint8_t x_1676; lean_object* x_1677; lean_object* x_1678; lean_object* x_1679; 
x_1674 = lean_ctor_get(x_1670, 0);
lean_inc(x_1674);
if (lean_is_exclusive(x_1670)) {
 lean_ctor_release(x_1670, 0);
 x_1675 = x_1670;
} else {
 lean_dec_ref(x_1670);
 x_1675 = lean_box(0);
}
x_1676 = 29;
x_1677 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1677, 0, x_1674);
if (lean_is_scalar(x_1669)) {
 x_1678 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1678 = x_1669;
}
lean_ctor_set(x_1678, 0, x_38);
lean_ctor_set(x_1678, 1, x_39);
lean_ctor_set(x_1678, 2, x_41);
lean_ctor_set(x_1678, 3, x_1677);
lean_ctor_set(x_1678, 4, x_44);
lean_ctor_set(x_1678, 5, x_45);
lean_ctor_set(x_1678, 6, x_46);
lean_ctor_set(x_1678, 7, x_47);
lean_ctor_set_uint64(x_1678, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1678, sizeof(void*)*8 + 8, x_1676);
if (lean_is_scalar(x_1675)) {
 x_1679 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1679 = x_1675;
}
lean_ctor_set(x_1679, 0, x_1678);
return x_1679;
}
}
case 29:
{
lean_object* x_1680; lean_object* x_1681; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1680 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1680 = lean_box(0);
}
x_1681 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1681) == 0)
{
lean_object* x_1682; lean_object* x_1683; lean_object* x_1684; 
lean_dec(x_1680);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1682 = lean_ctor_get(x_1681, 0);
lean_inc(x_1682);
if (lean_is_exclusive(x_1681)) {
 lean_ctor_release(x_1681, 0);
 x_1683 = x_1681;
} else {
 lean_dec_ref(x_1681);
 x_1683 = lean_box(0);
}
if (lean_is_scalar(x_1683)) {
 x_1684 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1684 = x_1683;
}
lean_ctor_set(x_1684, 0, x_1682);
return x_1684;
}
else
{
lean_object* x_1685; lean_object* x_1686; uint8_t x_1687; uint64_t x_1688; uint64_t x_1689; uint64_t x_1690; uint64_t x_1691; lean_object* x_1692; lean_object* x_1693; lean_object* x_1694; lean_object* x_1695; 
x_1685 = lean_ctor_get(x_1681, 0);
lean_inc(x_1685);
if (lean_is_exclusive(x_1681)) {
 lean_ctor_release(x_1681, 0);
 x_1686 = x_1681;
} else {
 lean_dec_ref(x_1681);
 x_1686 = lean_box(0);
}
x_1687 = 26;
x_1688 = 1;
x_1689 = lean_unbox_uint64(x_1685);
lean_dec(x_1685);
x_1690 = lean_uint64_sub(x_1689, x_1688);
x_1691 = lean_uint64_shift_right(x_1690, x_1688);
x_1692 = lean_box_uint64(x_1691);
x_1693 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1693, 0, x_1692);
if (lean_is_scalar(x_1680)) {
 x_1694 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1694 = x_1680;
}
lean_ctor_set(x_1694, 0, x_38);
lean_ctor_set(x_1694, 1, x_39);
lean_ctor_set(x_1694, 2, x_41);
lean_ctor_set(x_1694, 3, x_43);
lean_ctor_set(x_1694, 4, x_1693);
lean_ctor_set(x_1694, 5, x_45);
lean_ctor_set(x_1694, 6, x_46);
lean_ctor_set(x_1694, 7, x_47);
lean_ctor_set_uint64(x_1694, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1694, sizeof(void*)*8 + 8, x_1687);
if (lean_is_scalar(x_1686)) {
 x_1695 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1695 = x_1686;
}
lean_ctor_set(x_1695, 0, x_1694);
return x_1695;
}
}
case 30:
{
lean_object* x_1696; lean_object* x_1697; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1696 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1696 = lean_box(0);
}
lean_inc(x_43);
x_1697 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_1697) == 0)
{
lean_object* x_1698; lean_object* x_1699; lean_object* x_1700; 
lean_dec(x_1696);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1698 = lean_ctor_get(x_1697, 0);
lean_inc(x_1698);
if (lean_is_exclusive(x_1697)) {
 lean_ctor_release(x_1697, 0);
 x_1699 = x_1697;
} else {
 lean_dec_ref(x_1697);
 x_1699 = lean_box(0);
}
if (lean_is_scalar(x_1699)) {
 x_1700 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1700 = x_1699;
}
lean_ctor_set(x_1700, 0, x_1698);
return x_1700;
}
else
{
lean_object* x_1701; uint64_t x_1702; lean_object* x_1703; 
x_1701 = lean_ctor_get(x_1697, 0);
lean_inc(x_1701);
lean_dec_ref(x_1697);
x_1702 = lean_unbox_uint64(x_1701);
lean_dec(x_1701);
lean_inc(x_41);
x_1703 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_1702, x_41);
if (lean_obj_tag(x_1703) == 0)
{
lean_object* x_1704; lean_object* x_1705; lean_object* x_1706; 
lean_dec(x_1696);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1704 = lean_ctor_get(x_1703, 0);
lean_inc(x_1704);
if (lean_is_exclusive(x_1703)) {
 lean_ctor_release(x_1703, 0);
 x_1705 = x_1703;
} else {
 lean_dec_ref(x_1703);
 x_1705 = lean_box(0);
}
if (lean_is_scalar(x_1705)) {
 x_1706 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1706 = x_1705;
}
lean_ctor_set(x_1706, 0, x_1704);
return x_1706;
}
else
{
lean_object* x_1707; lean_object* x_1708; uint8_t x_1709; lean_object* x_1710; lean_object* x_1711; 
x_1707 = lean_ctor_get(x_1703, 0);
lean_inc(x_1707);
if (lean_is_exclusive(x_1703)) {
 lean_ctor_release(x_1703, 0);
 x_1708 = x_1703;
} else {
 lean_dec_ref(x_1703);
 x_1708 = lean_box(0);
}
x_1709 = 31;
if (lean_is_scalar(x_1696)) {
 x_1710 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1710 = x_1696;
}
lean_ctor_set(x_1710, 0, x_1707);
lean_ctor_set(x_1710, 1, x_39);
lean_ctor_set(x_1710, 2, x_41);
lean_ctor_set(x_1710, 3, x_43);
lean_ctor_set(x_1710, 4, x_44);
lean_ctor_set(x_1710, 5, x_45);
lean_ctor_set(x_1710, 6, x_46);
lean_ctor_set(x_1710, 7, x_47);
lean_ctor_set_uint64(x_1710, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1710, sizeof(void*)*8 + 8, x_1709);
if (lean_is_scalar(x_1708)) {
 x_1711 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1711 = x_1708;
}
lean_ctor_set(x_1711, 0, x_1710);
return x_1711;
}
}
}
case 32:
{
lean_object* x_1712; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
x_1712 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_entryExtent(x_1);
if (lean_obj_tag(x_1712) == 0)
{
lean_object* x_1713; lean_object* x_1714; lean_object* x_1715; 
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1713 = lean_ctor_get(x_1712, 0);
lean_inc(x_1713);
if (lean_is_exclusive(x_1712)) {
 lean_ctor_release(x_1712, 0);
 x_1714 = x_1712;
} else {
 lean_dec_ref(x_1712);
 x_1714 = lean_box(0);
}
if (lean_is_scalar(x_1714)) {
 x_1715 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1715 = x_1714;
}
lean_ctor_set(x_1715, 0, x_1713);
return x_1715;
}
else
{
lean_object* x_1716; uint64_t x_1717; uint8_t x_1718; 
if (lean_is_exclusive(x_1712)) {
 lean_ctor_release(x_1712, 0);
 x_1716 = x_1712;
} else {
 lean_dec_ref(x_1712);
 x_1716 = lean_box(0);
}
x_1717 = 0;
x_1718 = lean_uint64_dec_eq(x_40, x_1717);
if (x_1718 == 0)
{
uint64_t x_1719; uint64_t x_1720; uint8_t x_1721; lean_object* x_1722; lean_object* x_1723; 
x_1719 = 1;
x_1720 = lean_uint64_sub(x_40, x_1719);
x_1721 = 33;
x_1722 = lean_alloc_ctor(0, 8, 9);
lean_ctor_set(x_1722, 0, x_38);
lean_ctor_set(x_1722, 1, x_39);
lean_ctor_set(x_1722, 2, x_41);
lean_ctor_set(x_1722, 3, x_43);
lean_ctor_set(x_1722, 4, x_44);
lean_ctor_set(x_1722, 5, x_45);
lean_ctor_set(x_1722, 6, x_46);
lean_ctor_set(x_1722, 7, x_47);
lean_ctor_set_uint64(x_1722, sizeof(void*)*8, x_1720);
lean_ctor_set_uint8(x_1722, sizeof(void*)*8 + 8, x_1721);
if (lean_is_scalar(x_1716)) {
 x_1723 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1723 = x_1716;
}
lean_ctor_set(x_1723, 0, x_1722);
return x_1723;
}
else
{
lean_object* x_1724; 
lean_dec(x_1716);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1724 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__1, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__1_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__1);
return x_1724;
}
}
}
case 33:
{
lean_object* x_1725; uint8_t x_1726; lean_object* x_1727; lean_object* x_1728; lean_object* x_1729; lean_object* x_1730; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1725 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1725 = lean_box(0);
}
x_1726 = 34;
x_1727 = lean_box_uint64(x_40);
x_1728 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1728, 0, x_1727);
if (lean_is_scalar(x_1725)) {
 x_1729 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1729 = x_1725;
}
lean_ctor_set(x_1729, 0, x_38);
lean_ctor_set(x_1729, 1, x_39);
lean_ctor_set(x_1729, 2, x_41);
lean_ctor_set(x_1729, 3, x_43);
lean_ctor_set(x_1729, 4, x_44);
lean_ctor_set(x_1729, 5, x_1728);
lean_ctor_set(x_1729, 6, x_46);
lean_ctor_set(x_1729, 7, x_47);
lean_ctor_set_uint64(x_1729, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1729, sizeof(void*)*8 + 8, x_1726);
x_1730 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1730, 0, x_1729);
return x_1730;
}
case 34:
{
lean_object* x_1731; uint8_t x_1732; lean_object* x_1733; lean_object* x_1734; lean_object* x_1735; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1731 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1731 = lean_box(0);
}
x_1732 = 35;
x_1733 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2);
if (lean_is_scalar(x_1731)) {
 x_1734 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1734 = x_1731;
}
lean_ctor_set(x_1734, 0, x_38);
lean_ctor_set(x_1734, 1, x_39);
lean_ctor_set(x_1734, 2, x_41);
lean_ctor_set(x_1734, 3, x_1733);
lean_ctor_set(x_1734, 4, x_44);
lean_ctor_set(x_1734, 5, x_45);
lean_ctor_set(x_1734, 6, x_46);
lean_ctor_set(x_1734, 7, x_47);
lean_ctor_set_uint64(x_1734, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1734, sizeof(void*)*8 + 8, x_1732);
x_1735 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1735, 0, x_1734);
return x_1735;
}
case 35:
{
lean_object* x_1736; uint8_t x_1737; lean_object* x_1738; lean_object* x_1739; lean_object* x_1740; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1736 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1736 = lean_box(0);
}
x_1737 = 36;
x_1738 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3);
if (lean_is_scalar(x_1736)) {
 x_1739 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1739 = x_1736;
}
lean_ctor_set(x_1739, 0, x_38);
lean_ctor_set(x_1739, 1, x_39);
lean_ctor_set(x_1739, 2, x_41);
lean_ctor_set(x_1739, 3, x_43);
lean_ctor_set(x_1739, 4, x_1738);
lean_ctor_set(x_1739, 5, x_45);
lean_ctor_set(x_1739, 6, x_46);
lean_ctor_set(x_1739, 7, x_47);
lean_ctor_set_uint64(x_1739, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1739, sizeof(void*)*8 + 8, x_1737);
x_1740 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1740, 0, x_1739);
return x_1740;
}
case 36:
{
lean_object* x_1741; 
lean_inc(x_44);
x_1741 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1741) == 0)
{
lean_object* x_1742; lean_object* x_1743; lean_object* x_1744; 
lean_dec_ref(x_1);
x_1742 = lean_ctor_get(x_1741, 0);
lean_inc(x_1742);
if (lean_is_exclusive(x_1741)) {
 lean_ctor_release(x_1741, 0);
 x_1743 = x_1741;
} else {
 lean_dec_ref(x_1741);
 x_1743 = lean_box(0);
}
if (lean_is_scalar(x_1743)) {
 x_1744 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1744 = x_1743;
}
lean_ctor_set(x_1744, 0, x_1742);
return x_1744;
}
else
{
lean_object* x_1745; lean_object* x_1746; 
x_1745 = lean_ctor_get(x_1741, 0);
lean_inc(x_1745);
lean_dec_ref(x_1741);
lean_inc(x_45);
x_1746 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_45);
if (lean_obj_tag(x_1746) == 0)
{
lean_object* x_1747; lean_object* x_1748; lean_object* x_1749; 
lean_dec(x_1745);
lean_dec_ref(x_1);
x_1747 = lean_ctor_get(x_1746, 0);
lean_inc(x_1747);
if (lean_is_exclusive(x_1746)) {
 lean_ctor_release(x_1746, 0);
 x_1748 = x_1746;
} else {
 lean_dec_ref(x_1746);
 x_1748 = lean_box(0);
}
if (lean_is_scalar(x_1748)) {
 x_1749 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1749 = x_1748;
}
lean_ctor_set(x_1749, 0, x_1747);
return x_1749;
}
else
{
lean_object* x_1750; uint64_t x_1751; uint64_t x_1752; uint8_t x_1753; 
x_1750 = lean_ctor_get(x_1746, 0);
lean_inc(x_1750);
lean_dec_ref(x_1746);
x_1751 = lean_unbox_uint64(x_1745);
lean_dec(x_1745);
x_1752 = lean_unbox_uint64(x_1750);
lean_dec(x_1750);
x_1753 = lean_uint64_dec_lt(x_1751, x_1752);
if (x_1753 == 0)
{
uint8_t x_1754; 
x_1754 = 42;
x_2 = x_1754;
goto block_5;
}
else
{
uint8_t x_1755; 
x_1755 = 37;
x_2 = x_1755;
goto block_5;
}
}
}
}
case 37:
{
lean_object* x_1756; lean_object* x_1757; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1756 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1756 = lean_box(0);
}
x_1757 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1757) == 0)
{
lean_object* x_1758; lean_object* x_1759; lean_object* x_1760; 
lean_dec(x_1756);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1758 = lean_ctor_get(x_1757, 0);
lean_inc(x_1758);
if (lean_is_exclusive(x_1757)) {
 lean_ctor_release(x_1757, 0);
 x_1759 = x_1757;
} else {
 lean_dec_ref(x_1757);
 x_1759 = lean_box(0);
}
if (lean_is_scalar(x_1759)) {
 x_1760 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1760 = x_1759;
}
lean_ctor_set(x_1760, 0, x_1758);
return x_1760;
}
else
{
lean_object* x_1761; uint64_t x_1762; lean_object* x_1763; 
x_1761 = lean_ctor_get(x_1757, 0);
lean_inc(x_1761);
lean_dec_ref(x_1757);
x_1762 = lean_unbox_uint64(x_1761);
lean_inc_ref(x_38);
x_1763 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(x_38, x_39, x_1762);
if (lean_obj_tag(x_1763) == 0)
{
lean_object* x_1764; lean_object* x_1765; lean_object* x_1766; 
lean_dec(x_1761);
lean_dec(x_1756);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1764 = lean_ctor_get(x_1763, 0);
lean_inc(x_1764);
if (lean_is_exclusive(x_1763)) {
 lean_ctor_release(x_1763, 0);
 x_1765 = x_1763;
} else {
 lean_dec_ref(x_1763);
 x_1765 = lean_box(0);
}
if (lean_is_scalar(x_1765)) {
 x_1766 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1766 = x_1765;
}
lean_ctor_set(x_1766, 0, x_1764);
return x_1766;
}
else
{
lean_object* x_1767; uint64_t x_1768; uint64_t x_1769; uint64_t x_1770; lean_object* x_1771; 
x_1767 = lean_ctor_get(x_1763, 0);
lean_inc(x_1767);
lean_dec_ref(x_1763);
x_1768 = 1;
x_1769 = lean_unbox_uint64(x_1761);
x_1770 = lean_uint64_add(x_1769, x_1768);
lean_inc_ref(x_38);
x_1771 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(x_38, x_39, x_1770);
if (lean_obj_tag(x_1771) == 0)
{
lean_object* x_1772; lean_object* x_1773; lean_object* x_1774; 
lean_dec(x_1767);
lean_dec(x_1761);
lean_dec(x_1756);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1772 = lean_ctor_get(x_1771, 0);
lean_inc(x_1772);
if (lean_is_exclusive(x_1771)) {
 lean_ctor_release(x_1771, 0);
 x_1773 = x_1771;
} else {
 lean_dec_ref(x_1771);
 x_1773 = lean_box(0);
}
if (lean_is_scalar(x_1773)) {
 x_1774 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1774 = x_1773;
}
lean_ctor_set(x_1774, 0, x_1772);
return x_1774;
}
else
{
lean_object* x_1775; lean_object* x_1776; uint8_t x_1777; uint64_t x_1778; uint64_t x_1784; uint64_t x_1785; uint8_t x_1786; 
x_1775 = lean_ctor_get(x_1771, 0);
lean_inc(x_1775);
if (lean_is_exclusive(x_1771)) {
 lean_ctor_release(x_1771, 0);
 x_1776 = x_1771;
} else {
 lean_dec_ref(x_1771);
 x_1776 = lean_box(0);
}
x_1777 = 38;
x_1784 = lean_unbox_uint64(x_1775);
lean_dec(x_1775);
x_1785 = lean_unbox_uint64(x_1767);
lean_dec(x_1767);
x_1786 = lean_int64_dec_lt(x_1784, x_1785);
if (x_1786 == 0)
{
lean_dec(x_1761);
x_1778 = x_1770;
goto block_1783;
}
else
{
uint64_t x_1787; 
x_1787 = lean_unbox_uint64(x_1761);
lean_dec(x_1761);
x_1778 = x_1787;
goto block_1783;
}
block_1783:
{
lean_object* x_1779; lean_object* x_1780; lean_object* x_1781; lean_object* x_1782; 
x_1779 = lean_box_uint64(x_1778);
x_1780 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1780, 0, x_1779);
if (lean_is_scalar(x_1756)) {
 x_1781 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1781 = x_1756;
}
lean_ctor_set(x_1781, 0, x_38);
lean_ctor_set(x_1781, 1, x_39);
lean_ctor_set(x_1781, 2, x_41);
lean_ctor_set(x_1781, 3, x_43);
lean_ctor_set(x_1781, 4, x_1780);
lean_ctor_set(x_1781, 5, x_45);
lean_ctor_set(x_1781, 6, x_46);
lean_ctor_set(x_1781, 7, x_47);
lean_ctor_set_uint64(x_1781, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1781, sizeof(void*)*8 + 8, x_1777);
if (lean_is_scalar(x_1776)) {
 x_1782 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1782 = x_1776;
}
lean_ctor_set(x_1782, 0, x_1781);
return x_1782;
}
}
}
}
}
case 38:
{
lean_object* x_1788; 
lean_inc(x_44);
x_1788 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1788) == 0)
{
lean_object* x_1789; lean_object* x_1790; lean_object* x_1791; 
lean_dec_ref(x_1);
x_1789 = lean_ctor_get(x_1788, 0);
lean_inc(x_1789);
if (lean_is_exclusive(x_1788)) {
 lean_ctor_release(x_1788, 0);
 x_1790 = x_1788;
} else {
 lean_dec_ref(x_1788);
 x_1790 = lean_box(0);
}
if (lean_is_scalar(x_1790)) {
 x_1791 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1791 = x_1790;
}
lean_ctor_set(x_1791, 0, x_1789);
return x_1791;
}
else
{
lean_object* x_1792; uint64_t x_1793; lean_object* x_1794; 
x_1792 = lean_ctor_get(x_1788, 0);
lean_inc(x_1792);
lean_dec_ref(x_1788);
x_1793 = lean_unbox_uint64(x_1792);
lean_dec(x_1792);
lean_inc_ref(x_38);
x_1794 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(x_38, x_39, x_1793);
if (lean_obj_tag(x_1794) == 0)
{
lean_object* x_1795; lean_object* x_1796; lean_object* x_1797; 
lean_dec_ref(x_1);
x_1795 = lean_ctor_get(x_1794, 0);
lean_inc(x_1795);
if (lean_is_exclusive(x_1794)) {
 lean_ctor_release(x_1794, 0);
 x_1796 = x_1794;
} else {
 lean_dec_ref(x_1794);
 x_1796 = lean_box(0);
}
if (lean_is_scalar(x_1796)) {
 x_1797 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1797 = x_1796;
}
lean_ctor_set(x_1797, 0, x_1795);
return x_1797;
}
else
{
lean_object* x_1798; lean_object* x_1799; 
x_1798 = lean_ctor_get(x_1794, 0);
lean_inc(x_1798);
lean_dec_ref(x_1794);
lean_inc(x_45);
x_1799 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_45);
if (lean_obj_tag(x_1799) == 0)
{
lean_object* x_1800; lean_object* x_1801; lean_object* x_1802; 
lean_dec(x_1798);
lean_dec_ref(x_1);
x_1800 = lean_ctor_get(x_1799, 0);
lean_inc(x_1800);
if (lean_is_exclusive(x_1799)) {
 lean_ctor_release(x_1799, 0);
 x_1801 = x_1799;
} else {
 lean_dec_ref(x_1799);
 x_1801 = lean_box(0);
}
if (lean_is_scalar(x_1801)) {
 x_1802 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1802 = x_1801;
}
lean_ctor_set(x_1802, 0, x_1800);
return x_1802;
}
else
{
lean_object* x_1803; uint64_t x_1804; lean_object* x_1805; 
x_1803 = lean_ctor_get(x_1799, 0);
lean_inc(x_1803);
lean_dec_ref(x_1799);
x_1804 = lean_unbox_uint64(x_1803);
lean_dec(x_1803);
lean_inc_ref(x_38);
x_1805 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_heapMono(x_38, x_39, x_1804);
if (lean_obj_tag(x_1805) == 0)
{
lean_object* x_1806; lean_object* x_1807; lean_object* x_1808; 
lean_dec(x_1798);
lean_dec_ref(x_1);
x_1806 = lean_ctor_get(x_1805, 0);
lean_inc(x_1806);
if (lean_is_exclusive(x_1805)) {
 lean_ctor_release(x_1805, 0);
 x_1807 = x_1805;
} else {
 lean_dec_ref(x_1805);
 x_1807 = lean_box(0);
}
if (lean_is_scalar(x_1807)) {
 x_1808 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1808 = x_1807;
}
lean_ctor_set(x_1808, 0, x_1806);
return x_1808;
}
else
{
lean_object* x_1809; uint64_t x_1810; uint64_t x_1811; uint8_t x_1812; 
x_1809 = lean_ctor_get(x_1805, 0);
lean_inc(x_1809);
lean_dec_ref(x_1805);
x_1810 = lean_unbox_uint64(x_1809);
lean_dec(x_1809);
x_1811 = lean_unbox_uint64(x_1798);
lean_dec(x_1798);
x_1812 = lean_int64_dec_lt(x_1810, x_1811);
if (x_1812 == 0)
{
uint8_t x_1813; 
x_1813 = 42;
x_34 = x_1813;
goto block_37;
}
else
{
uint8_t x_1814; 
x_1814 = 39;
x_34 = x_1814;
goto block_37;
}
}
}
}
}
}
case 39:
{
lean_object* x_1815; lean_object* x_1816; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1815 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1815 = lean_box(0);
}
lean_inc(x_44);
x_1816 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1816) == 0)
{
lean_object* x_1817; lean_object* x_1818; lean_object* x_1819; 
lean_dec(x_1815);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1817 = lean_ctor_get(x_1816, 0);
lean_inc(x_1817);
if (lean_is_exclusive(x_1816)) {
 lean_ctor_release(x_1816, 0);
 x_1818 = x_1816;
} else {
 lean_dec_ref(x_1816);
 x_1818 = lean_box(0);
}
if (lean_is_scalar(x_1818)) {
 x_1819 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1819 = x_1818;
}
lean_ctor_set(x_1819, 0, x_1817);
return x_1819;
}
else
{
lean_object* x_1820; uint64_t x_1821; lean_object* x_1822; 
x_1820 = lean_ctor_get(x_1816, 0);
lean_inc(x_1820);
lean_dec_ref(x_1816);
x_1821 = lean_unbox_uint64(x_1820);
lean_dec(x_1820);
lean_inc_ref(x_38);
x_1822 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_1821);
if (lean_obj_tag(x_1822) == 0)
{
lean_object* x_1823; lean_object* x_1824; lean_object* x_1825; 
lean_dec(x_1815);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1823 = lean_ctor_get(x_1822, 0);
lean_inc(x_1823);
if (lean_is_exclusive(x_1822)) {
 lean_ctor_release(x_1822, 0);
 x_1824 = x_1822;
} else {
 lean_dec_ref(x_1822);
 x_1824 = lean_box(0);
}
if (lean_is_scalar(x_1824)) {
 x_1825 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1825 = x_1824;
}
lean_ctor_set(x_1825, 0, x_1823);
return x_1825;
}
else
{
lean_object* x_1826; lean_object* x_1827; 
x_1826 = lean_ctor_get(x_1822, 0);
lean_inc(x_1826);
lean_dec_ref(x_1822);
lean_inc(x_43);
x_1827 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_1827) == 0)
{
lean_object* x_1828; lean_object* x_1829; lean_object* x_1830; 
lean_dec(x_1826);
lean_dec(x_1815);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1828 = lean_ctor_get(x_1827, 0);
lean_inc(x_1828);
if (lean_is_exclusive(x_1827)) {
 lean_ctor_release(x_1827, 0);
 x_1829 = x_1827;
} else {
 lean_dec_ref(x_1827);
 x_1829 = lean_box(0);
}
if (lean_is_scalar(x_1829)) {
 x_1830 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1830 = x_1829;
}
lean_ctor_set(x_1830, 0, x_1828);
return x_1830;
}
else
{
lean_object* x_1831; uint64_t x_1832; lean_object* x_1833; 
x_1831 = lean_ctor_get(x_1827, 0);
lean_inc(x_1831);
lean_dec_ref(x_1827);
x_1832 = lean_unbox_uint64(x_1831);
lean_dec(x_1831);
x_1833 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_1832, x_1826);
if (lean_obj_tag(x_1833) == 0)
{
lean_object* x_1834; lean_object* x_1835; lean_object* x_1836; 
lean_dec(x_1815);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1834 = lean_ctor_get(x_1833, 0);
lean_inc(x_1834);
if (lean_is_exclusive(x_1833)) {
 lean_ctor_release(x_1833, 0);
 x_1835 = x_1833;
} else {
 lean_dec_ref(x_1833);
 x_1835 = lean_box(0);
}
if (lean_is_scalar(x_1835)) {
 x_1836 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1836 = x_1835;
}
lean_ctor_set(x_1836, 0, x_1834);
return x_1836;
}
else
{
lean_object* x_1837; lean_object* x_1838; uint8_t x_1839; lean_object* x_1840; lean_object* x_1841; 
x_1837 = lean_ctor_get(x_1833, 0);
lean_inc(x_1837);
if (lean_is_exclusive(x_1833)) {
 lean_ctor_release(x_1833, 0);
 x_1838 = x_1833;
} else {
 lean_dec_ref(x_1833);
 x_1838 = lean_box(0);
}
x_1839 = 40;
if (lean_is_scalar(x_1815)) {
 x_1840 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1840 = x_1815;
}
lean_ctor_set(x_1840, 0, x_1837);
lean_ctor_set(x_1840, 1, x_39);
lean_ctor_set(x_1840, 2, x_41);
lean_ctor_set(x_1840, 3, x_43);
lean_ctor_set(x_1840, 4, x_44);
lean_ctor_set(x_1840, 5, x_45);
lean_ctor_set(x_1840, 6, x_46);
lean_ctor_set(x_1840, 7, x_47);
lean_ctor_set_uint64(x_1840, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1840, sizeof(void*)*8 + 8, x_1839);
if (lean_is_scalar(x_1838)) {
 x_1841 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1841 = x_1838;
}
lean_ctor_set(x_1841, 0, x_1840);
return x_1841;
}
}
}
}
}
case 40:
{
lean_object* x_1842; lean_object* x_1843; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1842 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1842 = lean_box(0);
}
lean_inc(x_44);
x_1843 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1843) == 0)
{
lean_object* x_1844; lean_object* x_1845; lean_object* x_1846; 
lean_dec(x_1842);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1844 = lean_ctor_get(x_1843, 0);
lean_inc(x_1844);
if (lean_is_exclusive(x_1843)) {
 lean_ctor_release(x_1843, 0);
 x_1845 = x_1843;
} else {
 lean_dec_ref(x_1843);
 x_1845 = lean_box(0);
}
if (lean_is_scalar(x_1845)) {
 x_1846 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1846 = x_1845;
}
lean_ctor_set(x_1846, 0, x_1844);
return x_1846;
}
else
{
lean_object* x_1847; lean_object* x_1848; uint8_t x_1849; lean_object* x_1850; lean_object* x_1851; lean_object* x_1852; 
x_1847 = lean_ctor_get(x_1843, 0);
lean_inc(x_1847);
if (lean_is_exclusive(x_1843)) {
 lean_ctor_release(x_1843, 0);
 x_1848 = x_1843;
} else {
 lean_dec_ref(x_1843);
 x_1848 = lean_box(0);
}
x_1849 = 41;
x_1850 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1850, 0, x_1847);
if (lean_is_scalar(x_1842)) {
 x_1851 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1851 = x_1842;
}
lean_ctor_set(x_1851, 0, x_38);
lean_ctor_set(x_1851, 1, x_39);
lean_ctor_set(x_1851, 2, x_41);
lean_ctor_set(x_1851, 3, x_1850);
lean_ctor_set(x_1851, 4, x_44);
lean_ctor_set(x_1851, 5, x_45);
lean_ctor_set(x_1851, 6, x_46);
lean_ctor_set(x_1851, 7, x_47);
lean_ctor_set_uint64(x_1851, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1851, sizeof(void*)*8 + 8, x_1849);
if (lean_is_scalar(x_1848)) {
 x_1852 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1852 = x_1848;
}
lean_ctor_set(x_1852, 0, x_1851);
return x_1852;
}
}
case 41:
{
lean_object* x_1853; lean_object* x_1854; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1853 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1853 = lean_box(0);
}
x_1854 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_44);
if (lean_obj_tag(x_1854) == 0)
{
lean_object* x_1855; lean_object* x_1856; lean_object* x_1857; 
lean_dec(x_1853);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1855 = lean_ctor_get(x_1854, 0);
lean_inc(x_1855);
if (lean_is_exclusive(x_1854)) {
 lean_ctor_release(x_1854, 0);
 x_1856 = x_1854;
} else {
 lean_dec_ref(x_1854);
 x_1856 = lean_box(0);
}
if (lean_is_scalar(x_1856)) {
 x_1857 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1857 = x_1856;
}
lean_ctor_set(x_1857, 0, x_1855);
return x_1857;
}
else
{
lean_object* x_1858; lean_object* x_1859; uint8_t x_1860; uint64_t x_1861; uint64_t x_1862; uint64_t x_1863; uint64_t x_1864; lean_object* x_1865; lean_object* x_1866; lean_object* x_1867; lean_object* x_1868; 
x_1858 = lean_ctor_get(x_1854, 0);
lean_inc(x_1858);
if (lean_is_exclusive(x_1854)) {
 lean_ctor_release(x_1854, 0);
 x_1859 = x_1854;
} else {
 lean_dec_ref(x_1854);
 x_1859 = lean_box(0);
}
x_1860 = 36;
x_1861 = 1;
x_1862 = lean_unbox_uint64(x_1858);
lean_dec(x_1858);
x_1863 = lean_uint64_shift_left(x_1862, x_1861);
x_1864 = lean_uint64_add(x_1863, x_1861);
x_1865 = lean_box_uint64(x_1864);
x_1866 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_1866, 0, x_1865);
if (lean_is_scalar(x_1853)) {
 x_1867 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1867 = x_1853;
}
lean_ctor_set(x_1867, 0, x_38);
lean_ctor_set(x_1867, 1, x_39);
lean_ctor_set(x_1867, 2, x_41);
lean_ctor_set(x_1867, 3, x_43);
lean_ctor_set(x_1867, 4, x_1866);
lean_ctor_set(x_1867, 5, x_45);
lean_ctor_set(x_1867, 6, x_46);
lean_ctor_set(x_1867, 7, x_47);
lean_ctor_set_uint64(x_1867, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1867, sizeof(void*)*8 + 8, x_1860);
if (lean_is_scalar(x_1859)) {
 x_1868 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1868 = x_1859;
}
lean_ctor_set(x_1868, 0, x_1867);
return x_1868;
}
}
case 42:
{
lean_object* x_1869; lean_object* x_1870; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1869 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1869 = lean_box(0);
}
lean_inc(x_45);
x_1870 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_45);
if (lean_obj_tag(x_1870) == 0)
{
lean_object* x_1871; lean_object* x_1872; lean_object* x_1873; 
lean_dec(x_1869);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1871 = lean_ctor_get(x_1870, 0);
lean_inc(x_1871);
if (lean_is_exclusive(x_1870)) {
 lean_ctor_release(x_1870, 0);
 x_1872 = x_1870;
} else {
 lean_dec_ref(x_1870);
 x_1872 = lean_box(0);
}
if (lean_is_scalar(x_1872)) {
 x_1873 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1873 = x_1872;
}
lean_ctor_set(x_1873, 0, x_1871);
return x_1873;
}
else
{
lean_object* x_1874; uint64_t x_1875; lean_object* x_1876; 
x_1874 = lean_ctor_get(x_1870, 0);
lean_inc(x_1874);
lean_dec_ref(x_1870);
x_1875 = lean_unbox_uint64(x_1874);
lean_dec(x_1874);
lean_inc_ref(x_38);
x_1876 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_readHeap(x_38, x_39, x_1875);
if (lean_obj_tag(x_1876) == 0)
{
lean_object* x_1877; lean_object* x_1878; lean_object* x_1879; 
lean_dec(x_1869);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1877 = lean_ctor_get(x_1876, 0);
lean_inc(x_1877);
if (lean_is_exclusive(x_1876)) {
 lean_ctor_release(x_1876, 0);
 x_1878 = x_1876;
} else {
 lean_dec_ref(x_1876);
 x_1878 = lean_box(0);
}
if (lean_is_scalar(x_1878)) {
 x_1879 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1879 = x_1878;
}
lean_ctor_set(x_1879, 0, x_1877);
return x_1879;
}
else
{
lean_object* x_1880; lean_object* x_1881; 
x_1880 = lean_ctor_get(x_1876, 0);
lean_inc(x_1880);
lean_dec_ref(x_1876);
lean_inc(x_43);
x_1881 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_value___redArg(x_43);
if (lean_obj_tag(x_1881) == 0)
{
lean_object* x_1882; lean_object* x_1883; lean_object* x_1884; 
lean_dec(x_1880);
lean_dec(x_1869);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
lean_dec_ref(x_38);
x_1882 = lean_ctor_get(x_1881, 0);
lean_inc(x_1882);
if (lean_is_exclusive(x_1881)) {
 lean_ctor_release(x_1881, 0);
 x_1883 = x_1881;
} else {
 lean_dec_ref(x_1881);
 x_1883 = lean_box(0);
}
if (lean_is_scalar(x_1883)) {
 x_1884 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1884 = x_1883;
}
lean_ctor_set(x_1884, 0, x_1882);
return x_1884;
}
else
{
lean_object* x_1885; uint64_t x_1886; lean_object* x_1887; 
x_1885 = lean_ctor_get(x_1881, 0);
lean_inc(x_1885);
lean_dec_ref(x_1881);
x_1886 = lean_unbox_uint64(x_1885);
lean_dec(x_1885);
x_1887 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_writeHeap(x_38, x_39, x_1886, x_1880);
if (lean_obj_tag(x_1887) == 0)
{
lean_object* x_1888; lean_object* x_1889; lean_object* x_1890; 
lean_dec(x_1869);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1888 = lean_ctor_get(x_1887, 0);
lean_inc(x_1888);
if (lean_is_exclusive(x_1887)) {
 lean_ctor_release(x_1887, 0);
 x_1889 = x_1887;
} else {
 lean_dec_ref(x_1887);
 x_1889 = lean_box(0);
}
if (lean_is_scalar(x_1889)) {
 x_1890 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1890 = x_1889;
}
lean_ctor_set(x_1890, 0, x_1888);
return x_1890;
}
else
{
lean_object* x_1891; lean_object* x_1892; uint8_t x_1893; lean_object* x_1894; lean_object* x_1895; 
x_1891 = lean_ctor_get(x_1887, 0);
lean_inc(x_1891);
if (lean_is_exclusive(x_1887)) {
 lean_ctor_release(x_1887, 0);
 x_1892 = x_1887;
} else {
 lean_dec_ref(x_1887);
 x_1892 = lean_box(0);
}
x_1893 = 43;
if (lean_is_scalar(x_1869)) {
 x_1894 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1894 = x_1869;
}
lean_ctor_set(x_1894, 0, x_1891);
lean_ctor_set(x_1894, 1, x_39);
lean_ctor_set(x_1894, 2, x_41);
lean_ctor_set(x_1894, 3, x_43);
lean_ctor_set(x_1894, 4, x_44);
lean_ctor_set(x_1894, 5, x_45);
lean_ctor_set(x_1894, 6, x_46);
lean_ctor_set(x_1894, 7, x_47);
lean_ctor_set_uint64(x_1894, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1894, sizeof(void*)*8 + 8, x_1893);
if (lean_is_scalar(x_1892)) {
 x_1895 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1895 = x_1892;
}
lean_ctor_set(x_1895, 0, x_1894);
return x_1895;
}
}
}
}
}
case 43:
{
lean_object* x_1896; 
lean_dec_ref(x_1);
x_1896 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__4, &lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__4_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__4);
return x_1896;
}
default: 
{
lean_object* x_1897; lean_object* x_1898; lean_object* x_1899; 
lean_inc_ref(x_47);
lean_inc(x_46);
lean_inc(x_45);
lean_inc(x_44);
lean_inc(x_43);
lean_inc(x_41);
lean_inc(x_39);
lean_inc_ref(x_38);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 lean_ctor_release(x_1, 6);
 lean_ctor_release(x_1, 7);
 x_1897 = x_1;
} else {
 lean_dec_ref(x_1);
 x_1897 = lean_box(0);
}
x_1898 = lean_box(0);
x_1899 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_setNext(x_38, x_41, x_1898);
if (lean_obj_tag(x_1899) == 0)
{
lean_object* x_1900; lean_object* x_1901; lean_object* x_1902; 
lean_dec(x_1897);
lean_dec_ref(x_47);
lean_dec(x_46);
lean_dec(x_45);
lean_dec(x_44);
lean_dec(x_43);
lean_dec(x_41);
lean_dec(x_39);
x_1900 = lean_ctor_get(x_1899, 0);
lean_inc(x_1900);
if (lean_is_exclusive(x_1899)) {
 lean_ctor_release(x_1899, 0);
 x_1901 = x_1899;
} else {
 lean_dec_ref(x_1899);
 x_1901 = lean_box(0);
}
if (lean_is_scalar(x_1901)) {
 x_1902 = lean_alloc_ctor(0, 1, 0);
} else {
 x_1902 = x_1901;
}
lean_ctor_set(x_1902, 0, x_1900);
return x_1902;
}
else
{
lean_object* x_1903; lean_object* x_1904; uint8_t x_1905; lean_object* x_1906; lean_object* x_1907; 
x_1903 = lean_ctor_get(x_1899, 0);
lean_inc(x_1903);
if (lean_is_exclusive(x_1899)) {
 lean_ctor_release(x_1899, 0);
 x_1904 = x_1899;
} else {
 lean_dec_ref(x_1899);
 x_1904 = lean_box(0);
}
x_1905 = 43;
if (lean_is_scalar(x_1897)) {
 x_1906 = lean_alloc_ctor(0, 8, 9);
} else {
 x_1906 = x_1897;
}
lean_ctor_set(x_1906, 0, x_1903);
lean_ctor_set(x_1906, 1, x_39);
lean_ctor_set(x_1906, 2, x_41);
lean_ctor_set(x_1906, 3, x_43);
lean_ctor_set(x_1906, 4, x_44);
lean_ctor_set(x_1906, 5, x_45);
lean_ctor_set(x_1906, 6, x_46);
lean_ctor_set(x_1906, 7, x_47);
lean_ctor_set_uint64(x_1906, sizeof(void*)*8, x_40);
lean_ctor_set_uint8(x_1906, sizeof(void*)*8 + 8, x_1905);
if (lean_is_scalar(x_1904)) {
 x_1907 = lean_alloc_ctor(1, 1, 0);
} else {
 x_1907 = x_1904;
}
lean_ctor_set(x_1907, 0, x_1906);
return x_1907;
}
}
}
}
}
block_5:
{
lean_object* x_3; lean_object* x_4; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_advance(x_1, x_2);
x_4 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_4, 0, x_3);
return x_4;
}
block_9:
{
lean_object* x_7; lean_object* x_8; 
x_7 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_advance(x_1, x_6);
x_8 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_8, 0, x_7);
return x_8;
}
block_13:
{
lean_object* x_11; lean_object* x_12; 
x_11 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_advance(x_1, x_10);
x_12 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_12, 0, x_11);
return x_12;
}
block_17:
{
lean_object* x_15; lean_object* x_16; 
x_15 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_advance(x_1, x_14);
x_16 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_16, 0, x_15);
return x_16;
}
block_21:
{
lean_object* x_19; lean_object* x_20; 
x_19 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_advance(x_1, x_18);
x_20 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_20, 0, x_19);
return x_20;
}
block_25:
{
lean_object* x_23; lean_object* x_24; 
x_23 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_advance(x_1, x_22);
x_24 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_24, 0, x_23);
return x_24;
}
block_29:
{
lean_object* x_27; lean_object* x_28; 
x_27 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_advance(x_1, x_26);
x_28 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_28, 0, x_27);
return x_28;
}
block_33:
{
lean_object* x_31; lean_object* x_32; 
x_31 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_advance(x_1, x_30);
x_32 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_32, 0, x_31);
return x_32;
}
block_37:
{
lean_object* x_35; lean_object* x_36; 
x_35 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_advance(x_1, x_34);
x_36 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_36, 0, x_35);
return x_36;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_step(lean_object* x_1) {
_start:
{
lean_object* x_2; 
lean_inc_ref(x_1);
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition(x_1);
if (lean_obj_tag(x_2) == 0)
{
lean_object* x_3; lean_object* x_4; uint8_t x_5; 
x_3 = lean_ctor_get(x_2, 0);
lean_inc(x_3);
lean_dec_ref(x_2);
x_4 = lean_alloc_ctor(2, 1, 1);
lean_ctor_set(x_4, 0, x_1);
x_5 = lean_unbox(x_3);
lean_dec(x_3);
lean_ctor_set_uint8(x_4, sizeof(void*)*1, x_5);
return x_4;
}
else
{
uint8_t x_6; 
lean_dec_ref(x_1);
x_6 = !lean_is_exclusive(x_2);
if (x_6 == 0)
{
lean_object* x_7; uint8_t x_8; uint8_t x_9; uint8_t x_10; 
x_7 = lean_ctor_get(x_2, 0);
x_8 = lean_ctor_get_uint8(x_7, sizeof(void*)*8 + 8);
x_9 = 43;
x_10 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqPC_beq(x_8, x_9);
if (x_10 == 0)
{
lean_ctor_set_tag(x_2, 0);
return x_2;
}
else
{
return x_2;
}
}
else
{
lean_object* x_11; uint8_t x_12; uint8_t x_13; uint8_t x_14; 
x_11 = lean_ctor_get(x_2, 0);
lean_inc(x_11);
lean_dec(x_2);
x_12 = lean_ctor_get_uint8(x_11, sizeof(void*)*8 + 8);
x_13 = 43;
x_14 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instBEqPC_beq(x_12, x_13);
if (x_14 == 0)
{
lean_object* x_15; 
x_15 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_15, 0, x_11);
return x_15;
}
else
{
lean_object* x_16; 
x_16 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_16, 0, x_11);
return x_16;
}
}
}
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_CLPoly_CLPoly_Impl_SparseDivState(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_CLPoly_CLPoly_Impl_SparseHeapStep(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_CLPoly_CLPoly_Impl_SparseDivState(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2___boxed__const__1 = _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2___boxed__const__1();
lean_mark_persistent(lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__2___boxed__const__1);
lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3___boxed__const__1 = _init_lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3___boxed__const__1();
lean_mark_persistent(lp_CLPoly_CLPoly_Impl_SparseHeapStep_transition___closed__3___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
