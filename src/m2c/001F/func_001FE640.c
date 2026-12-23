#include "common.h"
#include "m2c_macros.h"

void func_001FE640(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x154) = arg1;
    M2C_FIELD(arg0, s32 *, 0x158) = arg2;
}
