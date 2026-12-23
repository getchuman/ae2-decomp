#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

void func_00327198(s32);
s128 func_003271E0(s32);
s32 func_00327200(s32);

s128 func_0030AAE0(s32 arg0, s32 arg1, s128 arg2) {
    s128 temp_v0_2;
    s32 temp_v0;
    s32 var_s3;
    s32 var_s4;
    void *var_s0;
    void *var_s1;
    var_s4 = 0;
    M2C_FIELD(arg1, f32 *, 0x70) = float_min(M2C_FIELD(arg1, f32 *, 0x70) + 1.0f, M2C_FIELD(arg1, f32 *, 0x74));
    for (var_s3 = 0; var_s3 < 2; var_s3++) {
        temp_v0 = M2C_FIELD(((s32) (arg1) + 0x48 + var_s3 * 0x4), s32 *, 0);
        if (temp_v0 < 0) {
            var_s4 += 1;
        } else if (func_00327200(temp_v0) != 0) {
            func_00327198(M2C_FIELD(((s32) (arg1) + 0x48 + var_s3 * 0x4), s32 *, 0));
            M2C_FIELD(((s32) (arg1) + 0x48 + var_s3 * 0x4), s32 *, 0) = -1;
        } else {
            M2C_FIELD(((s32) (arg1) + 0x50 + var_s3 * 0x10), s128 *, 0) = func_003271E0(M2C_FIELD(((s32) (arg1) + 0x48 + var_s3 * 0x4), s32 *, 0));
        }
    }
    if (var_s4 == 2) {
        temp_v0_2 = (s128) 0;
        M2C_FIELD(arg1, s128 *, 0x30) = vec_add_xyz(M2C_FIELD(arg1, s128 *, 0x30), vec_with_y(temp_v0_2, 0.05f));
    }
    return 0;
}
