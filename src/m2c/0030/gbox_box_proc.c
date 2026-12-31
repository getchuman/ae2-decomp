#include "common.h"

s32 object_work(s32, s32);
s128 gbox_box_create(s32, s32, s128);
s128 gbox_box_step(s32, s32, s128);
s128 gbox_box_update(s32, s32, s128);
s128 gbox_box_message6(s32, s32, s128);
s128 gbox_box_destroy(s32, s32, s128);
s128 gbox_box_message11(s32, s32, s128);
s128 gbox_box_on_hit(s32, s32, s128);
s128 gbox_box_message54(s32, s32, s128);

s128 gbox_box_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = object_work(arg0, 0x470);
    switch (arg1) {
    case 0x1:
        return gbox_box_create(arg0, temp_a1, arg2);
    case 0x5:
        return gbox_box_step(arg0, temp_a1, arg2);
    case 0x7:
        return gbox_box_update(arg0, temp_a1, arg2);
    case 0x8:
        return gbox_box_on_hit(arg0, temp_a1, arg2);
    case 0xB:
        return gbox_box_message11(arg0, temp_a1, arg2);
    case 0x36:
        return gbox_box_message54(arg0, temp_a1, arg2);
    case 0x6:
        return gbox_box_message6(arg0, temp_a1, arg2);
    case 0x2:
        return gbox_box_destroy(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
