#include "common.h"
#include "mmi.h"

s32 object_work(s32, s32);
void paralyzer_create(s32, s32);
void paralyzer_destroy(s32, s32);
void paralyzer_message6(s32, s32);
s32 paralyzer_step(s32, s32);
void paralyzer_draw(s32, s32);
void paralyzer_message21(s32, s32);
void paralyzer_message22(s32, s32);

s128 paralyzer_proc(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = object_work(arg0, 0x1A0);
    switch (arg1) {
    case 1:
        paralyzer_create(arg0, temp_a1);
        break;
    case 2:
        paralyzer_destroy(arg0, temp_a1);
        break;
    case 6:
        paralyzer_message6(arg0, temp_a1);
        break;
    case 5:
        var_s2 = paralyzer_step(arg0, temp_a1);
        break;
    case 4:
        paralyzer_draw(arg0, temp_a1);
        break;
    case 21:
        paralyzer_message21(arg0, temp_a1);
        break;
    case 22:
        paralyzer_message22(arg0, temp_a1);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
