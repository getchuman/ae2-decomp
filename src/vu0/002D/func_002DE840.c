#include "common.h"
#include "mmi.h"
#include "vu0.h"

s32 func_002DE840(s128 arg0, s128 arg1, f32 fparg0) {
    f32 sp0_x;
    s32 var_v0;

    sp0_x = vec_x(vec_length(vec_sub(arg0, arg1)));
    var_v0 = 1;
    if (sp0_x <= fparg0) {
        return var_v0;
    }
    var_v0 = 0;
    return var_v0;
}
