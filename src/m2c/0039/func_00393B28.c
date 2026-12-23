#include "common.h"
#include "m2c_macros.h"

s32 func_00392658(s32, s32);

s32 func_00393B28(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;
    void *var_v0_2;

    if (M2C_FIELD(arg0, s32 *, 0x1D4) != 0) {
        goto block_4;
    }
    temp_v0 = func_00392658(arg0, 0x80);
    var_v0 = -1;
    M2C_FIELD(arg0, s32 *, 0x1D4) = temp_v0;
    if (temp_v0 == 0) {
        return var_v0;
    }
    var_v0_2 = temp_v0 + 0x7C;
    var_v1 = 0x1F;
    do {
        var_v1 -= 1;
        M2C_FIELD(var_v0_2, s32 *, 0) = 0;
        var_v0_2 -= 4;
    } while (var_v1 >= 0);
block_4:
    var_v0 = 0;
    return var_v0;
}
