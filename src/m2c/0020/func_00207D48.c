#include "common.h"
#include "m2c_macros.h"

void func_00207D48(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xB4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (M2C_FIELD(arg0, s32 *, 0x7C) | 0x100);
}
