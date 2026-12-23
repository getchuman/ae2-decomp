#include "common.h"
#include "m2c_macros.h"

s128 func_001A41B0(s32);
void func_00381510(s32, s32);
s32 func_00381698(s32, s32);
s32 func_00381960(s32, s32);
void func_00381D40(s32, s32);

s128 func_001B6A28(s32 arg0, s128 arg1) {
    u8 sp[0x10];
    s128 var_s1;

    var_s1 = 0;
    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    func_00381D40(M2C_FIELD(arg0, s32 *, 0), (s32) sp);
    if (func_00381698(M2C_FIELD(arg0, s32 *, 0), 1) != 1) {
        var_s1 = func_001A41B0(func_00381960(M2C_FIELD(arg0, s32 *, 0), 1));
    }
    func_00381510(M2C_FIELD(arg0, s32 *, 0), -2);
    return var_s1;
}
