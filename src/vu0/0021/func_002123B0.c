#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

void func_002123B0(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    M2C_FIELD(arg0, s128 *, 0x300) = vec_unit_w();
    M2C_FIELD(arg0, s128 *, 0x310) = vec_unit_w();
    M2C_FIELD(arg0, s128 *, 0x320) = vec_unit_w();
    M2C_FIELD(arg0, s32 *, 0x330) = 0x9191;
    M2C_FIELD(arg0, s32 *, 0x334) = 0;
}
