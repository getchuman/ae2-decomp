#include "common.h"
#include "m2c_macros.h"
#include "version.h"

extern M2C_UNK D_0053C078[];

void func_00199BA0(void) {
    void *base_D_0053C078 = D_0053C078;
    f32 temp_f0;
    f32 temp_f0_2;
    s32 temp_v0;

    if (M2C_FIELD(base_D_0053C078, s32 *, 0x48) != 1) {
        goto block_4;
    }
    temp_f0 = M2C_FIELD(base_D_0053C078, f32 *, 0x58) * 0.8f;
    M2C_FIELD(base_D_0053C078, f32 *, 0x58) = temp_f0;
    if (!(temp_f0 < 0.01f)) {
        goto block_13;
    }
    M2C_FIELD(base_D_0053C078, s32 *, 0x48) = 2;
    M2C_FIELD(base_D_0053C078, s32 *, 0x54) = FRAMES(0x123);
    if (M2C_FIELD(base_D_0053C078, s32 *, 4) >= FRAMES(0x123)) {
        goto block_13;
    }
    M2C_FIELD(base_D_0053C078, s32 *, 4) = FRAMES(0x123);
    return;
block_4:
    if (M2C_FIELD(base_D_0053C078, s32 *, 0x48) != 2) {
        goto block_10;
    }
    if (M2C_FIELD(base_D_0053C078, s32 *, 0x54) <= 0) {
        goto block_7;
    }
    temp_v0 = M2C_FIELD(base_D_0053C078, s32 *, 0x54) - 1;
    M2C_FIELD(base_D_0053C078, s32 *, 0x54) = temp_v0;
    if (temp_v0 > 0) {
        goto block_13;
    }
block_7:
    if (M2C_FIELD(base_D_0053C078, s32 *, 4) != 0) {
        goto block_13;
    }
    M2C_FIELD(base_D_0053C078, s32 *, 0x48) = 3;
    return;
block_10:
    if (M2C_FIELD(base_D_0053C078, s32 *, 0x48) != 3) {
        goto block_13;
    }
    temp_f0_2 = M2C_FIELD(base_D_0053C078, f32 *, 0x58) + 0.1f;
    M2C_FIELD(base_D_0053C078, f32 *, 0x58) = temp_f0_2;
    if (!(temp_f0_2 >= 1.0f)) {
        goto block_13;
    }
    M2C_FIELD(base_D_0053C078, s32 *, 0x48) = 0;
block_13:
    return;
}
