#include "common.h"
#include "m2c_macros.h"

s128 func_00139AF8(void *arg0, s32 arg1, u32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, u32 *, 8) = M2C_FIELD(arg0, u32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 1;
    M2C_FIELD(arg0, u32 *, 0x44) = M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s128 *, 0x10) = 0;
}
