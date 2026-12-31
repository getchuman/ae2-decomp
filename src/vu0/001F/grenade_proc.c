#include "common.h"
#include "mmi.h"

s32 object_work(s32, s32);
void grenade_create(s32, s32);
void grenade_destroy(s32, s32);
s32 grenade_step(s32, s32);
void grenade_update(s32, s32);
void grenade_draw(s32, s32);
s32 grenade_on_hit(s32, s32);
void grenade_message11(s32, s32);

s128 grenade_proc(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = object_work(arg0, 0x1D0);
    switch (arg1) {
    case 1:
        grenade_create(arg0, temp_a1);
        break;
    case 2:
        grenade_destroy(arg0, temp_a1);
        break;
    case 5:
        var_s2 = grenade_step(arg0, temp_a1);
        break;
    case 7:
        grenade_update(arg0, temp_a1);
        break;
    case 4:
        grenade_draw(arg0, temp_a1);
        break;
    case 8:
        var_s2 = grenade_on_hit(arg0, temp_a1);
        break;
    case 11:
        grenade_message11(arg0, temp_a1);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
