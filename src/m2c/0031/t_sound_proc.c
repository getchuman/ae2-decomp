#include "common.h"

s32 object_work(s32, s32);
s128 t_sound_create(s32, s32, s128);
s128 t_sound_step(s32, s32, s128);
s128 t_sound_update(s32, s32, s128);
s128 t_sound_destroy(s32, s32, s128);
s128 t_sound_message6(s32, s32, s128);
s128 t_sound_message21(s32, s32, s128);

s128 t_sound_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = object_work(arg0, 0x1230);
    switch (arg1) {
    case 1:
        return t_sound_create(arg0, temp_a1, arg2);
    case 7:
        return t_sound_update(arg0, temp_a1, arg2);
    case 5:
        return t_sound_step(arg0, temp_a1, arg2);
    case 2:
        return t_sound_destroy(arg0, temp_a1, arg2);
    case 6:
        return t_sound_message6(arg0, temp_a1, arg2);
    case 21:
        return t_sound_message21(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
