#include "common.h"

s32 object_work(s32, s32);
s128 rock_create(s32, s32, s128);
s128 rock_step(s32, s32, s128);
s128 rock_update(s32, s32, s128);
s128 rock_draw(s32, s32, s128);
s128 rock_message6(s32, s32, s128);
s128 rock_destroy(s32, s32, s128);
s128 rock_message11(s32, s32, s128);
s128 rock_on_hit(s32, s32, s128);
s128 rock_message54(s32, s32, s128);

s128 rock_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = object_work(arg0, 0x410);
    switch (arg1) {
    case 0x1:
        return rock_create(arg0, temp_a1, arg2);
    case 0x5:
        return rock_step(arg0, temp_a1, arg2);
    case 0x7:
        return rock_update(arg0, temp_a1, arg2);
    case 0x4:
        return rock_draw(arg0, temp_a1, arg2);
    case 0x8:
        return rock_on_hit(arg0, temp_a1, arg2);
    case 0xB:
        return rock_message11(arg0, temp_a1, arg2);
    case 0x36:
        return rock_message54(arg0, temp_a1, arg2);
    case 0x6:
        return rock_message6(arg0, temp_a1, arg2);
    case 0x2:
        return rock_destroy(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
