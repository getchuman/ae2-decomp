#include "common.h"
#include "m2c_macros.h"

void func_00334C58(s32 arg0, s128 arg1, s128 arg2) {
    M2C_FIELD(arg0, s128 *, 0x30) = arg1;
    M2C_FIELD(arg0, s128 *, 0x60) = arg2;
}
