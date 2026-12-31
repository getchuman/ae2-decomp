#include "common.h"
#include "mmi.h"

s128 name_from_text(u32);
s32 light_find(s128);
s32 lua_tostring(s32, s32);
void lua_pushnumber();

s32 script_lightget(s32 arg0) {
    VecUnion v;
    v.v = name_from_text(lua_tostring(arg0, 1));
    lua_pushnumber(arg0, (f64) (f32) light_find(v.v));
    return 1;
}
