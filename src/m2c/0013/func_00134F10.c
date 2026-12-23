#include "common.h"
#include "m2c_macros.h"

s128 func_00134350(s32);
s128 func_001A41B0(s32);
s32 func_001DB958(s128);
s32 func_00381960(s32, s32);
void func_00381C20(s32, s32);

s32 func_00134F10(s32 arg0) {
    u8 sp[0x10];

    M2C_FIELD(sp, s128 *, 0x0) = func_00134350(func_001DB958(func_001A41B0(func_00381960(arg0, 1))));
    func_00381C20(arg0, (s32) sp);
    return 1;
}
