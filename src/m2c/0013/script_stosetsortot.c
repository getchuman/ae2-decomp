#include "common.h"

s128 name_from_text(s32);
s32 sto_find(s128);
void sto_set_order(s32, s32);
f64 lua_tonumber(s32, s32);
s32 lua_tostring(s32, s32);

s32 script_stosetsortot(s32 arg0) {
    s128 temp_s1;
    s32 temp_s0;

    temp_s1 = name_from_text(lua_tostring(arg0, 1));
    temp_s0 = ((u32) lua_tonumber(arg0, 2));
    sto_set_order(sto_find(temp_s1), temp_s0);
    return 0;
}
