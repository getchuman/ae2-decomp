#include "common.h"

s32 name_to_hex(s128);
s128 name_from_text(s32);
s32 move_path_is_end(s32);
s32 lua_tostring(s32, s32);
void lua_pushnumber(s32, f64);

s32 script_mpisend(s32 arg0) {
    lua_pushnumber(arg0, (f64) ((f32) move_path_is_end(name_to_hex(name_from_text(lua_tostring(arg0, 1))))));
    return 1;
}
