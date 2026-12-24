#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern void *D_00536544;

s32 func_001DAD70(s32 arg0, s32 arg1, s128 arg2, s32 arg3, s32 arg4) {
    s32 value2;
    s32 value1;
    s128 temp_a5;
    s32 temp_a7;
    s32 var_a0;
    s32 var_a6;
    s32 var_v0;
    void *var_v1;

    var_a0 = arg0;
    var_v1 = D_00536544;
    temp_a7 = vec_is_zero(arg2);
    var_a6 = 0;
    if (var_v1 == NULL) {
        goto block_13;
    }
    temp_a5 = pceqb_a0(arg2);
    temp_a5 = pceqb_a0(temp_a5);
    var_v0 = M2C_FIELD(var_v1, s32 *, 0x94);
    while (1) {
        if (var_v0 & 3) {
            goto block_10;
        }
        if (temp_a7 != 0) {
            goto block_5;
        }
        if (vec_equal(arg2, pand(temp_a5, M2C_FIELD(var_v1, s128 *, 0x20))) == 0) {
            goto block_10;
        }
    block_5:
        if (arg3 == 0) {
            goto block_7;
        }
        if ((M2C_FIELD(var_v1, s32 *, 0x70) & arg3) != arg3) {
            goto block_10;
        }
    block_7:
        if (arg4 == 0) {
            goto block_9;
        }
        if ((M2C_FIELD(var_v1, s32 *, 0x74) & arg4) != arg4) {
            goto block_10;
        }
    block_9:
        var_a6 += 1;
        M2C_FIELD(var_a0, void **, 0) = var_v1;
        var_a0 += 4;
        if (var_a6 == arg1) {
            goto block_13;
        }
    block_10:
        value1 = M2C_FIELD(var_v1, void **, 0x98);
        var_v1 = value1;
        if (var_v1 == NULL) {
            goto block_12;
        } else {
            value2 = M2C_FIELD(var_v1, s32 *, 0x94);
            var_v0 = value2;
            continue;
            break;
        }
    }
block_12:
block_13:
    return var_a6;
}
