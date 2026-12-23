#include "common.h"
#include "m2c_macros.h"

u16 func_0013CFB0(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 + 0x410;
    M2C_FIELD(temp_a0, s32 *, 0x3C) = -1;
    M2C_FIELD(temp_a0, s32 *, 8) = M2C_FIELD(temp_a0, s32 *, 4) = M2C_FIELD(temp_a0, s32 *, 0) = 0;
    M2C_FIELD(temp_a0, s32 *, 0xC) = 0;
    M2C_FIELD(temp_a0, s32 *, 0x30) = 0;
    M2C_FIELD(temp_a0, s128 *, 0x20) = 0;
}
