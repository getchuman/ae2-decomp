#include "common.h"
#include "m2c_macros.h"

void func_001A0700(s32, s32, s32, s32);

void func_001A0768(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_001A0700(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s64 *, 0x28) = 0x4F;
}
