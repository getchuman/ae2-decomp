#include "common.h"
#include "m2c_macros.h"

void func_002AACF8(s32);
void func_002AB770(s32);

s32 func_002AACA0(s32 arg0) {
    s32 value1;
    s32 var_v0;

    var_v0 = 1;
    if (0 == M2C_FIELD(arg0, s32 *, 0xA74)) {
        return var_v0;
    }
    value1 = M2C_FIELD(arg0, s32 *, 0xA48);
    if ((u32) (value1 - 7) < 3U) {
        func_002AB770(arg0);
    } else {
        func_002AACF8(arg0);
    }
    var_v0 = 0;
    return var_v0;
}
