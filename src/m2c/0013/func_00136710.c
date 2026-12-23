#include "common.h"

s128 func_001A41B0(s32);
s32 func_003450B8(s128, s32);
void func_00345D00(s32);
s32 func_00381798(s32, s32);
f64 func_003818F8(s32, s32);
s32 func_00381960(s32, s32);

s32 func_00136710(s32 arg0) {
    s128 temp_s0;

    if (func_00381798(arg0, 1) != 0) {
        temp_s0 = func_001A41B0(func_00381960(arg0, 1));
        func_00345D00(func_003450B8(temp_s0, (func_003818F8(arg0, 2))));
    }
    return 0;
}
