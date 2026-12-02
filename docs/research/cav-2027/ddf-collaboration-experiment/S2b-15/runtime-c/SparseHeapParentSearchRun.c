// Lean compiler output
// Module: CLPoly.Impl.SparseHeapParentSearchRun
// Imports: public import Init public import CLPoly.Impl.SparseHeapParentSearchValid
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
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_stopped_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_stopped_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_unexpected_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_unexpected_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "CLPoly.Impl.SparseHeapParentSearchRun.SearchOutcome.stopped"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__0 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__0_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__0_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__1 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__1_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__2 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__2_value;
lean_object* lean_nat_to_int(lean_object*);
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__3;
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__4;
static const lean_string_object lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 63, .m_capacity = 63, .m_length = 62, .m_data = "CLPoly.Impl.SparseHeapParentSearchRun.SearchOutcome.unexpected"};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__5 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__5_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__5_value)}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__6 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__6_value;
static const lean_ctor_object lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__7 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__7_value;
lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprState_repr___redArg(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome___closed__0 = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome___closed__0_value;
LEAN_EXPORT const lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome = (const lean_object*)&lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome___closed__0_value;
lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_step(lean_object*);
lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRank_package(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_run___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_run(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__5_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__5_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_ctorIdx(lean_object* x_1) {
_start:
{
if (lean_obj_tag(x_1) == 0)
{
lean_object* x_2; 
x_2 = lean_unsigned_to_nat(0u);
return x_2;
}
else
{
lean_object* x_3; 
x_3 = lean_unsigned_to_nat(1u);
return x_3;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_ctorIdx___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_ctorIdx(x_1);
lean_dec_ref(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_ctorElim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; 
x_3 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_3);
lean_dec_ref(x_1);
x_4 = lean_apply_1(x_2, x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_ctorElim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_object* x_6; 
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_ctorElim___redArg(x_3, x_5);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_ctorElim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_object* x_6; 
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_ctorElim(x_1, x_2, x_3, x_4, x_5);
lean_dec(x_2);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_stopped_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_stopped_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_unexpected_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_unexpected_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_SearchOutcome_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__3(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(2u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__4(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(1u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr(lean_object* x_1, lean_object* x_2) {
_start:
{
if (lean_obj_tag(x_1) == 0)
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
x_15 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__3, &lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__3_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__3);
x_4 = x_15;
goto block_12;
}
else
{
lean_object* x_16; 
x_16 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__4, &lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__4_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__4);
x_4 = x_16;
goto block_12;
}
block_12:
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; uint8_t x_9; lean_object* x_10; lean_object* x_11; 
x_5 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__2));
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
else
{
lean_object* x_17; lean_object* x_18; lean_object* x_28; uint8_t x_29; 
x_17 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_17);
lean_dec_ref(x_1);
x_28 = lean_unsigned_to_nat(1024u);
x_29 = lean_nat_dec_le(x_28, x_2);
if (x_29 == 0)
{
lean_object* x_30; 
x_30 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__3, &lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__3_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__3);
x_18 = x_30;
goto block_27;
}
else
{
lean_object* x_31; 
x_31 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__4, &lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__4_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__4);
x_18 = x_31;
goto block_27;
}
block_27:
{
lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; uint8_t x_24; lean_object* x_25; lean_object* x_26; 
x_19 = ((lean_object*)(lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___closed__7));
x_20 = lean_unsigned_to_nat(1024u);
x_21 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_instReprOutcome_repr(x_17, x_20);
x_22 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_22, 0, x_19);
lean_ctor_set(x_22, 1, x_21);
x_23 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_23, 0, x_18);
lean_ctor_set(x_23, 1, x_22);
x_24 = 0;
x_25 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_25, 0, x_23);
lean_ctor_set_uint8(x_25, sizeof(void*)*1, x_24);
x_26 = l_Repr_addAppParen(x_25, x_2);
return x_26;
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_instReprSearchOutcome_repr(x_1, x_2);
lean_dec(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_run___redArg(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; 
x_2 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_2);
lean_dec_ref(x_1);
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_step(x_2);
if (lean_obj_tag(x_3) == 0)
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; 
x_4 = lean_ctor_get(x_3, 0);
lean_inc_ref(x_4);
lean_dec_ref(x_3);
lean_inc_ref(x_4);
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRank_package(x_4);
x_6 = !lean_is_exclusive(x_5);
if (x_6 == 0)
{
lean_object* x_7; uint8_t x_8; 
x_7 = lean_ctor_get(x_5, 0);
x_8 = lean_ctor_get_uint8(x_7, sizeof(void*)*1 + 8);
if (x_8 == 2)
{
lean_dec(x_7);
lean_ctor_set_tag(x_5, 0);
lean_ctor_set(x_5, 0, x_4);
return x_5;
}
else
{
lean_free_object(x_5);
lean_dec_ref(x_4);
x_1 = x_7;
goto _start;
}
}
else
{
lean_object* x_10; uint8_t x_11; 
x_10 = lean_ctor_get(x_5, 0);
lean_inc(x_10);
lean_dec(x_5);
x_11 = lean_ctor_get_uint8(x_10, sizeof(void*)*1 + 8);
if (x_11 == 2)
{
lean_object* x_12; 
lean_dec(x_10);
x_12 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_12, 0, x_4);
return x_12;
}
else
{
lean_dec_ref(x_4);
x_1 = x_10;
goto _start;
}
}
}
else
{
lean_object* x_14; 
x_14 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_14, 0, x_3);
return x_14;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_run(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_run___redArg(x_3);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_run___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_run(x_1, x_2, x_3, x_4);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__5_splitter___redArg(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
switch (lean_obj_tag(x_1)) {
case 0:
{
lean_object* x_5; lean_object* x_6; 
lean_dec(x_4);
lean_dec(x_3);
x_5 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_5);
lean_dec_ref(x_1);
x_6 = lean_apply_2(x_2, x_5, lean_box(0));
return x_6;
}
case 1:
{
lean_object* x_7; lean_object* x_8; 
lean_dec(x_4);
lean_dec(x_2);
x_7 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_7);
lean_dec_ref(x_1);
x_8 = lean_apply_2(x_3, x_7, lean_box(0));
return x_8;
}
default: 
{
lean_object* x_9; uint8_t x_10; lean_object* x_11; lean_object* x_12; 
lean_dec(x_3);
lean_dec(x_2);
x_9 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_9);
x_10 = lean_ctor_get_uint8(x_1, sizeof(void*)*1);
lean_dec_ref(x_1);
x_11 = lean_box(x_10);
x_12 = lean_apply_3(x_4, x_9, x_11, lean_box(0));
return x_12;
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__5_splitter(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
switch (lean_obj_tag(x_2)) {
case 0:
{
lean_object* x_6; lean_object* x_7; 
lean_dec(x_5);
lean_dec(x_4);
x_6 = lean_ctor_get(x_2, 0);
lean_inc_ref(x_6);
lean_dec_ref(x_2);
x_7 = lean_apply_2(x_3, x_6, lean_box(0));
return x_7;
}
case 1:
{
lean_object* x_8; lean_object* x_9; 
lean_dec(x_5);
lean_dec(x_3);
x_8 = lean_ctor_get(x_2, 0);
lean_inc_ref(x_8);
lean_dec_ref(x_2);
x_9 = lean_apply_2(x_4, x_8, lean_box(0));
return x_9;
}
default: 
{
lean_object* x_10; uint8_t x_11; lean_object* x_12; lean_object* x_13; 
lean_dec(x_4);
lean_dec(x_3);
x_10 = lean_ctor_get(x_2, 0);
lean_inc_ref(x_10);
x_11 = lean_ctor_get_uint8(x_2, sizeof(void*)*1);
lean_dec_ref(x_2);
x_12 = lean_box(x_11);
x_13 = lean_apply_3(x_5, x_10, x_12, lean_box(0));
return x_13;
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__3_splitter___redArg(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
if (lean_obj_tag(x_1) == 0)
{
lean_object* x_4; lean_object* x_5; 
lean_dec(x_2);
x_4 = lean_ctor_get(x_1, 0);
lean_inc(x_4);
lean_dec_ref(x_1);
x_5 = lean_apply_2(x_3, x_4, lean_box(0));
return x_5;
}
else
{
lean_object* x_6; lean_object* x_7; 
lean_dec(x_3);
x_6 = lean_ctor_get(x_1, 0);
lean_inc(x_6);
lean_dec_ref(x_1);
x_7 = lean_apply_2(x_2, x_6, lean_box(0));
return x_7;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__3_splitter(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
if (lean_obj_tag(x_2) == 0)
{
lean_object* x_5; lean_object* x_6; 
lean_dec(x_3);
x_5 = lean_ctor_get(x_2, 0);
lean_inc(x_5);
lean_dec_ref(x_2);
x_6 = lean_apply_2(x_4, x_5, lean_box(0));
return x_6;
}
else
{
lean_object* x_7; lean_object* x_8; 
lean_dec(x_4);
x_7 = lean_ctor_get(x_2, 0);
lean_inc(x_7);
lean_dec_ref(x_2);
x_8 = lean_apply_2(x_3, x_7, lean_box(0));
return x_8;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__1_splitter___redArg(uint8_t x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
switch (x_1) {
case 0:
{
lean_object* x_5; 
lean_dec(x_4);
lean_dec(x_3);
x_5 = lean_apply_1(x_2, lean_box(0));
return x_5;
}
case 1:
{
lean_object* x_6; 
lean_dec(x_4);
lean_dec(x_2);
x_6 = lean_apply_1(x_3, lean_box(0));
return x_6;
}
default: 
{
lean_object* x_7; 
lean_dec(x_3);
lean_dec(x_2);
x_7 = lean_apply_1(x_4, lean_box(0));
return x_7;
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__1_splitter___redArg___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_1);
x_6 = lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__1_splitter___redArg(x_5, x_2, x_3, x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__1_splitter(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
switch (x_2) {
case 0:
{
lean_object* x_6; 
lean_dec(x_5);
lean_dec(x_4);
x_6 = lean_apply_1(x_3, lean_box(0));
return x_6;
}
case 1:
{
lean_object* x_7; 
lean_dec(x_5);
lean_dec(x_3);
x_7 = lean_apply_1(x_4, lean_box(0));
return x_7;
}
default: 
{
lean_object* x_8; 
lean_dec(x_4);
lean_dec(x_3);
x_8 = lean_apply_1(x_5, lean_box(0));
return x_8;
}
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__1_splitter___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
uint8_t x_6; lean_object* x_7; 
x_6 = lean_unbox(x_2);
x_7 = lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchRun_0__CLPoly_Impl_SparseHeapParentSearchRun_run_match__1_splitter(x_1, x_6, x_3, x_4, x_5);
return x_7;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_CLPoly_CLPoly_Impl_SparseHeapParentSearchValid(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_CLPoly_CLPoly_Impl_SparseHeapParentSearchValid(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
