#include "common.h"
#include "m2c_macros.h"

s32 func_001A3550(s32, s32);
void func_001A3758(s32, s32);
s32 func_00392E14(s32, s32, s32);

s32 func_001A37D8(s32 arg0, s32 arg1, s32 arg2) {
    s32 value1;
    s32 var_v0;
    s32 temp_a2;

    if (arg2 == 0) {
        func_001A3758(arg0, arg1);
        return 0;
    }
    var_v0 = func_001A3550(arg0, arg2);
    if (0 == arg1) {
        return var_v0;
    }
    value1 = M2C_FIELD(arg1, s32 *, -0xC);
    temp_a2 = value1;
    func_00392E14(var_v0, arg1, (temp_a2 > arg2) ? arg2 : temp_a2);
    func_001A3758(arg0, arg1);
    return var_v0;
}
