#include "common.h"

s128 func_001A41B0(s32);
void func_00337BE0(s128, s32);
f64 func_003818F8(s32, s32);
s32 func_00381960(s32, s32);

s32 func_00134870(s32 arg0) {
    s128 temp_s0;

    temp_s0 = func_001A41B0(func_00381960(arg0, 1));
    func_00337BE0(temp_s0, (func_003818F8(arg0, 2)));
    return 0;
}
