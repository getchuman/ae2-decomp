#include "common.h"

s32 object_work(s32, s32);
s128 effmot_create(s32, s32, s128);
s128 effmot_step(s32, s32, s128);
s128 effmot_update(s32, s32, s128);
s128 effmot_destroy(s32, s32, s128);
s128 effmot_message6(s32, s32, s128);
s128 effmot_message11(s32, s32, s128);
s128 effmot_on_hit(s32, s32, s128);

s128 effmot_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = object_work(arg0, 0x580);
    switch (arg1) {
    case 1:
        return effmot_create(arg0, temp_a1, arg2);
    case 7:
        return effmot_update(arg0, temp_a1, arg2);
    case 5:
        return effmot_step(arg0, temp_a1, arg2);
    case 8:
        return effmot_on_hit(arg0, temp_a1, arg2);
    case 11:
        return effmot_message11(arg0, temp_a1, arg2);
    case 2:
        return effmot_destroy(arg0, temp_a1, arg2);
    case 6:
        return effmot_message6(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
