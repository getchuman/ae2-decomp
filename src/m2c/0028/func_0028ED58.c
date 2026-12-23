#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D9F90[];

s128 func_0028ED58(u32 arg0) {
    s128 value3;
    u32 value1;
    s32 value2;
    u32 var_v1;
    s32 var_a1;
    u32 base_D_005D9F90;

    base_D_005D9F90 = D_005D9F90;
    var_v1 = 0x210 + base_D_005D9F90;
    for (var_a1 = 0; var_a1 < 8; var_a1 += 1) {
        if (0 != M2C_FIELD(var_v1, s8 *, 8)) {
            goto block_3;
        }
        goto block_8;
    block_3:
        value1 = M2C_FIELD(var_v1, u32 *, 0);
        if (((value1)) == arg0) {
            goto block_6;
        } else {
            goto block_8;
        }
    block_6:
        value3 = M2C_FIELD(var_v1, s128 *, -0x200);
        return value3;
    block_8:
        var_v1 += 0x400;
    }
    return 0;
}
