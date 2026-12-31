#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

s128 direction_between_flat(s128, s128);
f32 distance_flat(s128, s128);
f32 direction_to_yaw(s128);
s128 vec_turn_x(s128, f32);

void func_0013B758(s32 arg0, s128 arg1, s128 arg2, s128 arg3, s32 arg4, s32 arg5, f32 fparg0) {
    f32 t0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f21;
    f32 var_f3;
    f32 var_f3_2;
    s128 temp_s0;
    s128 dir;
    s128 temp_v0_2;
    s128 temp_v0_3;

    var_f21 = 0.5f;
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x80);
    if (temp_f2 != 0.0f) {
        if (arg5 != 0) {
            var_f21 = (((temp_f2 - M2C_FIELD(arg0, f32 *, 0x48)) * 0.5f) / temp_f2) + 0.1f;
        }
    }
    dir = direction_between_flat(arg1, arg2);
    temp_f20 = distance_flat(arg1, arg2);
    do {
        temp_s0 = vec_add(arg1, vec_scale(dir, temp_f20 * var_f21));
    } while (0);
    temp_s0 = vec_add(temp_s0, vec_set(0.0f, 10.0f, 0.0f, 1.0f));
    t0 = temp_f20 * fparg0;
    temp_v0_2 = vec_scale(vec_turn_x(vec_with_z((s128) 0, 1.0f), M2C_FIELD(arg0, f32 *, 0x78)), t0);
    temp_f2 = low_float(pcpyud_a0(temp_v0_2));
    var_f3 = float_abs(low_float(prot3w(temp_v0_2)));
    if (temp_f2 < 50.0f) {
        temp_f2 = 50.0f;
    }
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x7C);
    if ((temp_f1 != 0.0f) && (temp_f1 < temp_f2)) {
        temp_f2 = temp_f1;
    }
    if (var_f3 < 50.0f) {
        var_f3 = 50.0f;
    }
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x80);
    if ((temp_f1_2 != 0.0f) && (temp_f1_2 < var_f3)) {
        var_f3 = temp_f1_2;
    }
    temp_v0_3 = M2C_FIELD(arg0, s128 *, 0x30);
    temp_s0 = vec_add(temp_s0, temp_v0_3);
    M2C_FIELD(arg0, s128 *, 0x50) = temp_s0;
    M2C_FIELD(arg0, f32 *, 0x64) = temp_f2;
    M2C_FIELD(arg0, f32 *, 0x68) = var_f3;
    if (arg4 != 0) {
        dir = direction_between_flat(M2C_FIELD(arg0, s128 *, 0x10), arg3);
    } else {
        dir = direction_between_flat(arg2, M2C_FIELD(arg0, s128 *, 0x10));
    }
    temp_f2_2 = float_abs(((M2C_FIELD(arg0, f32 *, 0x60) - M2C_FIELD(arg0, f32 *, 0x40)) * 180.0f) * 0.3183099f);
    var_f3_2 = 0.025132739f;
    if (!(temp_f2_2 > 45.0f)) {
        var_f3_2 = 0.0125663691f;
        if (!(temp_f2_2 > 36.0f)) {
            var_f3_2 = 0.0062831846f;
            if (!(temp_f2_2 > 27.0f)) {
                var_f3_2 = 0.0031415923f;
                if (!(temp_f2_2 > 18.0f)) {
                    var_f3_2 = 0.0015707962f;
                }
            }
        }
    }
    M2C_FIELD(arg0, f32 *, 0x6C) = var_f3_2;
    M2C_FIELD(arg0, f32 *, 0x60) = direction_to_yaw(dir);
}
