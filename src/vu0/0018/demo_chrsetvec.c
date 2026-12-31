#include "common.h"
#include "mmi.h"

void demo_chr_set_vec(s32, s128);
f64 lua_tonumber(s32, s32);

s32 demo_chrsetvec(s32 arg0) {
    VecUnion sp0;

    sp0.f[0] = ((f32) lua_tonumber(arg0, 2));
    sp0.f[1] = ((f32) lua_tonumber(arg0, 3));
    sp0.f[2] = ((f32) lua_tonumber(arg0, 4));
    (*(s32 *)&sp0.f[3]) = 0;
    demo_chr_set_vec((lua_tonumber(arg0, 1)), sp0.v);
    return 0;
}
