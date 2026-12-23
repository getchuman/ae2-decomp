#include "common.h"
#include "m2c_macros.h"

void func_00222498(s32 arg0, s128 arg1) {
    M2C_FIELD(arg0, s128 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
