#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void func_003386A0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a2;
    s32 var_a0;

    temp_a2 = low_word(script_arg(arg2));
    if (temp_a2 == 0) {
        goto block_2;
    }
    goto block_5;
block_2:
    M2C_FIELD(arg1, s32 *, 0x2A0) = 0;
    return;
block_5:
    var_a0 = 0;
    if (!(temp_a2 & 1)) {
        goto loop_8;
    }
    M2C_FIELD(arg1, s32 *, 0x2A0) = 1;
    return;
loop_8:
    var_a0 += 1;
    if (var_a0 >= 0x20) {
        goto block_11;
    }
    if (!((temp_a2 >> var_a0) & 1)) {
        goto loop_8;
    }
    M2C_FIELD(arg1, s32 *, 0x2A0) = (s32) (var_a0 + 1);
block_11:
    return;
}
