#include "common.h"
#include "m2c_macros.h"

extern f32 D_0052CF14;

s16 func_0013A4B8(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) D_0052CF14;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
}
