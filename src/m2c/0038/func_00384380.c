#include "common.h"
#include "m2c_macros.h"

s32 func_0038E8F0(s32, s32);

void func_00384380(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = func_0038E8F0(arg0, arg0 + 0x10);
}
