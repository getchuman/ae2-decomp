#include "common.h"
#include "m2c_macros.h"

s32 func_00138ED0(s32);
s32 func_0013DB00(s32, s32);
void func_001788B8(s32);
void func_00179480(s32);
void func_00179FF0(s32, s32);
void func_0017CA68(s32, s32);

void func_00175148(s32 arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_v1;
    s32 var_a0;
    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_v1 == 0) {
        goto block_6;
    }
    if (temp_v1 != 1) {
        goto block_3;
    }
    goto block_10;
block_3:
    return;
block_6:
    func_001788B8(arg1);
    func_00179480(arg1);
    if (M2C_FIELD(arg1, s32 *, 0x4F8) < 0) {
        func_00179FF0(arg1, func_0013DB00(temp_s1, arg1 + 0xE0C));
    }
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
    return;
block_10:
    if (M2C_FIELD(arg1, s32 *, 0x54C) <= 0) {
        var_a0 = arg1 + 4;
        if (func_00138ED0(temp_s1) < 0x29) {
            goto block_16;
        }
 func_0017CA68(arg1 + 4, 2);
        return;
    } else {
    }
block_16:
    func_0017CA68((arg1 + 4), 3);
    return;
}
