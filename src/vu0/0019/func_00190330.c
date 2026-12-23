#include "common.h"
#include "mmi.h"

s32 func_001B9A70(s128, s128, s32, s32, s32);
f64 func_003818F8(s32, s32);

s32 func_00190330(s32 arg0) {
    VecUnion sp0;
    VecUnion sp10;
    s32 temp_s1;

    sp0.f[0] = ((f32) func_003818F8(arg0, 1));
    sp0.f[1] = ((f32) func_003818F8(arg0, 2));
    sp0.f[2] = ((f32) func_003818F8(arg0, 3));
    sp0.f[3] = ((f32) func_003818F8(arg0, 4));
    temp_s1 = (func_003818F8(arg0, 5));
    sp10.f[0] = ((f32) func_003818F8(arg0, 6));
    sp10.f[1] = ((f32) func_003818F8(arg0, 7));
    sp10.f[2] = ((f32) func_003818F8(arg0, 8));
    sp10.f[3] = ((f32) func_003818F8(arg0, 9));
    func_001B9A70(sp0.v, sp10.v, temp_s1, (func_003818F8(arg0, 0xA)), 0);
    return 0;
}
