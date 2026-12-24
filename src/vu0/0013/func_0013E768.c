#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001D3CE0(s128, s128, s32, s32, s32, s32);
s8 func_00392EC4(s32, s32, s32);

void func_0013E768(s32 arg0) {
    VecUnion v;
    s128 hit, to;
    s128 at;
    func_00392EC4((s32) &v, 0, 0x10);
    at = M2C_FIELD(arg0, s128 *, 0x10);
    v.f[1] = 200.0f;
    to = vec_add(at, v.v);
    if (func_001D3CE0(to, at, (s32) &hit, (s32) &to, 7, 0) == 2) M2C_FIELD(arg0, s128 *, 0x10) = hit;
    to = vec_sub(at, v.v);
    if (func_001D3CE0(at, to, (s32) &hit, (s32) &to, 7, 0) == 2) M2C_FIELD(arg0, s128 *, 0x10) = hit;
}
