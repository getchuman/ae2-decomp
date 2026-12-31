#include "common.h"
#include "m2c_macros.h"

s128 body_direction(s32);

void func_002057D0(s32 arg0) {
    M2C_FIELD(arg0, s128 *, 0x60) = body_direction(M2C_FIELD(arg0, s32 *, 0x14));
}
