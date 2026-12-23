#include "common.h"
#include "m2c_macros.h"

s32 func_0039AE20(s32, s32);

s32 func_0039B270(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_0039AE20(arg0, 1);
    M2C_FIELD(temp_v0, s32 *, 0x14) = arg1;
    M2C_FIELD(temp_v0, s32 *, 0x10) = 1;
    return (s32) temp_v0;
}
