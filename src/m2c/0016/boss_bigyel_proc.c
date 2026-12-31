#include "common.h"

s128 boss_bigyel_create(s32, s128);
s128 boss_bigyel_destroy(s32, s128);
s128 boss_bigyel_step(s32, s128);
s128 boss_bigyel_update(s32, s128);
s128 boss_bigyel_message11(s32, s128);
s128 boss_bigyel_draw(s32, s128);
s128 boss_bigyel_on_hit(s32, s128);
s128 boss_bigyel_message9(s32, s128);
s128 boss_bigyel_message21(s32, s128);
s128 boss_bigyel_message22(s32, s128);

s128 boss_bigyel_proc(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;

    var_a2 = (s128) 0;
    switch (arg1) {
    case 1:
        var_a2 = boss_bigyel_create(arg0, arg2);
        break;
    case 2:
        var_a2 = boss_bigyel_destroy(arg0, arg2);
        break;
    case 5:
        var_a2 = boss_bigyel_step(arg0, arg2);
        break;
    case 7:
        var_a2 = boss_bigyel_update(arg0, arg2);
        break;
    case 11:
        var_a2 = boss_bigyel_message11(arg0, arg2);
        break;
    case 4:
        var_a2 = boss_bigyel_draw(arg0, arg2);
        break;
    case 8:
        var_a2 = boss_bigyel_on_hit(arg0, arg2);
        break;
    case 9:
        var_a2 = boss_bigyel_message9(arg0, arg2);
        break;
    case 10:
        var_a2 = -1;
        break;
    case 21:
        var_a2 = boss_bigyel_message21(arg0, arg2);
        break;
    case 22:
        var_a2 = boss_bigyel_message22(arg0, arg2);
        break;
    }
    return var_a2;
}
