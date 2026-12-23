#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_0018F0B0(s32);
f64 func_003818F8(s32, s32);

s32 func_0018FA08(s32 arg0) {
    VecUnion sp0;
    s32 temp_s1;

    temp_s1 = func_0018F0B0((func_003818F8(arg0, 1)));
    sp0.f[0] = ((f32) func_003818F8(arg0, 2));
    sp0.f[1] = ((f32) func_003818F8(arg0, 3));
    sp0.f[2] = ((f32) func_003818F8(arg0, 4));
    M2C_FIELD(temp_s1, s128 *, 0x40) = vec_add(sp0.v, M2C_FIELD(temp_s1, s128 *, 0x40));
    return 0;
}
