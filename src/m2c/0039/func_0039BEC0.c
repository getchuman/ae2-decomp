#include "common.h"
#include "m2c_macros.h"

s64 func_0039C678(s32, s32, s32, s32);

s64 func_0039BEC0(void *arg0, s32 arg1, s32 arg2) {
    s128 value1;
    s32 temp_a0;

    temp_a0 = (s64) (func_0039C678(M2C_FIELD(arg0, s32 *, 0x54), (M2C_FIELD(arg0, s16 *, 0xE)), arg1, arg2) << 0x20) >> 0x20;
    if (0 <= temp_a0) {
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) + temp_a0);
        return temp_a0;
    }
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (0xEFFF & M2C_FIELD(arg0, s16 *, 0xC));
    return temp_a0;
}
