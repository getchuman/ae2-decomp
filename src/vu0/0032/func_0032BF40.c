#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

extern s32 D_00535A28;

s32 func_0032BF40(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 temp_f2;
    f32 temp_f3;
    void *temp_a1;

    temp_a1 = D_00535A28 + (arg0 * 0x2A0);
    temp_f3 = M2C_FIELD(temp_a1, f32 *, 0x28C) * 10.0f;
    temp_f2 = M2C_FIELD(temp_a1, f32 *, 0x290) * 10.0f;
    M2C_FIELD(temp_a1, s128 *, 0x260) = vec_unit_w();
    if (M2C_FIELD(temp_a1, s32 *, 0x284) != 0) {
        M2C_FIELD(temp_a1, f32 *, 0x260) = (f32) ((M2C_FIELD(arg3, f32 *, 0) * temp_f3) - (temp_f3 * 0.5f));
    }
    if (M2C_FIELD(temp_a1, s32 *, 0x288) != 0) {
        M2C_FIELD(temp_a1, f32 *, 0x268) = (f32) ((M2C_FIELD(arg3, f32 *, 8) * temp_f2) - (temp_f2 * 0.5f));
    }
    return 1;
}
