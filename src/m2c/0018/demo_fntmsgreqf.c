#include "common.h"

void func_00194018(s128, f32, f32);
s128 name_from_text(s32);
f64 lua_tonumber(s32, s32);
s32 lua_tostring(s32, s32);

s32 demo_fntmsgreqf(s32 arg0) {
    f32 temp_f20;
    s128 temp_s1;

    temp_s1 = name_from_text(lua_tostring(arg0, 1));
    temp_f20 = ((f32) lua_tonumber(arg0, 2));
    func_00194018(temp_s1, temp_f20, ((f32) lua_tonumber(arg0, 3)));
    return 0;
}
