#include "common.h"

s128 func_001A41B0(s32);
s32 func_00345888(s128);
void func_00345B88(s32, s32);
s32 func_00381960(s32, s32);
void func_00381B50(s32, f64);

s32 func_001366A0(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_00345888(func_001A41B0(func_00381960(arg0, 1)));
    func_00345B88(temp_v0, 0x70003000);
    func_00381B50(arg0, (f64) ((f32) temp_v0));
    return 1;
}
