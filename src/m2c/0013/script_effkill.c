#include "common.h"

s32 name_to_hex(s128);
s128 name_from_text(s32);
void effect_end(s32);
s32 lua_tostring(s32, s32);

s32 script_effkill(s32 arg0) {
    effect_end(name_to_hex(name_from_text(lua_tostring(arg0, 1))));
    return 0;
}
