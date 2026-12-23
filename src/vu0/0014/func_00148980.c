#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

void func_0017EA30(s128);

s32 func_00148980(s32 arg0) {
    s32 var_v0;

    var_v0 = 1;
    if (!(!((M2C_FIELD(arg0, f32 *, 0x3C0)) <= 0.0f))) {
        return var_v0;
    }
    func_0017EA30(vec_scale(M2C_FIELD(arg0, s128 *, 0x3B0), (M2C_FIELD(arg0, f32 *, 0x3C0))));
    var_v0 = 0;
    M2C_FIELD(arg0, f32 *, 0x3C0) = (f32) (M2C_FIELD(arg0, f32 *, 0x3C0) + M2C_FIELD(arg0, f32 *, 0x64));
    return var_v0;
}
