#include "common.h"

void demo_chr_set_anm_flag(s32, s32);
f64 lua_tonumber(s32, s32);

s32 demo_chrsetanmflag(s32 arg0) {
    s32 temp_s1;

    temp_s1 = (lua_tonumber(arg0, 1));
    demo_chr_set_anm_flag(temp_s1, (lua_tonumber(arg0, 2)));
    return 0;
}
