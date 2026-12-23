#include "common.h"
#include "m2c_macros.h"

s64 func_0038D5B0();

void func_0038D5F0(void *arg0, void *arg1, s32 arg2) {
    M2C_FIELD(arg1, s32 *, 0x1C) = arg2;
    M2C_FIELD(arg0, s64 *, 0x68) = (s64) (M2C_FIELD(arg0, s64 *, 0x68) + ((u64) (func_0038D5B0(arg1) << 0x20) >> 0x20));
}
