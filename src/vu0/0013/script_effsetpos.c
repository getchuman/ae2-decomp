#include "common.h"
#include "mmi.h"

s32 name_to_hex(s128);
s128 name_from_text(s32);
s32 effect_move(s32, s128);
f64 lua_tonumber(s32, s32);
s32 lua_tostring(s32, s32);

s32 script_effsetpos(s32 arg0) {
    VecUnion sp0;
    s32 temp_s1;

    temp_s1 = name_to_hex(name_from_text(lua_tostring(arg0, 1)));
    sp0.f[0] = ((f32) lua_tonumber(arg0, 2));
    sp0.f[1] = ((f32) lua_tonumber(arg0, 3));
    sp0.f[2] = ((f32) lua_tonumber(arg0, 4));
    sp0.f[3] = 1.0f;
    effect_move(temp_s1, sp0.v);
    return 0;
}
