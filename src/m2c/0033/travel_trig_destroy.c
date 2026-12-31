#include "common.h"

s128 window_close(s32);
s32 window_exists(s32);
void stage_object_destroy(s32, s32);

s128 travel_trig_destroy(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_s0;

    temp_s0 = arg1 + 0x3D0;
    if (window_exists(temp_s0) != 0) {
        window_close(temp_s0);
    }
    stage_object_destroy(arg0, arg1);
    return 0;
}
