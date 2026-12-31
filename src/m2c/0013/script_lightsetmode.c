#include "common.h"

void light_set_mode(s32);
f64 lua_tonumber(s32, s32);

s32 script_lightsetmode(s32 arg0) {
    light_set_mode((lua_tonumber(arg0, 1)));
    return 0;
}
