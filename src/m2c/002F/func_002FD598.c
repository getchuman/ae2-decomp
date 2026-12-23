#include "common.h"
#include "m2c_macros.h"

void func_002FD598(s32 arg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    s32 temp_a0;
    void *temp_a1;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x730) + 0x89C;
    temp_a0 = M2C_FIELD(temp_a1, s32 *, 0);
    if (temp_a0 == 2) {
        goto block_12;
    }
    if (temp_a0 >= 3) {
        goto block_7;
    }
    if (temp_a0 != 1) {
        goto block_4;
    }
    goto block_11;
block_4:
block_5:
    return;
block_7:
    if (temp_a0 != 3) {
        goto block_9;
    }
    temp_f1 = M2C_FIELD(temp_a1, f32 *, 0x10);
    goto block_15;
block_9:
    return;
block_11:
    M2C_FIELD(temp_a1, f32 *, 0x10) = (f32) (M2C_FIELD(temp_a1, f32 *, 0x10) * 0.85f);
    return;
block_12:
    temp_f1_2 = M2C_FIELD(temp_a1, f32 *, 0x10);
    temp_f1_3 = temp_f1_2 + ((1.0f - temp_f1_2) * 0.15000004f);
    M2C_FIELD(temp_a1, f32 *, 0x10) = temp_f1_3;
    if (!(0.995f <= temp_f1_3)) {
        goto block_5;
    }
    M2C_FIELD(temp_a1, s32 *, 0) = 0;
    return;
block_15:
    temp_f1_4 = temp_f1 + ((1.0f - temp_f1) * 0.15000004f);
    M2C_FIELD(temp_a1, f32 *, 0x10) = temp_f1_4;
    if (!(0.995f <= temp_f1_4)) {
        goto block_5;
    }
    M2C_FIELD(temp_a1, s32 *, 0) = 1;
    return;
}
