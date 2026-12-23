#include "common.h"
#include "m2c_macros.h"

s32 func_002E6580(s32);
s16 func_00317E00(s32);

s16 func_002DF4F8(s32 arg0) {
    s8 var_v0;

    var_v0 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0xC0)) != 5) {
        return var_v0;
    }
    if (func_00317E00(M2C_FIELD(arg0, s128 *, 0x88)) != 0) {
        return 1;
    }
    var_v0 = 0 != func_002E6580(arg0 + 0x80);
    /* Duplicate return node #4. Try simplifying control flow for better match */
    return var_v0;
}
