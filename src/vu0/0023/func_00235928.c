#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00235928(s32 arg0, s32 arg1) {
    f32 temp_f1;
    f32 temp_f1_2;
    s128 temp_v0_2;

    if (M2C_FIELD(arg1, s32 *, 0x24) == 1) {
        goto block_2;
    }
    temp_f1 = M2C_FIELD(arg1, f32 *, 0x70);
    goto block_5;
block_2:
    M2C_FIELD(arg1, s8 *, 0xC5) = 0;
    M2C_FIELD(arg1, s128 *, 0x70) = vec_set(100.0f, 1.0f, 0.0f, 0.0f);
    temp_v0_2 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(arg1, f32 *, 0xA0) = 0.0f;
    M2C_FIELD(arg1, s128 *, 0x50) = temp_v0_2;
    return;
block_5:
    M2C_FIELD(arg1, s8 *, 0xC5) = 1;
    temp_f1_2 = temp_f1 + ((1.0f - temp_f1) * 0.1f);
    M2C_FIELD(arg1, f32 *, 0x70) = temp_f1_2;
    M2C_FIELD(arg1, f32 *, 0xA0) = (f32) (128.0f / temp_f1_2);
    return;
}
