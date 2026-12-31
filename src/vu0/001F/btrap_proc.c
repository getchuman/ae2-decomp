#include "common.h"
#include "mmi.h"

s32 object_work(s32, s32);
void btrap_create(s32, s32);
s32 btrap_step(s32, s32);
void btrap_update(s32, s32);
void btrap_draw(s32, s32);
s32 btrap_on_hit(s32, s32);
void btrap_message11(s32, s32);

s128 btrap_proc(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = object_work(arg0, 0x1E0);
    switch (arg1) {
    case 1:
        btrap_create(arg0, temp_a1);
        break;
    case 5:
        var_s2 = btrap_step(arg0, temp_a1);
        break;
    case 7:
        btrap_update(arg0, temp_a1);
        break;
    case 4:
        btrap_draw(arg0, temp_a1);
        break;
    case 8:
        var_s2 = btrap_on_hit(arg0, temp_a1);
        break;
    case 11:
        btrap_message11(arg0, temp_a1);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
