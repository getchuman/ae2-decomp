#include "common.h"

void light_delete(s32);
f64 lua_tonumber(s32, s32);

s32 script_lightdelete(s32 arg0) {
    light_delete((lua_tonumber(arg0, 1)));
    return 0;
}
