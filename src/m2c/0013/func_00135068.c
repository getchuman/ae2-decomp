#include "common.h"

s128 func_001A41B0(s32);
s32 func_00342F38(s128);
void func_003447C0(s32, s32);
void func_00344828(s32, s32, f32);
f64 func_003818F8(s32, s32);
s32 func_00381960(s32, s32);

s32 func_00135068(s32 arg0) {
    u8 sp[0x30];
    f32 temp_f20;
    s128 temp_s0;
    s32 temp_s2;

    temp_s2 = (func_003818F8(arg0, 1));
    temp_s0 = func_001A41B0(func_00381960(arg0, 2));
    temp_f20 = ((f32) func_003818F8(arg0, 3));
    func_00344828(func_00342F38(temp_s0), (s32) sp, temp_f20);
    func_003447C0(temp_s2, (s32) sp);
    return 0;
}
