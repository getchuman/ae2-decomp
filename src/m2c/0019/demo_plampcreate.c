#include "common.h"
#include "m2c_macros.h"

s32 plamp_new();
M2C_UNK lua_pushnumber();

s32 demo_plampcreate(s32 arg0) {
    lua_pushnumber(arg0, ((f64) (f32) plamp_new(2)));
    return 1;
}
