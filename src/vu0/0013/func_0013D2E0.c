#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_001385B0(s32, s128);
void func_00138F90(s32);
void func_00138FA0(s32);
s32 func_0013D290(s32);
s32 func_0028EBD8(s32);
s32 func_002C3218(void);
extern f32 D_0052CFBC;

void func_0013D2E0(s32 arg0) {
    s128 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    void *temp_s0;

    temp_s0 = arg0 + 0x410;
    if (func_002C3218() != 0x1D) {
        goto block_3;
    }
    if (func_0028EBD8(5) != 0) {
        goto block_3;
    }
    M2C_FIELD(temp_s0, s32 *, 0x40) = 1;
block_3:
    temp_v0 = M2C_FIELD(temp_s0, s32 *, 8);
    if (temp_v0 == 0) {
        goto block_16;
    }
    temp_v1 = M2C_FIELD(temp_s0, s32 *, 0xC);
    M2C_FIELD(temp_s0, s32 *, 8) = (s32) (temp_v0 - 1);
    if (temp_v1 <= 0) {
        goto block_6;
    }
    M2C_FIELD(temp_s0, s32 *, 0xC) = (s32) (temp_v1 - 1);
    goto block_14;
block_6:
    if (func_0013D290(arg0) != 0) {
        goto block_8;
    }
    goto block_10;
block_8:
    temp_a1 = vec_scale(M2C_FIELD(temp_s0, s128 *, 0x20), M2C_FIELD(temp_s0, f32 *, 0x30));
    M2C_FIELD(temp_s0, s128 *, 0x20) = temp_a1;
    func_001385B0(arg0, temp_a1);
    M2C_FIELD(temp_s0, f32 *, 0x30) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x30) - D_0052CFBC);
    goto block_14;
block_10:
    if (M2C_FIELD(temp_s0, s32 *, 8) & 3) {
        goto block_13;
    }
    func_00138FA0(arg0);
    goto block_14;
block_13:
    func_00138F90(arg0);
block_14:
    if (M2C_FIELD(temp_s0, s32 *, 8) > 0) {
        goto block_17;
    }
    func_00138F90(arg0);
block_16:
block_17:
    return;
}
