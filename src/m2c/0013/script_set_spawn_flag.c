#include "common.h"

s128 name_from_text(s32);
s32 object_find(s128);
void func_001DA728(s32, s32);
f64 lua_tonumber(s32, s32);
s32 lua_tostring(s32, s32);

s32 script_set_spawn_flag(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = lua_tostring(arg0, 1);
    temp_s0 = (lua_tonumber(arg0, 2));
    temp_v0 = object_find(name_from_text(temp_s1));
    if (temp_v0 != 0) {
        func_001DA728(temp_v0, temp_s0);
    }
    return 0;
}
