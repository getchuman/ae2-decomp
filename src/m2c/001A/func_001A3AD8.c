#include "common.h"

s32 func_001A3868(s32, s32, s32);
void func_001A3BC0(s32, s32);
s32 func_001A3CB0(s32, s32);
s32 func_00392E14(s32, s32, s32);

s32 func_001A3AD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0_2;
    s32 var_v0;
    u32 temp_v0;
    if (arg0 == 0) {
        return func_001A3868(arg1, arg2, arg3);
    }
    if (arg1 == 0) {
        func_001A3BC0(arg0, arg3);
        return 0;
    }
    temp_v0 = func_001A3CB0(arg0, arg3);
    if (temp_v0 >= (u32) arg1) {
        return arg0;
    }
    temp_v0_2 = func_001A3868(arg1, arg2, arg3);
    func_00392E14(temp_v0_2, arg0, (s32) temp_v0);
    func_001A3BC0(arg0, arg3);
    return temp_v0_2;
}
