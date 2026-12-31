#include "common.h"

s128 name_from_text(s32);
s32 arr_find(s128, s32);
void arr_unhide(s32);
s32 lua_isstring(s32, s32);
f64 lua_tonumber(s32, s32);
s32 lua_tostring(s32, s32);

s32 script_arrunhide(s32 arg0) {
    s128 temp_s0;

    if (lua_isstring(arg0, 1) != 0) {
        temp_s0 = name_from_text(lua_tostring(arg0, 1));
        arr_unhide(arr_find(temp_s0, (lua_tonumber(arg0, 2))));
    }
    return 0;
}
