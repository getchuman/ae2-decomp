#include "common.h"
#include "m2c_macros.h"

extern s128 D_0051AEC0[];

s8 func_0024DA18(s32 arg0) {
    M2C_FIELD(arg0, s128 *, 0) = (s128) D_0051AEC0[0];
    M2C_FIELD(arg0, s32 *, 0x14) = 0x74;
    M2C_FIELD(arg0, u32 *, 0x10) = -1;
    M2C_FIELD(arg0, s32 *, 0x18) = -1;
}
