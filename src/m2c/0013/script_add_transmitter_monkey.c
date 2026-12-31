#include "common.h"

s128 name_from_text(s32);
s32 func_001C5530(s32, s32, s128);
s32 object_find(s128);
s32 func_001DA6F8(s32);
s32 lua_tostring(s32, s32);

s32 script_add_transmitter_monkey(s32 arg0) {
    s128 temp_s0;
    s128 temp_s1;

    temp_s1 = name_from_text(lua_tostring(arg0, 1));
    temp_s0 = name_from_text(lua_tostring(arg0, 2));
    func_001C5530(0, func_001DA6F8(object_find(temp_s1)), temp_s0);
    return 0;
}
