#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00538730[];

void func_00191EB8(s32 arg0, s32 arg1) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = ((M2C_FIELD((void *)D_00538730, s32 *, 0) << 8) + M2C_FIELD((void *)D_00538730, s32 *, 4)) * 8;
    M2C_FIELD((void *)D_00538730, s32 *, 4) = (s32) (M2C_FIELD((void *)D_00538730, s32 *, 4) + 1);
    temp_v0_2 = (8 + (void *)D_00538730) + temp_v0;
    M2C_FIELD(temp_v0_2, u32 *, 0) = (u32) ((u32) (arg0 * 0x10) >> 4);
    M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
}
