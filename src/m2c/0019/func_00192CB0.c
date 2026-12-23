#include "common.h"
#include "m2c_macros.h"

s32 func_001927B0(s128, u8);

s32 func_00192CB0(s128 arg0) {
    s32 var_v0;

    var_v0 = func_001927B0(arg0, 0);
    if (0 == var_v0) {
        return var_v0;
    }
    var_v0 = (s32) M2C_FIELD(var_v0, s8 *, 0x50);
    return var_v0;
}
