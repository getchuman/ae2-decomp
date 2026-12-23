#include "common.h"
#include "m2c_macros.h"

void func_0013E9D8(s32, s128, s32, s32);
s32 func_0016FB80(s32, s32);

void func_0016FC50(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_0016FB80(arg0, arg1);
    func_0013E9D8(temp_v0, M2C_FIELD(((arg2 * 0x10) + temp_v0), s128 *, 0x7B0), arg3, arg4);
}
