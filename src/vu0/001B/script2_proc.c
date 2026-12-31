#include "common.h"
#include "mmi.h"

s32 script2_create(s32, s32);
s32 script2_step(s32, s32);
void script2_message6(s32, s32);
void script2_message19(s32, s32);
void script2_message20(s32, s32);
s32 object_work(s32, s32);

s128 script2_proc(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = object_work(arg0, 0x120);
    switch (arg1) {
    case 1:
        var_s2 = script2_create(arg0, temp_a1);
        break;
    case 5:
        var_s2 = script2_step(arg0, temp_a1);
        break;
    case 6:
        script2_message6(arg0, temp_a1);
        break;
    case 19:
        script2_message19(arg0, temp_a1);
        break;
    case 20:
        script2_message20(arg0, temp_a1);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
