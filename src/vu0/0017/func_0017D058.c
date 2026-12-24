#include "common.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001D2D68(s128, s128, s32, s32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, s32);
void func_00392EC4(s32, s32, s32);

s128 func_0017D058(s128 arg0) {
    VecUnion v;
    s128 hit, to;
    func_00392EC4((s32) &v, 0, 0x10);
    v.f[1] = 200.0f;
    to = vec_sub(arg0, v.v);
    if (func_001D2D68(arg0, to, (s32) &hit, (s32) &to) == 2) return hit;
    if (func_001D3CE0(arg0, to, (s32) &hit, (s32) &to, 7, 0) == 2) return hit;
    to = vec_add(arg0, v.v);
    if (func_001D3CE0(to, arg0, (s32) &hit, (s32) &to, 7, 0) == 2) return hit;
    return arg0;
}
