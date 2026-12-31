#include "common.h"

s32 name_to_hex(s128);
s128 name_from_text(s32);
s32 func_002007E8(s32);
s32 func_00200A40(s32);
s32 lua_tostring(s32, s32);
void lua_pushnumber(s32, f64);

s32 script_mpgetframe(s32 arg0) {
    lua_pushnumber(arg0, (f64) ((f32) func_00200A40(func_002007E8(name_to_hex(name_from_text(lua_tostring(arg0, 1)))))));
    return 1;
}
