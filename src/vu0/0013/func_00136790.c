#include "common.h"
#include "mmi.h"

s128 func_0026FCD8(s32, s128);
f64 func_003818F8(s32, s32);

s32 func_00136790(s32 arg0) {
    VecUnion sp0;
    s32 temp_s1;

    temp_s1 = (func_003818F8(arg0, 1));
    sp0.f[0] = ((f32) func_003818F8(arg0, 2));
    sp0.f[1] = ((f32) func_003818F8(arg0, 3));
    sp0.f[2] = ((f32) func_003818F8(arg0, 4));
    sp0.f[3] = 1.0f;
    func_0026FCD8(temp_s1, sp0.v);
    return 0;
}
