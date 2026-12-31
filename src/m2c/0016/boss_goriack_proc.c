#include "common.h"

s128 boss_goriack_create(s32, s128);
s128 boss_goriack_destroy(s32, s128);
s128 boss_goriack_step(s32, s128);
s128 boss_goriack_update(s32, s128);
s128 boss_goriack_draw(s32, s128);
s128 boss_goriack_on_hit(s32, s128);
s128 boss_goriack_message9(s32, s128);
s128 boss_goriack_message18(s32, s128);
s128 boss_goriack_message21(s32, s128);
s128 boss_goriack_message22(s32, s128);

s128 boss_goriack_proc(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;

    var_a2 = (s128) 0;
    switch (arg1) {
    case 1:
        var_a2 = boss_goriack_create(arg0, arg2);
        break;
    case 2:
        var_a2 = boss_goriack_destroy(arg0, arg2);
        break;
    case 5:
        var_a2 = boss_goriack_step(arg0, arg2);
        break;
    case 7:
        var_a2 = boss_goriack_update(arg0, arg2);
        break;
    case 4:
        var_a2 = boss_goriack_draw(arg0, arg2);
        break;
    case 8:
        var_a2 = boss_goriack_on_hit(arg0, arg2);
        break;
    case 9:
        var_a2 = boss_goriack_message9(arg0, arg2);
        break;
    case 10:
        var_a2 = -1;
        break;
    case 18:
        var_a2 = boss_goriack_message18(arg0, arg2);
        break;
    case 21:
        var_a2 = boss_goriack_message21(arg0, arg2);
        break;
    case 22:
        var_a2 = boss_goriack_message22(arg0, arg2);
        break;
    }
    return var_a2;
}
