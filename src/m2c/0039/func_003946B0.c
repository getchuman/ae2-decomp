#include "common.h"
#include "m2c_macros.h"

s32 func_003946B0(s32 arg0, s32 arg1) {
    s32 temp_a5;
    s32 var_a0;
    s32 var_a2;
    s8 temp_v1;
    s8 temp_v1_2;
    u8 var_a3;
    u8 var_a4;
    u8 var_v0;
    var_a0 = arg0;
    var_a4 = M2C_FIELD(var_a0, u8 *, 0);
    temp_a5 = var_a0;
    var_v0 = var_a4;
    if (var_v0 == 0) {
        goto block_8;
    }
    do {
        var_a2 = arg1;
        temp_v1 = M2C_FIELD(var_a2, s8 *, 0);
        var_a3 = (u8) M2C_FIELD(var_a2, s8 *, 0);
        if (temp_v1 == 0) {
            goto block_7;
        }
        if ((s8) var_v0 == temp_v1) {
            goto block_6;
        }
        do {
            var_a2 += 1;
            temp_v1_2 = M2C_FIELD(var_a2, s8 *, 0);
            var_a3 = (u8) M2C_FIELD(var_a2, s8 *, 0);
            if (temp_v1_2 == 0) {
                goto block_7;
            }
        } while ((s8) var_a4 != temp_v1_2);
block_6:
        if (var_a3 != 0) {
            goto block_8;
        }
block_7:
        var_a0 += 1;
        var_v0 = M2C_FIELD(var_a0, u8 *, 0);
        var_a4 = var_v0;
    } while (var_v0 != 0);
block_8:
    return var_a0 - temp_a5;
}
