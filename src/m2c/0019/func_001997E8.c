#include "common.h"
#include "m2c_macros.h"

extern f32 D_0052D850;
extern f32 D_0052D854;
extern f32 D_0052D858;
extern M2C_UNK D_0053C078[];

void func_001997E8(void) {
    void *base_D_0053C078 = D_0053C078;
    f32 temp_f0;
    f32 temp_f0_2;
    s32 temp_v0;

    if (M2C_FIELD(base_D_0053C078, s32 *, 0x3C) == 1) {
        goto block_7;
    }
    if (M2C_FIELD(base_D_0053C078, s32 *, 0x3C) < 2) {
        goto block_6;
    }
    if (M2C_FIELD(base_D_0053C078, s32 *, 0x3C) == 2) {
        goto block_10;
    }
    if (M2C_FIELD(base_D_0053C078, s32 *, 0x3C) != 3) {
        goto block_5;
    }
    goto block_15;
block_5:
block_6:
    return;
block_7:
    temp_f0 = M2C_FIELD(base_D_0053C078, f32 *, 0x44) * D_0052D850;
    M2C_FIELD(base_D_0053C078, f32 *, 0x44) = temp_f0;
    if (!(temp_f0 < D_0052D854)) {
        goto block_6;
    }
    M2C_FIELD(base_D_0053C078, s32 *, 0x3C) = 2;
    M2C_FIELD(base_D_0053C078, s32 *, 0x40) = 0x123;
    if (M2C_FIELD(base_D_0053C078, s32 *, 4) >= 0x123) {
        goto block_6;
    }
    M2C_FIELD(base_D_0053C078, s32 *, 4) = 0x123;
    return;
block_10:
    if (M2C_FIELD(base_D_0053C078, s32 *, 0x40) <= 0) {
        goto block_12;
    }
    temp_v0 = M2C_FIELD(base_D_0053C078, s32 *, 0x40) - 1;
    M2C_FIELD(base_D_0053C078, s32 *, 0x40) = temp_v0;
    if (temp_v0 > 0) {
        goto block_6;
    }
block_12:
    if (M2C_FIELD(base_D_0053C078, s32 *, 4) != 0) {
        goto block_6;
    }
    M2C_FIELD(base_D_0053C078, s32 *, 0x3C) = 3;
    return;
block_15:
    temp_f0_2 = M2C_FIELD(base_D_0053C078, f32 *, 0x44) + D_0052D858;
    M2C_FIELD(base_D_0053C078, f32 *, 0x44) = temp_f0_2;
    if (!(temp_f0_2 >= 1.0f)) {
        goto block_6;
    }
    M2C_FIELD(base_D_0053C078, s32 *, 0x3C) = 0;
    return;
}
