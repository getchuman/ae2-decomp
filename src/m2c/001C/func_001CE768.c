#include "common.h"
#include "m2c_macros.h"

u16 func_001CE660(s32, s128, s32, s32, f32);

s32 func_001CE768(void *arg0, s128 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s32 value2;
    u32 value1;
    s32 temp_v1;
    s32 var_v0;

    value1 = M2C_FIELD(arg0, u32 *, 0x6000);
    var_v0 = 0;
    temp_v1 = value1;
    if (0 == temp_v1) {
        return var_v0;
    }
    value2 = arg2 + (4 * arg3);
    var_v0 = ((func_001CE660(temp_v1, arg1, arg2, value2, fparg0)) - arg2) >> 2;
    return var_v0;
}
