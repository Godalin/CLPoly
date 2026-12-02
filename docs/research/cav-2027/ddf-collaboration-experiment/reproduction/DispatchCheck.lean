-- Diagnostic only. Imports baseline Generated.StrictDDF → Model; no S2 module.
import CLPoly.Generated.StrictDDF
set_option autoImplicit false
#print Generated.StrictDDF.__upoly_mod_ir
#print pair_vec_div5
#synth HasPolyDivmod SparsePolyZp
-- rfl checks the selected instance by elaboration, not a C++ refinement proof.
example (f g : SparsePolyZp) :
    Generated.StrictDDF.__upoly_mod_ir f g = (SparsePolyZp.divmod f g).snd := rfl
#print SparsePolyZp.divmod
#check SparsePolyZp.divmod_step_drop
#check SparsePolyZp.divmodAux_snd_deg_lt
