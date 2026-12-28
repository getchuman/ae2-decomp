#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "float_minmax.h"
f32 func_001A2D50(f32);

s32 func_00203EC0(s32 arg0, s128 arg1, s32 arg2, f32 fparg0) {
    VecUnion len;
    f32 temp_f12;
    f32 temp_f20;
    f32 var_f2;
    register void *temp_s0 __asm__("$16");
    f32 var_f2x;

    len.v = vec_length(arg1);
    temp_f20 = 2.0f / len.f[0];
    temp_f12 = float_abs(low_float(arg1));
    var_f2 = 1.0f;
    var_f2x = low_float(prot3w(arg1));
    if (temp_f12 < 0.0001f) {
        if (var_f2x < 0.0f) {
            var_f2 = 0.0f;
        }
    } else {
        var_f2 = (func_001A2D50(var_f2x / temp_f12) * 0.3183099f) + 0.5f;
    }
    M2C_FIELD(arg0, volatile s32 *, 0) = arg2;
    M2C_FIELD(arg0, volatile s64 *, 8) = 1;
    M2C_FIELD(arg0, f32 *, 4) = (f32) (1.0f / temp_f20);
    /* Keep the two output addresses separate across the pointer increment. */
    __asm__("" : "+r"(arg0));
    temp_s0 = (void *)(arg0 + 0x10);
    __asm__("" : "+r"(temp_s0));
    M2C_FIELD(temp_s0, f32 *, 0) = (f32) (var_f2 / temp_f20);
    M2C_FIELD(temp_s0, s64 *, 8) = 2;
    M2C_FIELD(temp_s0, f32 *, 4) = (f32) (((temp_f20 * 0.125f) + fparg0) / temp_f20);
    return (s32)temp_s0 + 0x10;
}
