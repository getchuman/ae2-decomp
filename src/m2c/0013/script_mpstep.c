#include "common.h"

s32 name_to_hex(s128);
s128 name_from_text(s32);
s32 move_path_step(s32, f32);
f64 lua_tonumber(s32, s32);
s32 lua_tostring(s32, s32);
void lua_pushnumber(s32, f64);

s32 script_mpstep(s32 arg0) {
    s32 temp_s0;

    temp_s0 = name_to_hex(name_from_text(lua_tostring(arg0, 1)));
    lua_pushnumber(arg0, (f64) ((f32) move_path_step(temp_s0, (f32) (lua_tonumber(arg0, 2)))));
    return 1;
}
