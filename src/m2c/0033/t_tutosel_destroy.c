#include "common.h"
#include "m2c_macros.h"

s128 window_close(s32);
s32 window_exists(s32);
s32 camera_kill(s32);
void func_0032F078(s32);
void stage_object_destroy(s32, s32);

s128 t_tutosel_destroy(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = arg1 + 0x400;
    temp_v0 = M2C_FIELD(arg1, s32 *, 0x4F4);
    if (temp_v0 > 0) {
        camera_kill(temp_v0);
    }
    if (window_exists(temp_s1) != 0) {
        window_close(temp_s1);
    }
    func_0032F078(arg1 + 0x3E0);
    stage_object_destroy(arg0, arg1);
    return 0;
}
