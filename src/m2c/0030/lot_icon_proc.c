#include "common.h"

s32 object_work(s32, s32);
s128 lot_icon_create(s32, s32, s128);
s128 lot_icon_step(s32, s32, s128);
s128 lot_icon_update(s32, s32, s128);
s128 lot_icon_destroy(s32, s32, s128);
s128 func_0030AF30(s32, s32, s128);

s128 lot_icon_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = object_work(arg0, 0x90);
    switch (arg1) {
    case 1:
        return lot_icon_create(arg0, temp_a1, arg2);
    case 5:
        return lot_icon_step(arg0, temp_a1, arg2);
    case 7:
        return lot_icon_update(arg0, temp_a1, arg2);
    case 8:
    case 11:
        return func_0030AF30(arg0, temp_a1, arg2);
    case 2:
        return lot_icon_destroy(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
