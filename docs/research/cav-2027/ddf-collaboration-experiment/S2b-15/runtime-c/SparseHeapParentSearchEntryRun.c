// Lean compiler output
// Module: CLPoly.Impl.SparseHeapParentSearchEntryRun
// Imports: public import Init public import CLPoly.Impl.SparseHeapParentSearchRun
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
lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapStep_step(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_advance(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_fourCalls(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchEntryRun_0__CLPoly_Impl_SparseHeapParentSearchEntryRun_advance_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchEntryRun_0__CLPoly_Impl_SparseHeapParentSearchEntryRun_advance_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRank_package(lean_object*);
lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_run___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_search___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_search(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_search___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchEntryRun_0__CLPoly_Impl_SparseHeapParentSearchEntryRun_search_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchEntryRun_0__CLPoly_Impl_SparseHeapParentSearchEntryRun_search_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchEntryRun_0__CLPoly_Impl_SparseHeapParentSearchEntryRun_search_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchEntryRun_0__CLPoly_Impl_SparseHeapParentSearchEntryRun_search_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_advance(lean_object* x_1) {
_start:
{
if (lean_obj_tag(x_1) == 0)
{
lean_object* x_2; lean_object* x_3; 
x_2 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_2);
lean_dec_ref(x_1);
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapStep_step(x_2);
return x_3;
}
else
{
return x_1;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_fourCalls(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; 
x_2 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_2, 0, x_1);
x_3 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_advance(x_2);
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_advance(x_3);
x_5 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_advance(x_4);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_advance(x_5);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchEntryRun_0__CLPoly_Impl_SparseHeapParentSearchEntryRun_advance_match__1_splitter___redArg(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
if (lean_obj_tag(x_1) == 0)
{
lean_object* x_4; lean_object* x_5; 
lean_dec(x_3);
x_4 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_4);
lean_dec_ref(x_1);
x_5 = lean_apply_1(x_2, x_4);
return x_5;
}
else
{
lean_object* x_6; 
lean_dec(x_2);
x_6 = lean_apply_2(x_3, x_1, lean_box(0));
return x_6;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchEntryRun_0__CLPoly_Impl_SparseHeapParentSearchEntryRun_advance_match__1_splitter(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
if (lean_obj_tag(x_2) == 0)
{
lean_object* x_5; lean_object* x_6; 
lean_dec(x_4);
x_5 = lean_ctor_get(x_2, 0);
lean_inc_ref(x_5);
lean_dec_ref(x_2);
x_6 = lean_apply_1(x_3, x_5);
return x_6;
}
else
{
lean_object* x_7; 
lean_dec(x_3);
x_7 = lean_apply_2(x_4, x_2, lean_box(0));
return x_7;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_search___redArg(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_fourCalls(x_1);
if (lean_obj_tag(x_2) == 0)
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; 
x_3 = lean_ctor_get(x_2, 0);
lean_inc_ref(x_3);
lean_dec_ref(x_2);
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRank_package(x_3);
x_5 = lean_ctor_get(x_4, 0);
lean_inc(x_5);
lean_dec_ref(x_4);
x_6 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun_run___redArg(x_5);
return x_6;
}
else
{
lean_object* x_7; 
x_7 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_7, 0, x_2);
return x_7;
}
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_search(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_search___redArg(x_1);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_search___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_search(x_1, x_2, x_3);
lean_dec_ref(x_2);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchEntryRun_0__CLPoly_Impl_SparseHeapParentSearchEntryRun_search_match__3_splitter___redArg(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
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
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchEntryRun_0__CLPoly_Impl_SparseHeapParentSearchEntryRun_search_match__3_splitter(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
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
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchEntryRun_0__CLPoly_Impl_SparseHeapParentSearchEntryRun_search_match__1_splitter___redArg(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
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
LEAN_EXPORT lean_object* lp_CLPoly___private_CLPoly_Impl_SparseHeapParentSearchEntryRun_0__CLPoly_Impl_SparseHeapParentSearchEntryRun_search_match__1_splitter(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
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
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_CLPoly_CLPoly_Impl_SparseHeapParentSearchRun(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
