#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s128 name_from_text(s32);
s32 texture_find(s128);
s32 lua_tostring(s32, s32);
void lua_pushnumber(s32, f64);

s32 script_texget(s32 arg0) {
    VecUnion name;

    name.v = name_from_text(lua_tostring(arg0, 1));
    lua_pushnumber(arg0, (f64) (f32) texture_find(name.v));
    return 1;
}
