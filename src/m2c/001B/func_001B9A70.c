#include "common.h"
#include "m2c_macros.h"

s32 func_001B9910(s128, s128);

s32 func_001B9A70(s128 arg0, s128 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_001B9910(arg0, arg1);
    if (temp_v0 != 0) {
        M2C_FIELD(temp_v0, s8 *, 0) = 1;
        M2C_FIELD(temp_v0, s64 *, 8) = (s64) arg4;
        M2C_FIELD(temp_v0, s128 *, 0x20) = arg0;
        M2C_FIELD(temp_v0, s128 *, 0x30) = arg1;
        M2C_FIELD(temp_v0, s32 *, 0x10) = arg2;
        M2C_FIELD(temp_v0, s32 *, 0x14) = arg3;
    }
    return temp_v0;
}
