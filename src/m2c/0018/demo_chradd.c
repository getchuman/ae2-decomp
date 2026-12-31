#include "common.h"

s32 func_0018EFF8(s32);
s128 name_from_text(s32);
s32 model_find(s128);
s32 lua_tostring(s32, s32);
void lua_pushnumber(s32, f64);

s32 demo_chradd(s32 arg0) {
    lua_pushnumber(arg0, (f64) (s32) (func_0018EFF8(model_find(name_from_text(lua_tostring(arg0, 1))))));
    return 1;
}
