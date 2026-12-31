#include "common.h"

void texture_set_offset(s32, s32, s32);
f64 lua_tonumber(s32, s32);

s32 script_texsetscr(s32 arg0) {
    s32 a = lua_tonumber(arg0, 1);
    s32 b = lua_tonumber(arg0, 2) * 4096.0;
    s32 c = lua_tonumber(arg0, 3) * 4096.0;
    texture_set_offset(a, b, c);
    return 0;
}
