#include "common.h"
#include "m2c_macros.h"

void *func_0018BF20(s32, s32);
extern M2C_UNK D_00538450[];

void func_0018BDC8(s32 arg0) {
    void *temp_v0;

    if ((u32) (arg0 - 0x10) >= 2U) {
        temp_v0 = (arg0 * 0x18) + (void *)D_00538450;
        M2C_FIELD(temp_v0, s8 *, 0) = 4;
        M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
    }
    func_0018BF20(arg0, 0);
}
