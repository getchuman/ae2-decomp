#include "common.h"

void plamp_delete(s32);
f64 lua_tonumber(s32, s32);

s32 demo_plampdelete(s32 arg0) {
    plamp_delete((lua_tonumber(arg0, 1)));
    return 0;
}
