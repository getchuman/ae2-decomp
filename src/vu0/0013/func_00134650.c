#include "common.h"
#include "mmi.h"

s32 func_00134380(s128);
s128 func_001A41B0(s32);
s32 func_00281620(s32, s128);
f64 func_003818F8(s32, s32);
s32 func_00381960(s32, s32);

s32 func_00134650(s32 arg0) {
    VecUnion sp0;
    s32 temp_s1;

    temp_s1 = func_00134380(func_001A41B0(func_00381960(arg0, 1)));
    sp0.f[0] = ((f32) func_003818F8(arg0, 2));
    sp0.f[1] = ((f32) func_003818F8(arg0, 3));
    sp0.f[2] = ((f32) func_003818F8(arg0, 4));
    sp0.f[3] = 1.0f;
    func_00281620(temp_s1, sp0.v);
    return 0;
}
