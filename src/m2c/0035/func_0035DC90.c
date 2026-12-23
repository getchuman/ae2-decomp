#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00601470[];

s32 func_0035DC90(s32 arg0) {
    void *base_D_00601470 = D_00601470;
    s32 value1;
    s32 var_v0;
    void *temp_a0;

    temp_a0 = (arg0 * 0xF0) + base_D_00601470;
    value1 = M2C_FIELD(temp_a0, u32 *, 0x18);
    var_v0 = 2;
    if (value1 != 1) {
        var_v0 = 0;
        if (value1 != 2) {
            goto block_7;
        }
        if (M2C_FIELD(temp_a0, u32 *, 0x2C) == 0) {
            goto block_6;
        }
        return 1;
    } else {
        goto block_5;
    }
block_5:
    if (M2C_FIELD(temp_a0, s32 *, 0x2C) != 0) {
        return var_v0;
    }
block_6:
    var_v0 = 0;
block_7:
    return var_v0;
}
