#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_002DE898(s128, s128, s32, s32, f32, f32);
s32 func_002DED88(s128, s128, s128, s32, s32, f32, f32);

s32 func_002DDAE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    /* Keep the true value live across both conditional moves. */
    register s32 yes __asm__("$23");
    f32 temp_f0;
    f32 temp_f3;
    f32 var_f21;
    f32 var_f3;
    s128 temp_s3;
    s128 temp_s4;
    s32 temp_v0;
    s32 var_s0;

    temp_v0 = M2C_FIELD(arg2, s32 *, 0xDC);
    if (arg0 == (temp_v0 - 1)) {
        var_f3 = 0.0f;
        var_f21 = M2C_FIELD(arg1, f32 *, 0xAC) + M2C_FIELD(arg2, f32 *, 0xAC);
    } else {
        temp_f3 = M2C_FIELD(arg2, f32 *, 0xAC);
        temp_f0 = temp_f3 * 0.5f;
        var_f21 = M2C_FIELD(arg1, f32 *, 0xAC) + temp_f0;
        var_f3 = ((f32) (((temp_v0 - arg0) * 2) - 2) * temp_f3) - temp_f0;
    }
    temp_s4 = vec_set(M2C_FIELD(arg2, f32 *, 0x1A0), M2C_FIELD(arg2, f32 *, 0x1A4) + var_f3, M2C_FIELD(arg2, f32 *, 0x1A8), 1.0f);
    temp_s3 = vec_set(M2C_FIELD(arg2, f32 *, 0x1B0), M2C_FIELD(arg2, f32 *, 0x1B4) + var_f3, M2C_FIELD(arg2, f32 *, 0x1B8), 1.0f);
    yes = 1;
    var_s0 = func_002DE898(M2C_FIELD(arg1, s128 *, 0x1B0), temp_s4, arg3, arg4, var_f21, 1.0f) != 0;
    if (M2C_FIELD(arg1, f32 *, 0x1E0) != 0.0f) {
        var_s0 = (func_002DED88(temp_s3, M2C_FIELD(arg1, s128 *, 0x1A0), M2C_FIELD(arg1, s128 *, 0x1B0), arg3, arg4, var_f21, 1.0f) != 0) ? yes : var_s0;
    }
    if (M2C_FIELD(arg2, f32 *, 0x1E0) == 0.0f) {
        var_s0 = (func_002DED88(M2C_FIELD(arg1, s128 *, 0x1B0), temp_s4, temp_s3, arg4, arg3, var_f21, 1.0f) != 0) ? yes : var_s0;
    }
    if (var_s0 != 0) {
        M2C_FIELD(arg3, f32 *, 4) = low_float(prot3w(M2C_FIELD(arg1, s128 *, 0x1A0)));
    }
    return var_s0;
}
