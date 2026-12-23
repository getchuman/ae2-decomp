#include "common.h"
#include "m2c_macros.h"

void func_001B1EE0(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
}
