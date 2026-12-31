#include "common.h"

s32 camera_kill(s32);
f64 lua_tonumber(s32, s32);

s32 script_camkill(s32 arg0) {
    camera_kill((lua_tonumber(arg0, 1)));
    return 0;
}
