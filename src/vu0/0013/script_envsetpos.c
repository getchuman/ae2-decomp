#include "common.h"
#include "mmi.h"

s32 name_to_hex(s128);
s128 name_from_text(s32);
void func_001DBA00(s32, s128);
f64 lua_tonumber(s32, s32);
s32 lua_tostring(s32, s32);

s32 script_envsetpos(s32 arg0) {
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_s1;

    temp_s1 = name_to_hex(name_from_text(lua_tostring(arg0, 1)));
    temp_f21 = ((f32) lua_tonumber(arg0, 2));
    temp_f20 = ((f32) lua_tonumber(arg0, 3));
    func_001DBA00(temp_s1, vec_set(temp_f21, temp_f20, ((f32) lua_tonumber(arg0, 4)), 0.0f));
    return 0;
}
