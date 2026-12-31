#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 demo_chr_get(s32);
f64 lua_tonumber(s32, s32);

s32 demo_chraddtrs(s32 arg0) {
    VecUnion sp0;
    s32 temp_s1;

    temp_s1 = demo_chr_get((lua_tonumber(arg0, 1)));
    sp0.f[0] = ((f32) lua_tonumber(arg0, 2));
    sp0.f[1] = ((f32) lua_tonumber(arg0, 3));
    sp0.f[2] = ((f32) lua_tonumber(arg0, 4));
    M2C_FIELD(temp_s1, s128 *, 0x40) = vec_add(sp0.v, M2C_FIELD(temp_s1, s128 *, 0x40));
    return 0;
}
