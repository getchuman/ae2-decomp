#include "common.h"
#include "m2c_macros.h"

s32 camera_kill(s32);
s32 camera_switch(s32, f32, s32);
void camera_copy(s32, s32);
void stage_object_destroy(s32, s32);

s128 stgcam_destroy(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;

    camera_copy(M2C_FIELD(arg1, s32 *, 0x3F0), -2);
    temp_v0 = M2C_FIELD(arg1, s32 *, 0x3F0);
    if (temp_v0 > 0) {
        camera_kill(temp_v0);
    }
    camera_switch(-2, 0.0f, 0);
    stage_object_destroy(arg0, arg1);
    return 0;
}
