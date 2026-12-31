#include "common.h"
#include "mmi.h"

void demo_chr_set_trs(s32, s128);
f64 lua_tonumber(s32, s32);

s32 demo_chrsettrs(s32 arg0) {
    VecUnion sp0;

    sp0.f[0] = ((f32) lua_tonumber(arg0, 2));
    sp0.f[1] = ((f32) lua_tonumber(arg0, 3));
    sp0.f[2] = ((f32) lua_tonumber(arg0, 4));
    sp0.f[3] = 1.0f;
    demo_chr_set_trs((lua_tonumber(arg0, 1)), sp0.v);
    return 0;
}
