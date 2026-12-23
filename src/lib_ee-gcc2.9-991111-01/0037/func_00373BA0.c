#include "common.h"
#include "m2c_macros.h"
void func_00370C48(s32, s32);

extern M2C_UNK D_00529B70[];

s32 func_00373BA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;
    s32 var_a5;
    var_a5 = 1;
    M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x810) * 0x140) + arg0), s32 *, 0x6CC) = 1;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x150) != 2) {
        goto block_2;
    }
    M2C_FIELD(arg1, s32 *, 0x14) = 0;
    M2C_FIELD(arg1, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s32 *, 4) = 0;
    M2C_FIELD(arg1, s32 *, 0) = 0;
block_2:
    if (M2C_FIELD(arg0, s32 *, 0x174) == 3) {
        M2C_FIELD(arg2, s32 *, 0) = 2;
        goto block_7;
    } else {
        M2C_FIELD(arg2, s32 *, 0) = 1;
    }
block_6:
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x174) == 2;
    M2C_FIELD(arg3, s32 *, 4) = temp_v0;
    M2C_FIELD(arg3, s32 *, 0) = temp_v0;
block_7:
    if (M2C_FIELD(arg0, s32 *, 0x150) != 1) {
        goto block_9;
    }
    func_00370C48(arg0, (s32) (void *)D_00529B70);
    var_a5 = 0;
block_9:
    M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) & ~1);
    return var_a5;
}
