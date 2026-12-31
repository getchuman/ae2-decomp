#include "common.h"
#include "m2c_macros.h"

s32 monkey_wizard_free_pair(s32 arg0, s32 arg1, s32 arg2) {
    s32 value1;
    s32 var_a0;
    s32 var_v1;

    var_a0 = arg0;
    M2C_FIELD(arg1, s32 *, 0) = 0;
    var_v1 = 0;
    M2C_FIELD(arg2, s32 *, 0) = 0;
    do {
        if (0 != (M2C_FIELD(var_a0, s32 *, 0))) {
            goto block_7;
        }
        if (M2C_FIELD(arg1, s32 *, 0) == 0) {
            goto block_4;
        } else {
            M2C_FIELD(arg2, s32 *, 0) = var_a0;
            goto block_6;
        }
    block_4:
        M2C_FIELD(arg1, s32 *, 0) = var_a0;
        goto block_7;
    block_6:
        return 1;
    block_7:
        var_a0 += 4;
        var_v1 += 1;
    } while (var_v1 < 0xC);
    return 0;
}
