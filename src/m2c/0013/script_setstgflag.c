#include "common.h"
#include "game.h"

void values_set_text(s32, s32, s32);
s32 lua_tostring(s32, s32);

s32 script_setstgflag(s32 arg0) {
    s32 temp_s1;

    temp_s1 = lua_tostring(arg0, 1);
    values_set_text(D_003B20A0.stage_values, temp_s1, lua_tostring(arg0, 2));
    return 0;
}
