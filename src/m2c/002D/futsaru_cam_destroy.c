#include "common.h"
#include "m2c_macros.h"

s32 camera_kill(s32);
void stage_object_destroy(s32, s32);

s128 futsaru_cam_destroy(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, s32 *, 0x3E4);
    if (temp_v0 > 0) {
        camera_kill(temp_v0);
    }
    stage_object_destroy(arg0, arg1);
    return 0;
}
