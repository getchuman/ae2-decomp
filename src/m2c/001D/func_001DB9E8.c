#include "common.h"
#include "m2c_macros.h"

void func_001DB9E8(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (arg1 != 0);
}
