#include "common.h"

s32 object_work(s32, s32);
s128 travel_sprite_create(s32, s32, s128);
s128 travel_sprite_step(s32, s32, s128);
s128 travel_sprite_update(s32, s32, s128);
s128 travel_sprite_message6(s32, s32, s128);
s128 travel_sprite_message54(s32, s32, s128);
s128 travel_sprite_destroy(s32, s32, s128);

s128 travel_sprite_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = object_work(arg0, 0x3F0);
    switch (arg1) {
    case 0x1:
        return travel_sprite_create(arg0, temp_a1, arg2);
    case 0x5:
        return travel_sprite_step(arg0, temp_a1, arg2);
    case 0x7:
        return travel_sprite_update(arg0, temp_a1, arg2);
    case 0x36:
        return travel_sprite_message54(arg0, temp_a1, arg2);
    case 0x6:
        return travel_sprite_message6(arg0, temp_a1, arg2);
    case 0x2:
        return travel_sprite_destroy(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
