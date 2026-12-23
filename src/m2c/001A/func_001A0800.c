#include "common.h"
#include "m2c_macros.h"

void func_001A0800(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_FIELD(arg0, s16 *, 0x20) = (s16) (((arg1 - (arg3 >> 1)) * 0x10) + arg5);
    M2C_FIELD(arg0, s16 *, 0x24) = (s16) (((arg2 - (arg4 >> 1)) * 0x10) + arg6);
}
