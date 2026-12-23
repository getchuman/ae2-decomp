#include "common.h"
#include "m2c_macros.h"

void func_001E7BA8(s32);
void func_001E7FD8(s32);
void func_002096A8(s32);
void func_002096B0(s32);
void func_00359698(s32);

s32 func_001E9B30(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;

    var_s1 = 0;
    func_002096A8(M2C_FIELD(arg1, s32 *, 0x88));
    if (!(M2C_FIELD(arg1, s32 *, 0x204) & 0x300)) {
        goto block_7;
    }
    var_s1 = M2C_FIELD(arg1, s32 (**)(s32), 0x1F0)(arg1);
    func_001E7BA8(arg1);
    func_001E7FD8(arg1);
    if (M2C_FIELD(arg1, s32 *, 0x1C0) != 0) {
        goto block_3;
    }
    goto block_6;
block_3:
    M2C_FIELD(arg1, s32 *, 0x1C0) = 0;
    goto block_7;
block_6:
    M2C_FIELD(arg1, s32 *, 0x1C4) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C4) + 1);
block_7:
    temp_v0 = M2C_FIELD(arg1, s32 *, 0x200);
    if (temp_v0 == 0) {
        goto block_9;
    }
    M2C_FIELD(arg1, s32 *, 0x200) = (s32) (temp_v0 - 1);
block_9:
    temp_v0_2 = M2C_FIELD(arg1, s32 *, 0x264);
    if (temp_v0_2 == 0) {
        goto block_11;
    }
    M2C_FIELD(arg1, s32 *, 0x264) = (s32) (temp_v0_2 - 1);
block_11:
    M2C_FIELD(arg1, s128 *, 0x240) = 0;
    M2C_FIELD(arg1, s128 *, 0x250) = 0;
    func_00359698(arg1 + 0xB0);
    func_002096B0(M2C_FIELD(arg1, s32 *, 0x88));
    return var_s1;
}
