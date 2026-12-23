#include "common.h"
#include "m2c_macros.h"

s8 func_00384070(void *, s32);

s32 func_00389358(s32 arg0) {
    s32 value2;
    u32 var_v0;
    s32 value1;

    var_v0 = 1;
    if (M2C_FIELD(arg0, s32 *, 0) != 3) {
        return var_v0;
    }
    value2 = M2C_FIELD(arg0, s32 *, 4);
    value1 = value2;
    if (0 == func_00384070(value1 + 0x1C, arg0 + 4)) {
        return 2;
    }
    M2C_FIELD(arg0, u32 *, 0) = 2;
    var_v0 = 0;
    /* Duplicate return node #4. Try simplifying control flow for better match */
    return var_v0;
}
