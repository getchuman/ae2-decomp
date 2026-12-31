#include "common.h"

s32 object_work(s32, s32);
s128 futsaru_cam_create(s32, s32, s128);
s128 futsaru_cam_step(s32, s32, s128);
s128 futsaru_cam_update(s32, s32, s128);
s128 futsaru_cam_draw(s32, s32, s128);
s128 futsaru_cam_message6(s32, s32, s128);
s128 futsaru_cam_destroy(s32, s32, s128);

s128 futsaru_cam_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = object_work(arg0, 0x480);
    switch (arg1) {
    case 1:
        return futsaru_cam_create(arg0, temp_a1, arg2);
    case 5:
        return futsaru_cam_step(arg0, temp_a1, arg2);
    case 7:
        return futsaru_cam_update(arg0, temp_a1, arg2);
    case 4:
        return futsaru_cam_draw(arg0, temp_a1, arg2);
    case 6:
        return futsaru_cam_message6(arg0, temp_a1, arg2);
    case 2:
        return futsaru_cam_destroy(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
