#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 func_001DA910(s32, s32);

s128 func_001659A0(s32 arg0, s128 unused) {
    s32 temp_a0;
    s32 temp_a3;

    temp_a3 = func_001DA910(arg0, 0);
    temp_a0 = low_word(script_arg(0));
    if (temp_a0 == 4) {
        goto block_9;
    }
    if (temp_a0 >= 5) {
        goto block_5;
    }
    if (temp_a0 != 3) {
        return 0;
    block_5:
        if (temp_a0 != 5) {
            goto block_11;
        }
        M2C_FIELD(temp_a3, s32 *, 0xB40) = 1;
        goto block_11;
    }
    M2C_FIELD(temp_a3, s32 *, 0xB40) = 0;
    M2C_FIELD(temp_a3, s32 *, 0xB3C) = 1;
    goto block_10;
block_9:
    M2C_FIELD(temp_a3, s32 *, 0xB3C) = 1;
    M2C_FIELD(temp_a3, s32 *, 0xB40) = 1;
block_10:
block_11:
    return 0;
}
