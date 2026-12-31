#include "common.h"

s32 object_work(s32, s32);
s128 plat_create(s32, s32, s128);
s128 plat_step(s32, s32, s128);
s128 plat_update(s32, s32, s128);
s128 plat_draw(s32, s32, s128);
s128 plat_message6(s32, s32, s128);
s128 plat_destroy(s32, s32, s128);
s128 plat_message11(s32, s32, s128);
s128 plat_on_hit(s32, s32, s128);
s128 plat_message54(s32, s32, s128);

s128 plat_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = object_work(arg0, 0x430);
    switch (arg1) {
    case 0x1:
        return plat_create(arg0, temp_a1, arg2);
    case 0x5:
        return plat_step(arg0, temp_a1, arg2);
    case 0x7:
        return plat_update(arg0, temp_a1, arg2);
    case 0x4:
        return plat_draw(arg0, temp_a1, arg2);
    case 0x8:
        return plat_on_hit(arg0, temp_a1, arg2);
    case 0xB:
        return plat_message11(arg0, temp_a1, arg2);
    case 0x36:
        return plat_message54(arg0, temp_a1, arg2);
    case 0x6:
        return plat_message6(arg0, temp_a1, arg2);
    case 0x2:
        return plat_destroy(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
