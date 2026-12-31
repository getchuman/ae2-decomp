#include "common.h"

void screen_effect_set_depth(s32, s32, s32);
f64 lua_tonumber(s32, s32);

s32 script_depthoffield(s32 arg0) {
    screen_effect_set_depth((lua_tonumber(arg0, 1)), 0xFF, 0);
    return 0;
}
