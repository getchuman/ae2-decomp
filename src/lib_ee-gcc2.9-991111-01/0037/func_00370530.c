#include "common.h"
#include "m2c_macros.h"

void func_00370C48(s32, s32);
extern M2C_UNK D_00529828[];

s32 func_00370530(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    u32 temp_a0;

    temp_v0 = ((u32) ((M2C_FIELD(arg1, u32 *, 8) + arg3) - 1) / (u32) arg3) * arg3;
    temp_a0 = temp_v0 + arg2;
    if ((u32) (M2C_FIELD(arg1, s32 *, 0) + M2C_FIELD(arg1, s32 *, 4)) >= temp_a0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg1, u32 *, 8) = temp_a0;
    return temp_v0;
block_4:
    func_00370C48(arg0, (s32) (void *)D_00529828);
    return 0;
}
