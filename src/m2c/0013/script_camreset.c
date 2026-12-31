#include "common.h"

s32 camera_switch(s32, f32, s32);
void camera_look_around(s32, s32);
s32 camera_is_free(void);
s32 player_first(void);
s32 lua_gettop(s32);
f64 lua_tonumber(s32, s32);

s32 script_camreset(s32 arg0) {
    if (camera_is_free() != 0) {
        camera_look_around(0, player_first());
    }
    if (lua_gettop(arg0) != 0) {
        camera_switch(-2, ((f32) lua_tonumber(arg0, 1)), 0);
    } else {
        camera_switch(-2, 0.0f, 0);
    }
    return 0;
}
