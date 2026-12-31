#include "common.h"
#include "m2c_macros.h"

s128 name_from_text(s32);
s32 func_001C65E8(s128);
s32 lua_isnumber(s32, s32);
s32 lua_isstring(s32, s32);
s32 lua_tonumber(s32, s32);
s32 lua_tostring(s32, s32);
void lua_pushnil(s32);
void lua_pushnumber(s32, f64);
s32 dptoli(s32);
extern M2C_UNK D_003E0758[];

s32 script_get_capture_flag(s32 arg0) {
    s32 var_s1;

    var_s1 = 0;
    if (lua_isnumber(arg0, 1) != 0) {
        var_s1 = *(s8 *)((void *)D_003E0758 + dptoli(lua_tonumber(arg0, 1)));
    } else if (lua_isstring(arg0, 1) != 0) {
        var_s1 = func_001C65E8(name_from_text(lua_tostring(arg0, 1)));
    }
    if (var_s1 != 0) {
        lua_pushnumber(arg0, 1.0);
    } else {
        lua_pushnil(arg0);
    }
    return 1;
}
