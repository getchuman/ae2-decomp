#include "common.h"
#include "m2c_macros.h"

s32 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
f32 camera_set_roll(s32, f32);
void camera_set_view_angle(s32, f32);

void camera_apply_motion(s32 arg0, s32 arg1) {
    camera_set_view_angle(arg0, M2C_FIELD(arg1, f32 *, 0x24) * 0.017453285f);
    camera_set_roll(arg0, M2C_FIELD(arg1, f32 *, 0x20) * -0.017453276f);
    camera_set_eye(arg0, M2C_FIELD(arg1, s128 *, 0));
    camera_set_look(arg0, M2C_FIELD(arg1, s128 *, 0x10));
}
