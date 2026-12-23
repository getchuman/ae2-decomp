#include "common.h"
#include "m2c_macros.h"

s32 func_002C3258(s32);
s32 func_002C36C8(void);

s128 func_002C67D8(void) {
    s32 temp_s0;

    temp_s0 = func_002C3258(0);
    if (func_002C36C8() == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    return -1;
block_4:
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xF98), void **, 0x30), s128 *, 0x250);
}
