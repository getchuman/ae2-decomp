#include "common.h"
#include "m2c_macros.h"

s32 func_00197928(s32 arg0, s32 arg1) {
    s32 var_a1;
    u32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u32 *, 0x14);
    var_a1 = arg1 + 4;
    if (temp_v1 >= (u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x10) - 1)) {
        var_a1 = 0;
    } else {
        M2C_FIELD(arg0, u32 *, 0x14) = (u32) (temp_v1 + 1);
    }
    return var_a1;
}
