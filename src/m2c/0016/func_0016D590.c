#include "common.h"
#include "m2c_macros.h"

void func_00171870(s64);
void func_0017CA68(s32, s32);
void func_0017FE78(s128);
s32 func_001BCD90(void);
extern M2C_UNK D_004F4DD0[];

void func_0016D590(s32 arg0, s32 arg1) {
    s64 temp_v1;
    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    if (temp_v1 == 0) {
        goto block_5;
    }
    if (temp_v1 != 1) {
        goto block_3;
    }
    goto block_8;
block_3:
    return;
block_5:
    M2C_FIELD(arg1, s32 *, 0x5E8) = 1;
    func_00171870(arg1);
    if (func_001BCD90() == 0) {
        goto block_7;
    }
    func_0017FE78(M2C_FIELD((void *)D_004F4DD0, s128 *, 0));
block_7:
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
    return;
block_8:
    func_0017CA68(arg1 + 4, 1);
    return;
}
