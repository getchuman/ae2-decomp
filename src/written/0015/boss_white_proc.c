#include "common.h"
s128 boss_white_create(s32, s128);
s128 boss_white_destroy(s32, s128);
s128 boss_white_step(s32, s128);
s128 boss_white_update(s32, s128);
s128 boss_white_draw(s32, s128);
s128 boss_white_on_hit(s32, s128);
s128 boss_white_message9(s32, s128);
s128 boss_white_message21(s32, s128);
s128 boss_white_message22(s32, s128);

s128 boss_white_proc(s32 arg0, s32 arg1, s128 arg2) {
    s128 result = 0;

    switch (arg1) {
    case 1:
        result = boss_white_create(arg0, arg2);
        break;
    case 2:
        result = boss_white_destroy(arg0, arg2);
        break;
    case 5:
        result = boss_white_step(arg0, arg2);
        break;
    case 7:
        result = boss_white_update(arg0, arg2);
        break;
    case 4:
        result = boss_white_draw(arg0, arg2);
        break;
    case 8:
        result = boss_white_on_hit(arg0, arg2);
        break;
    case 9:
        result = boss_white_message9(arg0, arg2);
        break;
    case 10:
        result = -1;
        break;
    case 21:
        result = boss_white_message21(arg0, arg2);
        break;
    case 22:
        result = boss_white_message22(arg0, arg2);
        break;
    }
    return result;
}
