// Lean compiler output
// Module: CLPoly.Impl.SparseHeapParentSearchExample
// Imports: public import Init public import CLPoly.Impl.SparseHeapParentSearchSpec public import CLPoly.Impl.SparseHeapParentExample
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
extern lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentExample_initial;
lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_search___redArg(lean_object*);
static lean_once_cell_t lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchExample_result___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchExample_result___closed__0;
LEAN_EXPORT lean_object* lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchExample_result;
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchExample_result___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lp_CLPoly_CLPoly_Impl_SparseHeapParentExample_initial;
x_2 = lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchEntryRun_search___redArg(x_1);
return x_2;
}
}
static lean_object* _init_lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchExample_result(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchExample_result___closed__0, &lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchExample_result___closed__0_once, _init_lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchExample_result___closed__0);
return x_1;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_CLPoly_CLPoly_Impl_SparseHeapParentSearchSpec(uint8_t builtin);
lean_object* initialize_CLPoly_CLPoly_Impl_SparseHeapParentExample(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_CLPoly_CLPoly_Impl_SparseHeapParentSearchExample(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_CLPoly_CLPoly_Impl_SparseHeapParentSearchSpec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_CLPoly_CLPoly_Impl_SparseHeapParentExample(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchExample_result = _init_lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchExample_result();
lean_mark_persistent(lp_CLPoly_CLPoly_Impl_SparseHeapParentSearchExample_result);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
