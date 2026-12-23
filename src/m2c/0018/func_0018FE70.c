#include "common.h"

void func_00194018(s128, f32, f32);
s128 func_001A41B0(s32);
f64 func_003818F8(s32, s32);
s32 func_00381960(s32, s32);

s32 func_0018FE70(s32 arg0) {
    f32 temp_f20;
    s128 temp_s1;

    temp_s1 = func_001A41B0(func_00381960(arg0, 1));
    temp_f20 = ((f32) func_003818F8(arg0, 2));
    func_00194018(temp_s1, temp_f20, ((f32) func_003818F8(arg0, 3)));
    return 0;
}
