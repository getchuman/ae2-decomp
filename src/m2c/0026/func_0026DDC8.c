#include "common.h"
#include "m2c_macros.h"

void func_0026DDC8(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (0xFF & arg2);
    M2C_FIELD(arg0, s32 *, 0x78) = 0x38;
    M2C_FIELD(arg0, s32 *, 0x4C) = (M2C_FIELD(arg0, s32 *, 0x4C) | 0x4000);
    return;
}
