#include "common.h"
#include "m2c_macros.h"

void func_001DE6E8(s32 arg0, s32 arg1, s128 arg2) {
    M2C_FIELD(arg1, s128 *, 0x30) = arg2;
    M2C_FIELD(arg1, s32 *, 0x48) = (s32) M2C_FIELD(arg1, s32 *, 0x44);
}
