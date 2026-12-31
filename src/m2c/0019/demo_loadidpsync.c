#include "common.h"

s32 demo_pack_is_ready(s32);
f64 lua_tonumber(s32, s32);
void lua_pushnumber(s32, f64);

s32 demo_loadidpsync(s32 arg0) {
    lua_pushnumber(arg0, (f64) ((f32) demo_pack_is_ready((s32) (lua_tonumber(arg0, 1)))));
    return 1;
}
