#include "common.h"
#include "m2c_macros.h"

s32 func_001A2128(s32);
s32 func_00350B98(s32, s32, s32, s32);

void func_00334C00(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = func_00350B98(func_001A2128(arg1), M2C_FIELD(arg0, s32 *, 0x28), arg2, 0x400);
}
