#include "common.h"
#include "m2c_macros.h"

void func_002F9F68(s64, s32);
extern void *D_00535A80;

s32 func_002F5258(s128 arg0) {
    s32 value1;
    s32 temp_a0;
    s32 var_a1;
    s32 var_s0;

    value1 = M2C_FIELD(D_00535A80, s32 *, 0xA0);
    temp_a0 = value1;
    if (temp_a0 == 1) {
        goto block_2;
    }
    if (temp_a0 != 3) {
        goto block_5;
    }
block_2:
    var_a1 = var_s0 = 0;
loop_3:
    var_a1 = var_s0;
    func_002F9F68(1, var_a1);
    var_s0 += 1;
    if (var_s0 < 5) {
        goto loop_3;
    }
block_5:
    return;
}
