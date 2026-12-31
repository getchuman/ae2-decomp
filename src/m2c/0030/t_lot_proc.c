#include "common.h"

s32 object_work(s32, s32);
s128 t_lot_create(s32, s32, s128);
s128 t_lot_step(s32, s32, s128);
s128 t_lot_update(s32, s32, s128);
s128 t_lot_destroy(s32, s32, s128);
s128 t_lot_message54(s32, s32, s128);
s128 t_lot_on_hit(s32, s32, s128);
s128 t_lot_message11(s32, s32, s128);
s128 t_lot_message6(s32, s32, s128);

s128 t_lot_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = object_work(arg0, 0xf60);
    switch (arg1) {
    case 1:
        return t_lot_create(arg0, temp_a1, arg2);
    case 5:
        return t_lot_step(arg0, temp_a1, arg2);
    case 7:
        return t_lot_update(arg0, temp_a1, arg2);
    case 11:
        return t_lot_message11(arg0, temp_a1, arg2);
    case 8:
        return t_lot_on_hit(arg0, temp_a1, arg2);
    case 6:
        return t_lot_message6(arg0, temp_a1, arg2);
    case 2:
        return t_lot_destroy(arg0, temp_a1, arg2);
    case 54:
        return t_lot_message54(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
