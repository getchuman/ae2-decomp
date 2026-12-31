#include "common.h"

extern u8 D_003E06D8[];
f64 lua_tonumber(s32, s32);
void lua_pushnil(s32);
void lua_pushnumber(s32, f64);

s32 script_get_event_flag(s32 arg0) {
    s32 i = lua_tonumber(arg0, 1);

    if (((s8 *) D_003E06D8)[i] != 0) {
        lua_pushnumber(arg0, 1.0);
    } else {
        lua_pushnil(arg0);
    }
    return 1;
}
