#include "common.h"

s32 object_work(s32, s32);
s128 stgcam_create(s32, s32, s128);
s128 stgcam_step(s32, s32, s128);
s128 stgcam_update(s32, s32, s128);
s128 stgcam_draw(s32, s32, s128);
s128 stgcam_message6(s32, s32, s128);
s128 stgcam_destroy(s32, s32, s128);
s128 stgcam_message11(s32, s32, s128);

s128 stgcam_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = object_work(arg0, 0x470);
    switch (arg1) {
    case 1:
        return stgcam_create(arg0, temp_a1, arg2);
    case 5:
        return stgcam_step(arg0, temp_a1, arg2);
    case 7:
        return stgcam_update(arg0, temp_a1, arg2);
    case 4:
        return stgcam_draw(arg0, temp_a1, arg2);
    case 11:
        return stgcam_message11(arg0, temp_a1, arg2);
    case 6:
        return stgcam_message6(arg0, temp_a1, arg2);
    case 2:
        return stgcam_destroy(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
