#include "common.h"

s128 name_from_text(s32);
void func_00337BE0(s128, s32);
f64 lua_tonumber(s32, s32);
s32 lua_tostring(s32, s32);

s32 script_trickenable(s32 arg0) {
    s128 temp_s0;

    temp_s0 = name_from_text(lua_tostring(arg0, 1));
    func_00337BE0(temp_s0, (lua_tonumber(arg0, 2)));
    return 0;
}
