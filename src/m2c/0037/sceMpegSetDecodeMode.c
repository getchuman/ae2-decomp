#include "common.h"
#include "m2c_macros.h"

void sceMpegSetDecodeMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

    M2C_FIELD((M2C_FIELD(arg0, void **, 0x40)), s32 *, 0x94) = arg1;
    M2C_FIELD((M2C_FIELD(arg0, void **, 0x40)), s32 *, 0x98) = arg2;
    M2C_FIELD((M2C_FIELD(arg0, void **, 0x40)), u32 *, 0x9C) = arg3;
}
