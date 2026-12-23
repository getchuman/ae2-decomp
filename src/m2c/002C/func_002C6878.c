#include "common.h"
#include "m2c_macros.h"

s32 func_002C3258(s32);
s32 func_002C36C8(void);

s32 func_002C6878(void) {
    s32 temp_s0;

    temp_s0 = func_002C3258(0);
    if (func_002C36C8() == 0) {
        goto block_2;
    }
    goto block_5;
block_2:
    return -1;
block_5:
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xF98), void **, 0x30), s32 *, 0x580) > 0;
}
