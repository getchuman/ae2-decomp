#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_0017C378(s128, s128);
f32 func_0017C480(s128, s128);
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00180428(s32 arg0) {
    f32 var_f20;
    s128 temp_a0;
    s32 temp_v0;
    void * temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    var_s0 = arg0;
    temp_v0 = M2C_FIELD(var_s0, s32 *, 0x88);
    var_f20 = M2C_FIELD(var_s0, f32 *, 0x7C);
    if (temp_v0 > 0) {
        M2C_FIELD(var_s0, s32 *, 0x88) = (s32) (temp_v0 - 1);
        return;
    }
    var_s1 = M2C_FIELD(var_s0, s32 *, 0x68);
    M2C_FIELD(var_s0, Vector *, 0x10).q = vec_add(M2C_FIELD(var_s0, Vector *, 0x10).q, vec_scale(func_0017C378(M2C_FIELD(var_s0, Vector *, 0).q, vec_add(M2C_FIELD(var_s0, Vector *, 0).q, M2C_FIELD(var_s0, Vector *, 0x20).q)), M2C_FIELD(var_s0, f32 *, 0x74)));
    temp_a0 = vec_add(M2C_FIELD(var_s0, Vector *, 0x10).q, color_set((2.0f * (var_f20 * random_unit())) - var_f20, (2.0f * (var_f20 * random_unit())) - var_f20, (2.0f * (var_f20 * random_unit())) - var_f20, 0.0f));
    var_s2 = 1.0f;
    var_s1 += 1;
    var_s1 = (var_s1 >= M2C_FIELD(var_s0, s32 *, 0x64)) ? 0 : var_s1;
    M2C_FIELD(((var_s1 * 0x10) + M2C_FIELD(var_s0, s32 *, 0x6C)), Vector *, 0).q = vec_with_w(temp_a0, 1.0f);
    M2C_FIELD(var_s0, s32 *, 0x68) = var_s1;
    M2C_FIELD(var_s0, f32 *, 0x74) = (f32) (M2C_FIELD(var_s0, f32 *, 0x74) + M2C_FIELD(var_s0, f32 *, 0x78));
    if (func_0017C480(M2C_FIELD(var_s0, Vector *, 0x10).q, M2C_FIELD(var_s0, Vector *, 0x20).q) <= M2C_FIELD(var_s0, f32 *, 0x74)) {
        M2C_FIELD(var_s0, Vector *, 0x10).q = (s128) 0;
        for (var_s1 = 0; var_s1 < M2C_FIELD(var_s0, s32 *, 0x64); var_s1++) {
            temp_v1 = var_s1 * 0x10;
            M2C_FIELD((temp_v1 + M2C_FIELD(var_s0, s32 *, 0x6C)), Vector *, 0).q = vec_with_w((s128) 0, 1.0f);
        }
    }
    if (M2C_FIELD(var_s0, s32 *, 0x84) >= 0) {
        if (--M2C_FIELD(var_s0, s32 *, 0x84) <= 0) {
            M2C_FIELD(var_s0, s32 *, 0x80) = 0;
        }
    }
}
