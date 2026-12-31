#include "common.h"

s32 object_work(s32, s32);
s128 pillar_create(s32, s32, s128);
s128 pillar_step(s32, s32, s128);
s128 pillar_update(s32, s32, s128);
s128 pillar_message6(s32, s32, s128);
s128 pillar_destroy(s32, s32, s128);
s128 pillar_message11(s32, s32, s128);
s128 pillar_message54(s32, s32, s128);

s128 pillar_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = object_work(arg0, 0x3E0);
    switch (arg1) {
    case 0x1:
        return pillar_create(arg0, temp_a1, arg2);
    case 0x5:
        return pillar_step(arg0, temp_a1, arg2);
    case 0x7:
        return pillar_update(arg0, temp_a1, arg2);
    case 0x36:
        return pillar_message54(arg0, temp_a1, arg2);
    case 0xB:
        return pillar_message11(arg0, temp_a1, arg2);
    case 0x6:
        return pillar_message6(arg0, temp_a1, arg2);
    case 0x2:
        return pillar_destroy(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
