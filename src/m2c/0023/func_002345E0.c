#include "common.h"
#include "m2c_macros.h"

s32 func_002345E0(s32 arg0) {
    u8 value1;
    s32 var_a0;
    s32 var_v1;

    var_a0 = arg0;
    var_v1 = 0;
    do {
        value1 = M2C_FIELD(var_a0, s8 *, 0x20);
        if (value1 == 0) {
            goto block_3;
        }
        var_v1 += 1;
        goto block_5;
    block_3:
        M2C_FIELD(var_a0, u8 *, 0x20) = 1U;
        return var_a0 + 0x20;
    block_5:
        var_a0 += 8;
    } while (var_v1 < 0x400);
    return 0;
}
