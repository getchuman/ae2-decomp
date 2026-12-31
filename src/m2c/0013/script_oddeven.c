#include "common.h"

f64 lua_tonumber(s32, s32);
void lua_pushnumber(s32, f64);

s32 script_oddeven(s32 arg0) {
    s32 n = (s32) lua_tonumber(arg0, 1) % 2;

    lua_pushnumber(arg0, (f32) n);
    return 1;
}
