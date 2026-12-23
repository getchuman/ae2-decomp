#include "common.h"
#include "m2c_macros.h"

void func_00207450(s32 arg0, s32 arg1) {
    M2C_FIELD(arg1, s32 *, 0x44) = (s32) (M2C_FIELD(arg1, s32 *, 0x44) + 1);
}
