#include "common.h"

s32 func_00134380(s128);
s128 func_001A41B0(s32);
s32 func_00200330(s32, f32);
f64 func_003818F8(s32, s32);
s32 func_00381960(s32, s32);
void func_00381B50(s32, f64);

s32 func_00135D00(s32 arg0) {
    s32 temp_s0;

    temp_s0 = func_00134380(func_001A41B0(func_00381960(arg0, 1)));
    func_00381B50(arg0, (f64) ((f32) func_00200330(temp_s0, (f32) (func_003818F8(arg0, 2)))));
    return 1;
}
