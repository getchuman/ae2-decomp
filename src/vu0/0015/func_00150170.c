#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 cosf(f32);
f32 sinf(f32);

void func_00150170(s32 arg0) {
    f32 temp_x;
    f32 temp_f1;
    f32 temp_f20;
    s128 temp_v1;
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x36C);
    M2C_FIELD(arg0, s128 *, 0x2E0) = vec_add(M2C_FIELD(arg0, s128 *, 0x2E0), M2C_FIELD(arg0, s128 *, 0x330));
    temp_f20 = (f32) M2C_FIELD(arg0, s32 *, 0x320) / (25.0f / M2C_FIELD(arg0, f32 *, 0x38C));
    temp_x = sinf(temp_f20) * M2C_FIELD(arg0, f32 *, 0x36C);
    temp_v1 = vec_set(temp_x, cosf(temp_f20) * M2C_FIELD(arg0, f32 *, 0x36C), 0.0f, 0.0f);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x36C);
    if (temp_f1 < M2C_FIELD(arg0, f32 *, 0x384)) {
        M2C_FIELD(arg0, f32 *, 0x36C) = (f32) (temp_f1 + 0.99999995f);
    }
    M2C_FIELD(arg0, s128 *, 0x310) = vec_add(M2C_FIELD(arg0, s128 *, 0x2E0), temp_v1);
}
