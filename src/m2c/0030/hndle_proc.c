#include "common.h"

s32 object_work(s32, s32);
s128 hndle_create(s32, s32, s128);
s128 hndle_step(s32, s32, s128);
s128 hndle_update(s32, s32, s128);
s128 hndle_message6(s32, s32, s128);
s128 hndle_destroy(s32, s32, s128);
s128 hndle_message11(s32, s32, s128);
s128 hndle_on_hit(s32, s32, s128);
s128 hndle_message54(s32, s32, s128);

s128 hndle_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = object_work(arg0, 0x400);
    switch (arg1) {
    case 0x1:
        return hndle_create(arg0, temp_a1, arg2);
    case 0x5:
        return hndle_step(arg0, temp_a1, arg2);
    case 0x7:
        return hndle_update(arg0, temp_a1, arg2);
    case 0x8:
        return hndle_on_hit(arg0, temp_a1, arg2);
    case 0xB:
        return hndle_message11(arg0, temp_a1, arg2);
    case 0x36:
        return hndle_message54(arg0, temp_a1, arg2);
    case 0x6:
        return hndle_message6(arg0, temp_a1, arg2);
    case 0x2:
        return hndle_destroy(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
