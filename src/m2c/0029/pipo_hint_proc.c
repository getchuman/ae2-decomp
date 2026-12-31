#include "common.h"

s32 object_work(s32, s32, s128);
s128 pipo_hint_create(s32, s32, s128);
s128 pipo_hint_update(s32, s32, s128);
s128 pipo_hint_message11(s32, s32, s128);

s128 pipo_hint_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a3;

    temp_a3 = object_work(arg0, 0xC, arg2);
    switch (arg1) {
    case 1:
        return pipo_hint_create(arg0, temp_a3, arg2);
    case 7:
        return pipo_hint_update(arg0, temp_a3, arg2);
    case 11:
        return pipo_hint_message11(arg0, temp_a3, arg2);
    default:
        return 0;
    }
}
