#include "common.h"
#include "m2c_macros.h"

f32 float_cos(f32);
f64 lua_tonumber();
M2C_UNK lua_pushnumber();

s32 script_cos(s32 arg0) {
    lua_pushnumber(arg0, ((f64) float_cos(((f32) lua_tonumber(arg0, 1)))));
    return 1;
}
