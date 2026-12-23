#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern s32 D_0053672C;

s32 func_00348F50(s32 arg0, s128 arg1, s128 arg2) {
    s32 temp_v0;
    s32 var_a0;
    void *temp_v1;
    void *var_v1;
    temp_v1 = D_0053672C + (arg0 * 0xC00);
    var_v1 = M2C_FIELD(temp_v1, void **, 0x2C);
    for (var_a0 = 0; var_a0 < (M2C_FIELD(temp_v1, s32 *, 0x28)); var_a0++) {
        if (vec_equal(M2C_FIELD(var_v1, s128 *, 0), arg1) != 0) {
            goto block_4;
        }
        goto block_7;
    block_4:
        M2C_FIELD(var_v1, s128 *, 0x70) = arg2;
        M2C_FIELD(var_v1, s32 *, 0x7C) = 1;
        return (s32) var_v1;
    block_7:
        var_v1 += 0x80;
    }
block_8:
    return 0;
}
