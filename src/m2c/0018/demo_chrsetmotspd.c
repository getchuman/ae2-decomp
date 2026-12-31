#include "common.h"

void demo_chr_set_motion_speed(s32, f32);
f64 lua_tonumber(s32, s32);

s32 demo_chrsetmotspd(s32 arg0) {
    s32 temp_s1;

    temp_s1 = (lua_tonumber(arg0, 1));
    demo_chr_set_motion_speed(temp_s1, ((f32) lua_tonumber(arg0, 2)));
    return 0;
}
