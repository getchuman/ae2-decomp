#include "common.h"
#include "m2c_macros.h"

s128 func_0017C3B0(s128, s128);

void func_0013E978(s32 arg0, s128 arg1) {
    M2C_FIELD(arg0, s128 *, 0x50) = func_0017C3B0(M2C_FIELD(arg0, s128 *, 0x10), arg1);
}
