#include "common.h"
#include "m2c_macros.h"

s32 func_003480D0(s128);

void func_001377D8(s32 arg0, s128 arg1) {
    M2C_FIELD(arg0, s32 *, 0x124) = func_003480D0(arg1);
}
