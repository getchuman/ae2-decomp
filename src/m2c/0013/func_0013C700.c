#include "common.h"
#include "m2c_macros.h"

s32 func_0013C7F8(s32, s128);

void func_0013C700(s32 arg0, s128 arg1, s128 arg2) {
    M2C_FIELD(func_0013C7F8(arg0, arg1), s128 *, 0x240) = arg2;
}
