#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
f32 func_001A2D50(f32);

void func_001DE848(s32 arg0, s128 arg1, s128 arg2, s128 arg3) {
    f32 temp_a0;
    f32 previous;
    f32 factor;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f2;
    f32 temp_v1;
    f32 var_f0;
    f32 var_f1;
    f32 var_f23;
    s128 temp_v0;
    s128 var_a2;
    s32 var_v0;

    temp_v1 = low_float(pcpyud_a0(arg2));
    temp_f21 = low_float(arg2);
    if (temp_v1 == 0.0f) {
        var_f23 = 1.5707963f;
        if (temp_f21 < 0.0f) {
            var_f23 = -1.5707963f;
        }
    } else {
        var_f23 = func_001A2D50(temp_f21 / temp_v1);
        if (temp_v1 < 0.0f) {
            if (temp_f21 < 0.0f) {
                var_f0 = -3.1415926f;
                var_f23 += var_f0;
            } else {
                var_f0 = 3.1415926f;
                var_f23 += var_f0;
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
        var_a2 = vec_sub(arg3, arg1);
        temp_v0 = vec_axis_z();
        var_a2 = vec_normalize(vec_mul(var_a2, pcpyud(temp_v0, temp_v0)));
    } else {
        var_a2 = arg2;
    }
    temp_a0 = low_float(pcpyud_a0(var_a2));
    temp_f21_2 = low_float(var_a2);
    if (temp_a0 == 0.0f) {
        var_f1 = 1.5707963f;
        if (temp_f21_2 < 0.0f) {
            var_f1 = -1.5707963f;
        }
    } else {
        var_f1 = func_001A2D50(temp_f21_2 / temp_a0);
        if (temp_a0 < 0.0f) {
            if (temp_f21_2 < 0.0f) {
                var_f1 += -3.1415926f;
            } else {
                var_f1 += 3.1415926f;
            }
        }
    }
    temp_f1 = var_f1 - var_f23;
    temp_f2 = float_clamp(angle_wrap(temp_f1), -2.1991146f, 2.1991146f);
    factor = 0.1f;
    previous = M2C_FIELD(arg0, f32 *, 8);
    var_v0 = 1;
    temp_f0_3 = previous + ((temp_f2 - previous) * factor);
    M2C_FIELD(arg0, f32 *, 8) = temp_f0_3;
    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
        if (!(fabsf(temp_f2 - temp_f0_3) < factor)) {
            var_v0 = 0;
        }
        M2C_FIELD(arg0, s32 *, 4) = var_v0;
    } else {
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
}
