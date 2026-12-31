#include "common.h"
#include "m2c_macros.h"

s32 channel_get(s32);

s32 func_001B86C0(s32 arg0) {
    s32 var_v0;

    var_v0 = channel_get(arg0);
    if (0 == var_v0) {
        return var_v0;
    }
    var_v0 = M2C_FIELD(var_v0, s32 *, 0x360);
    return var_v0;
}
