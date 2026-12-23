#include "common.h"
#include "m2c_macros.h"

void func_00200B10(s32 arg0, s128 arg1) {
    M2C_FIELD(arg0, s128 *, 0x10) = arg1;
}
