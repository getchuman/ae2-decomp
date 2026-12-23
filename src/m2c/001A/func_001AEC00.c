#include "common.h"
#include "m2c_macros.h"

s32 func_001BB1D8(s32);
s32 func_001BB218(s32);
s32 func_001BB238(s32, s32);
u32 func_001BB2A8(s32);
f32 func_001BD340(s32);
s32 func_001BD358(s32, f32);
extern s32 D_003E0678[];

void func_001AEC00(s32 arg0, s32 arg1) {
    void *base_D_003E0678 = D_003E0678;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_v0;

    if ((*(s32 *)base_D_003E0678) < arg0) {
        goto block_2;
    }
    M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) + 1);
block_2:
    temp_s1 = func_001BB1D8(arg0);
    temp_s1_2 = temp_s1 - func_001BB218(arg0);
    temp_s0 = func_001BB2A8(arg0);
    temp_s0_2 = temp_s0 - func_001BB238(arg0, 3);
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + temp_s1_2);
    M2C_FIELD(arg1, s32 *, 0xC) = (M2C_FIELD(arg1, s32 *, 0xC) + temp_s0_2);
    if (temp_s0_2 != temp_s1_2) {
        goto block_4;
    }
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + 1);
block_4:
    temp_v0 = func_001BD358(arg0, func_001BD340(arg0));
    if (temp_v0 != 0) {
        goto block_6;
    }
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) (M2C_FIELD(arg1, s32 *, 0x14) + 1);
    M2C_FIELD(arg1, s32 *, 0x18) = (s32) (M2C_FIELD(arg1, s32 *, 0x18) + 1);
    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C) + 1);
    goto block_11;
block_6:
    if (temp_v0 != 1) {
        goto block_9;
    }
    M2C_FIELD(arg1, s32 *, 0x18) = (s32) (M2C_FIELD(arg1, s32 *, 0x18) + 1);
    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C) + 1);
    goto block_11;
block_9:
    if (temp_v0 != 2) {
        goto block_12;
    }
    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C) + 1);
block_11:
block_12:
    return;
}
