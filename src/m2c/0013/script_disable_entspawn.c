#include "common.h"

s128 name_from_text(s32);
s32 object_find(s128);
void func_001DA728(s32, s32);
s32 lua_tostring(s32, s32);

s32 script_disable_entspawn(s32 arg0) {
    s32 temp_v0;

    temp_v0 = object_find(name_from_text(lua_tostring(arg0, 1)));
    if (temp_v0 != 0) {
        func_001DA728(temp_v0, 0);
    }
    return 0;
}
