#include "common.h"
#include "m2c_macros.h"

void func_0013E6E8(s32, s128);
s32 func_00200150(s128);
s32 func_002001F0(s32, s32);
s128 func_00200518(s32);

void func_00152C80(s32 arg0, s128 arg1) {
    s32 temp_v0;

    temp_v0 = func_002001F0(func_00200150(arg1), 1);
    M2C_FIELD(arg0, s32 *, 0x894) = temp_v0;
    func_0013E6E8(arg0, func_00200518(temp_v0));
}
