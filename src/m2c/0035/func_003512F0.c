#include "common.h"
#include "m2c_macros.h"

s32 func_003512F0(s32 arg0, s32 arg1) {
    s8 value1;
    s32 var_a2;
    s32 temp_a3;
    s32 var_v1;

    temp_a3 = M2C_FIELD(arg0, s32 *, 8);
    var_a2 = 0;
    var_v1 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_a3 <= 0) {
        goto block_7;
    }
    do {
        if ((M2C_FIELD(var_v1, s8 *, 0)) == 0) {
            M2C_FIELD(var_v1, s8 *, 0) = (s8) (arg1 | ~0x7F);
            return var_a2;
        } else {
            var_a2 += 1;
            goto block_6;
            M2C_FIELD(var_v1, s8 *, 0) = (s8) (arg1 | ~0x7F);
            return var_a2;
        }
    block_6:
        var_v1 += 1;
    } while (var_a2 < temp_a3);
block_7:
    return -1;
}
