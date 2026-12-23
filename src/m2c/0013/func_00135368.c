#include "common.h"

s128 func_001A41B0(s32);
s32 func_0035DAB8(s128);
void func_0035DC50(s32, s32);
f64 func_003818F8(s32, s32);
s32 func_00381960(s32, s32);

s32 func_00135368(s32 arg0) {
    s128 temp_s1;
    s32 temp_s0;

    temp_s1 = func_001A41B0(func_00381960(arg0, 1));
    temp_s0 = ((u32) func_003818F8(arg0, 2));
    func_0035DC50(func_0035DAB8(temp_s1), temp_s0);
    return 0;
}
