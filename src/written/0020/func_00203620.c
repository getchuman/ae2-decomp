#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

void *func_00203620(void *arg0, void *arg1, s32 arg2) {
    VecUnion lower, upper;
    f32 temp_a3;
    s128 temp_a7, temp_v1, temp_v0, temp_a5_2;
    s32 var_a0;
    void *var_v1;

    temp_a3 = M2C_FIELD(arg1, f32 *, 0x24);
    lower.f[0] = M2C_FIELD(arg1, f32 *, 0x10) * 1.4142136f;
    lower.f[1] = M2C_FIELD(arg1, f32 *, 0x14);
    lower.f[2] = M2C_FIELD(arg1, f32 *, 0x18) * 1.4142136f;
    lower.f[3] = M2C_FIELD(arg1, f32 *, 0x1C);
    upper.f[0] = M2C_FIELD(arg1, f32 *, 0) * 1.4142136f;
    upper.f[1] = M2C_FIELD(arg1, f32 *, 4);
    upper.f[2] = M2C_FIELD(arg1, f32 *, 8) * 1.4142136f;
    upper.f[3] = M2C_FIELD(arg1, f32 *, 0xC);
    temp_a7 = vec_set(0.0f, M2C_FIELD(arg1, f32 *, 0x20) - temp_a3, 0.0f, 0.0f);
    temp_v1 = vec_words(9, arg2, 0, 0);
    M2C_FIELD(arg0, s128 *, 0xA0) = temp_v1;
    M2C_FIELD(arg0, s128 *, 0) = temp_v1;
    temp_a5_2 = vec_set(lower.f[1], temp_a3, lower.f[1] - lower.f[0], 1.0f);
    M2C_FIELD(arg0, s128 *, 0x10) = temp_a5_2;
    M2C_FIELD(arg0, s128 *, 0x20) = vec_set(lower.f[1], temp_a3, lower.f[2] - lower.f[1], 1.0f);
    M2C_FIELD(arg0, s128 *, 0x30) = vec_set(lower.f[2] - lower.f[3], temp_a3, lower.f[3], 1.0f);
    M2C_FIELD(arg0, s128 *, 0x40) = vec_set(lower.f[3] + upper.f[0], temp_a3, lower.f[3], 1.0f);
    M2C_FIELD(arg0, s128 *, 0x50) = vec_set(upper.f[1], temp_a3, upper.f[1] - upper.f[0], 1.0f);
    M2C_FIELD(arg0, s128 *, 0x60) = vec_set(upper.f[1], temp_a3, upper.f[2] - upper.f[1], 1.0f);
    M2C_FIELD(arg0, s128 *, 0x70) = vec_set(upper.f[2] - upper.f[3], temp_a3, upper.f[3], 1.0f);
    temp_v0 = vec_set(upper.f[3] + lower.f[0], temp_a3, upper.f[3], 1.0f);
    M2C_FIELD(arg0, s128 *, 0x90) = temp_a5_2;
    var_v1 = arg0 + 0xB0;
    M2C_FIELD(arg0, s128 *, 0x80) = temp_v0;
    var_a0 = 8;
    do {
        M2C_FIELD(var_v1, s128 *, 0) = vec_add(M2C_FIELD(var_v1, s128 *, -0xA0), temp_a7);
        var_v1 += 0x10;
        var_a0 -= 1;
    } while (var_a0 >= 0);
    return arg0 + 0x140;
}
