#include "common.h"

s128 name_from_text(s32);
s32 model_find(s128);
void model_override_texture(s32, s128, s128);
s32 lua_tostring(s32, s32);

s32 demo_chrtexoverride(s32 arg0) {
    s128 temp_s0;
    s128 temp_s1;
    s128 temp_s2;

    temp_s2 = name_from_text(lua_tostring(arg0, 1));
    temp_s1 = name_from_text(lua_tostring(arg0, 2));
    temp_s0 = name_from_text(lua_tostring(arg0, 3));
    model_override_texture(model_find(temp_s2), temp_s1, temp_s0);
    return 0;
}
