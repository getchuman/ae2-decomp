#include "common.h"
#include "m2c_macros.h"

s32 func_003480D0(s128);

void func_0013E6B8(s32 arg0, s128 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE4) = func_003480D0(arg1);
}
