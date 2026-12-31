#include "common.h"

s32 object_work(s32, s32);
s128 magnet_create(s32, s32, s128);
s128 magnet_step(s32, s32, s128);
s128 magnet_update(s32, s32, s128);
s128 magnet_message6(s32, s32, s128);
s128 magnet_message11(s32, s32, s128);
s128 magnet_on_hit(s32, s32, s128);
s128 magnet_message18(s32, s32, s128);
s128 magnet_message54(s32, s32, s128);
s128 magnet_destroy(s32, s32, s128);
s128 magnet_message16(s32, s32, s128);
s128 magnet_message17(s32, s32, s128);

s128 magnet_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = object_work(arg0, 0x540);
    switch (arg1) {
    case 0x1:
        return magnet_create(arg0, temp_a1, arg2);
    case 0x5:
        return magnet_step(arg0, temp_a1, arg2);
    case 0x7:
        return magnet_update(arg0, temp_a1, arg2);
    case 0x12:
        return magnet_message18(arg0, temp_a1, arg2);
    case 0xB:
        return magnet_message11(arg0, temp_a1, arg2);
    case 0x8:
        return magnet_on_hit(arg0, temp_a1, arg2);
    case 0x36:
        return magnet_message54(arg0, temp_a1, arg2);
    case 0x6:
        return magnet_message6(arg0, temp_a1, arg2);
    case 0x2:
        return magnet_destroy(arg0, temp_a1, arg2);
    case 0x10:
        return magnet_message16(arg0, temp_a1, arg2);
    case 0x11:
        return magnet_message17(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
