#include "common.h"
#include "m2c_macros.h"

s128 func_00207D78(s32);

void func_002057D0(s32 arg0) {
    M2C_FIELD(arg0, s128 *, 0x60) = func_00207D78(M2C_FIELD(arg0, s32 *, 0x14));
}
