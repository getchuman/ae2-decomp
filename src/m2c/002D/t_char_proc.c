#include "common.h"

s32 object_work(s32, s32);
s128 t_char_create(s32, s32, s128);
s128 t_char_step(s32, s32, s128);
s128 t_char_update(s32, s32, s128);
s128 t_char_message6(s32, s32, s128);
s128 t_char_message11(s32, s32, s128);
s128 t_char_on_hit(s32, s32, s128);
s128 t_char_message54(s32, s32, s128);
s128 t_char_message14(s32, s32, s128);
s128 t_char_destroy(s32, s32, s128);

s128 t_char_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = object_work(arg0, 0x7F0);
    switch (arg1) {
    case 0x1:
        return t_char_create(arg0, temp_a1, arg2);
    case 0x5:
        return t_char_step(arg0, temp_a1, arg2);
    case 0x7:
        return t_char_update(arg0, temp_a1, arg2);
    case 0x8:
        return t_char_on_hit(arg0, temp_a1, arg2);
    case 0xB:
        return t_char_message11(arg0, temp_a1, arg2);
    case 0x36:
        return t_char_message54(arg0, temp_a1, arg2);
    case 0x6:
        return t_char_message6(arg0, temp_a1, arg2);
    case 0xE:
        return t_char_message14(arg0, temp_a1, arg2);
    case 0x2:
        return t_char_destroy(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
