#include "common.h"

s32 object_work(s32, s32);
s128 prize_icon_create(s32, s32, s128);
s128 prize_icon_step(s32, s32, s128);
s128 prize_icon_update(s32, s32, s128);
s128 prize_icon_destroy(s32, s32, s128);

s128 prize_icon_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = object_work(arg0, 0x90);
    switch (arg1) {
    case 1:
        return prize_icon_create(arg0, temp_a1, arg2);
    case 5:
        return prize_icon_step(arg0, temp_a1, arg2);
    case 7:
        return prize_icon_update(arg0, temp_a1, arg2);
    case 2:
        return prize_icon_destroy(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
