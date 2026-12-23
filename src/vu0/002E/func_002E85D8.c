#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002E85D8(s32 arg0, s32 arg1) {
    f32 temp_f1;
    f32 temp_f3;
    f32 var_f1;
    s128 temp_a3;
    s128 temp_v0_5;
    s128 temp_v1;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 4);
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x20);
    var_f1 = M2C_FIELD(arg0, f32 *, 0x18) + M2C_FIELD(temp_v0, f32 *, 0x5C) + M2C_FIELD(temp_v0, f32 *, 0x68);
    if (temp_f3 < var_f1) {
        var_f1 = temp_f3;
    }
    temp_v1 = vec_normalize(M2C_FIELD(arg1, Vector *, 0x60).q);
    M2C_FIELD(arg1, Vector *, 0x60).q = temp_v1;
    temp_a3 = vec_mul(temp_v1, vec_set(var_f1, var_f1, var_f1, 1.0f));
    temp_v0_5 = vec_set(0.0f, -M2C_FIELD(arg0, f32 *, 0x28) * M2C_FIELD(arg1, f32 *, 0xC4) * 0.5f, 0.0f, 1.0f);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x18) - (M2C_FIELD(M2C_FIELD(arg0, void **, 4), f32 *, 0x40) * 0.1f);
    M2C_FIELD(arg0, f32 *, 0x18) = temp_f1;
    if (temp_f1 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;
    }
    M2C_FIELD(arg1, Vector *, 0x70).q = vec_add(temp_v0_5, temp_a3);
}
