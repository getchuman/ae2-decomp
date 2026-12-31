#include "common.h"
#include "mmi.h"

s32 object_work(s32, s32);
s32 lostrex_create(s32, s32);
void lostrex_destroy(s32, s32);
s32 lostrex_step(s32, s32);
void lostrex_update(s32, s32);
void lostrex_message6(s32, s32);
void lostrex_draw(s32, s32);

s128 lostrex_proc(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = object_work(arg0, 0x110);
    switch (arg1) {
    case 1:
        var_s2 = lostrex_create(arg0, temp_a1);
        break;
    case 2:
        lostrex_destroy(arg0, temp_a1);
        break;
    case 5:
        var_s2 = lostrex_step(arg0, temp_a1);
        break;
    case 7:
        lostrex_update(arg0, temp_a1);
        break;
    case 6:
        lostrex_message6(arg0, temp_a1);
        break;
    case 4:
        lostrex_draw(arg0, temp_a1);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
