#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001D2D68(s128, s128, s32, s32);
s32 func_001DA600(s32);
void func_001DA620(s32, s128, s128);
s128 object_direction(s32);

void func_0033C3B8(s32 arg0, s32 arg1) {
    u8 sp[0x40];
    s128 var_s0;
    s128 var_s0_2;
    s32 temp_a0;
    s128 var_s0x;

    if (M2C_FIELD(arg1, s32 *, 0x2B4) & 0x20) {
        goto block_14;
    }
    temp_a0 = M2C_FIELD(arg1, s32 *, 0x250);
    if (temp_a0 == 0) {
        goto block_9;
    }
    if (M2C_FIELD(arg1, s32 *, 0x2C0) < 0) {
        goto block_4;
    }
    var_s0 = M2C_FIELD(arg1, s128 *, 0);
    goto block_6;
block_4:
    func_001DA600(temp_a0);
    goto block_9;
block_6:
    if (func_001D2D68(vec_add(var_s0, vec_only_y((25.0f))), vec_sub(var_s0, vec_only_y((25.0f))), (s32) sp, (s32) (sp + 0x10)) != 2) {
        goto block_8;
    }
    var_s0 = M2C_FIELD(sp, s128 *, 0x0);
block_8:
    func_001DA620(M2C_FIELD(arg1, s32 *, 0x250), var_s0, object_direction(arg0));
block_9:
    if (M2C_FIELD(arg1, s32 *, 0x254) == 0) {
        goto block_13;
    }
    var_s0_2 = M2C_FIELD(arg1, s128 *, 0);
    if (func_001D2D68(vec_add(var_s0_2, vec_only_y((25.0f))), vec_sub(var_s0_2, vec_only_y((25.0f))), (s32) (sp + 0x20), (s32) (sp + 0x30)) != 2) {
        goto block_12;
    }
    var_s0_2 = M2C_FIELD(sp, s128 *, 0x20);
block_12:
    func_001DA620(M2C_FIELD(arg1, s32 *, 0x254), var_s0_2, object_direction(arg0));
block_13:
    M2C_FIELD(arg1, s32 *, 0x2B4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2B4) | 0x20);
block_14:
    return;
}
