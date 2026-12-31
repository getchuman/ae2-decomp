#include "common.h"

s128 name_from_text(s32);
s32 motion_find(s128);
void camera_apply_motion(s32, s32);
void motion_read_camera(s32, s32, f32);
f64 lua_tonumber(s32, s32);
s32 lua_tostring(s32, s32);

s32 script_camsetanm(s32 arg0) {
    u8 sp[0x30];
    f32 temp_f20;
    s128 temp_s0;
    s32 temp_s2;

    temp_s2 = (lua_tonumber(arg0, 1));
    temp_s0 = name_from_text(lua_tostring(arg0, 2));
    temp_f20 = ((f32) lua_tonumber(arg0, 3));
    motion_read_camera(motion_find(temp_s0), (s32) sp, temp_f20);
    camera_apply_motion(temp_s2, (s32) sp);
    return 0;
}
