#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0017C798(s32, s128, s32);
extern M2C_UNK D_004F6EE0[];

s32 func_0017C7A0(s128 arg0, s32 arg1) {
    f32 sp0_x;
    s32 var_v0;

    sp0_x = vec_x(vec_length(arg0));
    var_v0 = 0;
    if (999999.0f <= sp0_x) {
        func_0017C798((s32) (void *)D_004F6EE0, arg0, 0);
        var_v0 = 1;
    }
    return var_v0;
}
