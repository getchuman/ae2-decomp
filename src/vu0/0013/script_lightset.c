#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 name_from_text(s32);
s32 light_add_vector(s32, s128, s128, s128);
s32 light_add(s32, s128, s128);
f64 lua_tonumber(s32, s32);
s32 lua_tostring(s32, s32);
void lua_pushnumber(s32, f64);
extern M2C_UNK D_004EC0D0[];
extern M2C_UNK D_004EC0E0[];

s32 script_lightset(s32 arg0) {
    VecUnion sp0;
    VecUnion sp10;
    s128 temp_s1;
    s128 temp_v0;
    s32 var_s1;
    s32 var_v0;

    var_s1 = -1;
    temp_v0 = name_from_text(lua_tostring(arg0, 1));
    if (vec_equal(temp_v0, M2C_FIELD((void *)D_004EC0D0, s128 *, 0)) != 0) {
        temp_s1 = name_from_text(lua_tostring(arg0, 2));
        sp0.f[0] = (f32) (lua_tonumber(arg0, 3));
        sp0.f[1] = (f32) (lua_tonumber(arg0, 4));
        sp0.f[2] = (f32) (lua_tonumber(arg0, 5));
        (*(s32 *)&sp0.f[3]) = 0;
        sp10.f[0] = (f32) (lua_tonumber(arg0, 6));
        sp10.f[1] = (f32) (lua_tonumber(arg0, 7));
        sp10.f[2] = (f32) (lua_tonumber(arg0, 8));
        sp10.f[3] = (f32) (lua_tonumber(arg0, 9));
        var_v0 = light_add_vector(1, temp_s1, sp0.v, sp10.v);
        goto block_4;
    }
    if (vec_equal(temp_v0, M2C_FIELD((void *)D_004EC0E0, s128 *, 0)) != 0) {
        temp_s1 = name_from_text(lua_tostring(arg0, 2));
        sp10.f[0] = (f32) (lua_tonumber(arg0, 3));
        sp10.f[1] = (f32) (lua_tonumber(arg0, 4));
        sp10.f[2] = (f32) (lua_tonumber(arg0, 5));
        sp10.f[3] = (f32) (lua_tonumber(arg0, 6));
        var_v0 = light_add(3, temp_s1, sp10.v);
    block_4:
        var_s1 = var_v0;
    }
    lua_pushnumber(arg0, (f64) ((f32) var_s1));
    return 1;
}
