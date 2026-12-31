#include "common.h"

s32 object_work(s32, s32);
s128 warp_create(s32, s32, s128);
s128 warp_step(s32, s32, s128);
s128 warp_update(s32, s32, s128);
s128 warp_draw(s32, s32, s128);
s128 warp_message6(s32, s32, s128);
s128 warp_message17(s32, s32, s128);
s128 warp_destroy(s32, s32, s128);
s128 warp_message11(s32, s32, s128);
s128 warp_message15(s32, s32, s128);
s128 warp_message14(s32, s32, s128);

s128 warp_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = object_work(arg0, 0x520);
    switch (arg1) {
    case 1:
        return warp_create(arg0, temp_a1, arg2);
    case 5:
        return warp_step(arg0, temp_a1, arg2);
    case 7:
        return warp_update(arg0, temp_a1, arg2);
    case 4:
        return warp_draw(arg0, temp_a1, arg2);
    case 11:
        return warp_message11(arg0, temp_a1, arg2);
    case 6:
        return warp_message6(arg0, temp_a1, arg2);
    case 2:
        return warp_destroy(arg0, temp_a1, arg2);
    case 15:
        return warp_message15(arg0, temp_a1, arg2);
    case 14:
        return warp_message14(arg0, temp_a1, arg2);
    case 17:
        return warp_message17(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
