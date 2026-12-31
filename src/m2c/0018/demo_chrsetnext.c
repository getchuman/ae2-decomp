#include "common.h"

void demo_chr_set_next(s32, s128);
s128 name_from_text(s32);
f64 lua_tonumber(s32, s32);
s32 lua_tostring(s32, s32);

s32 demo_chrsetnext(s32 arg0) {
    s32 temp_s1;

    temp_s1 = (lua_tonumber(arg0, 1));
    demo_chr_set_next(temp_s1, name_from_text(lua_tostring(arg0, 2)));
    return 0;
}
