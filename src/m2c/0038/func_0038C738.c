#include "common.h"
#include "m2c_macros.h"

void *func_0038C6D8(s32, s32, s32);

s32 func_0038C738(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    var_v0 = func_0038C6D8(arg0, arg1, *(s128 *)arg0);
    if (0 == var_v0) {
        return var_v0;
    }
    M2C_FIELD(arg2, s32 *, 0x5C) = var_v0;
    var_v0 = 1;
    return var_v0;
}
