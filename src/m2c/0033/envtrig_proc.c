#include "common.h"

s32 object_work(s32, s32);
s128 envtrig_create(s32, s32, s128);
s128 envtrig_step(s32, s32, s128);
s128 envtrig_update(s32, s32, s128);
s128 envtrig_message11(s32, s32, s128);
s128 envtrig_on_hit(s32, s32, s128);
s128 envtrig_message54(s32, s32, s128);
s128 envtrig_message6(s32, s32, s128);
s128 envtrig_destroy(s32, s32, s128);

s128 envtrig_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = object_work(arg0, 0x3D0);
    switch (arg1) {
    case 0x1:
        return envtrig_create(arg0, temp_a1, arg2);
    case 0x7:
        return envtrig_update(arg0, temp_a1, arg2);
    case 0x5:
        return envtrig_step(arg0, temp_a1, arg2);
    case 0x8:
        return envtrig_on_hit(arg0, temp_a1, arg2);
    case 0xB:
        return envtrig_message11(arg0, temp_a1, arg2);
    case 0x36:
        return envtrig_message54(arg0, temp_a1, arg2);
    case 0x6:
        return envtrig_message6(arg0, temp_a1, arg2);
    case 0x2:
        return envtrig_destroy(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
