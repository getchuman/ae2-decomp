#include "common.h"
#include "m2c_macros.h"

s32 func_001DA910(s32, s32);

s32 func_0016FB80(s32 arg0, s32 arg1) {
    s32 var_a0;

    if (arg1 == 0) {
        var_a0 = M2C_FIELD(arg0, s32 *, 0x5EC);
    } else {
        var_a0 = M2C_FIELD(arg0, s32 *, 0x5F0);
    }
    if (var_a0 != 0) {
        return func_001DA910(var_a0, 0);
    }
    return 0;
}
