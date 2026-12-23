#include "common.h"
#include "m2c_macros.h"

s128 func_001C5820(s32 arg0) {
    s128 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        var_v1 = M2C_FIELD(arg0, s128 *, 0);
    }
    return var_v1;
}
