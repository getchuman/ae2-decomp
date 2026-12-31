#include "common.h"

s128 name_from_text(s32);
s32 arr_add(s128);
void arr_set_matrix(s32, s32);
s32 lua_tostring(s32, s32);
void lua_pushnumber(s32, f64);

s32 script_arradd(s32 arg0) {
    s32 temp_v0;

    temp_v0 = arr_add(name_from_text(lua_tostring(arg0, 1)));
    arr_set_matrix(temp_v0, 0x70003000);
    lua_pushnumber(arg0, (f64) ((f32) temp_v0));
    return 1;
}
