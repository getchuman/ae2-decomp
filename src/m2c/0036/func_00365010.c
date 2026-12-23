#include "common.h"
#include "m2c_macros.h"

s32 func_00365010(s32 arg0) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    var_a1 = arg0 + 0x30;
    if (temp_v0 != 0) {
        goto block_7;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0x4242) {
        goto block_3;
    }
    goto block_6;
block_3:
    var_a1 = arg0 + 0x40;
    M2C_FIELD(arg0, s32 *, 0xC) = 0x40;
    goto block_8;
block_6:
    M2C_FIELD(arg0, s32 *, 0xC) = 0x30;
    goto block_8;
block_7:
    var_a1 = arg0 + temp_v0;
block_8:
    return var_a1;
}
