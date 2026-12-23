#include "common.h"
#include "m2c_macros.h"

s128 func_00335C28(s32 arg0, s32 arg1) {
    s32 var_v1;

    if (arg1 == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    return *(s128 *)((M2C_FIELD(arg0, s32 *, 8) * 0x10) + M2C_FIELD(arg0, s32 *, 0));
block_4:
    var_v1 = M2C_FIELD(arg0, s32 *, 4) - (arg1 * M2C_FIELD(arg0, s32 *, 0x10));
    if (var_v1 >= 0) {
        goto block_6;
    }
    var_v1 += M2C_FIELD(arg0, s32 *, 0xC);
block_6:
    return *(s128 *)((var_v1 * 0x10) + M2C_FIELD(arg0, s32 *, 0));
}
