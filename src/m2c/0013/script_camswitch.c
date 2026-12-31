#include "common.h"

s32 camera_switch(s32, f32, s32);
s32 lua_gettop(s32);
f64 lua_tonumber(s32, s32);

s32 script_camswitch(s32 arg0) {
    f32 var_f0;
    s32 temp_s0;
    s32 temp_s2;

    temp_s0 = lua_gettop(arg0);
    temp_s2 = (lua_tonumber(arg0, 1));
    if (temp_s0 >= 2) {
        var_f0 = ((f32) lua_tonumber(arg0, 2));
    } else {
        var_f0 = 0.0f;
    }
    camera_switch(temp_s2, var_f0, 0);
    return 0;
}
