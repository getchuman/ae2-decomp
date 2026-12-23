#include "common.h"
#include "mmi.h"

void func_0018F870(s32, s128);
f64 func_003818F8(s32, s32);

s32 func_0018F898(s32 arg0) {
    VecUnion sp0;

    sp0.f[0] = ((f32) func_003818F8(arg0, 2));
    sp0.f[1] = ((f32) func_003818F8(arg0, 3));
    sp0.f[2] = ((f32) func_003818F8(arg0, 4));
    (*(s32 *)&sp0.f[3]) = 0;
    func_0018F870((func_003818F8(arg0, 1)), sp0.v);
    return 0;
}
