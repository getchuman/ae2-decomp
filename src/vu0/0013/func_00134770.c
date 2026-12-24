#include "common.h"
#include "mmi.h"

s128 func_001A41B0(u32);
s32 func_003517F0(s128);
s32 func_00381960(s32, s32);
void func_00381B50();

s32 func_00134770(s32 arg0) {
    VecUnion v;
    v.v = func_001A41B0(func_00381960(arg0, 1));
    func_00381B50(arg0, (f64) (f32) func_003517F0(v.v));
    return 1;
}
