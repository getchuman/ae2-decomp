#include "common.h"
#include "m2c_macros.h"

s32 func_00300F88(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 == 9) {
        return var_v0;
    }
    if (arg1 == 0xA) {
        return var_v0;
    }
    var_v0 = M2C_FIELD(((arg1 << 5) + arg0), s32 *, 0x5B8) == 1;
    return var_v0;
}
