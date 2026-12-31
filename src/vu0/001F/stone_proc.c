#include "common.h"
#include "mmi.h"

s32 object_work(s32, s32);
void stone_create(s32, s32);
void stone_destroy(s32, s32);
s32 func_001F9118(s32, s32);
void stone_message6(s32, s32);
void stone_update(s32, s32);
void stone_draw(s32, s32);
s32 func_001F9E18(s32, s32);

s128 stone_proc(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;
    s32 var_v0;

    var_s2 = 0;
    temp_a1 = object_work(arg0, 0x250);
    switch (arg1) {
    case 1:
        stone_create(arg0, temp_a1);
        break;
    case 2:
        stone_destroy(arg0, temp_a1);
        break;
    case 5:
        var_v0 = func_001F9118(arg0, temp_a1);
block_9:
        var_s2 = var_v0;
        break;
    case 7:
        stone_update(arg0, temp_a1);
        break;
    case 6:
        stone_message6(arg0, temp_a1);
        break;
    case 4:
        stone_draw(arg0, temp_a1);
        break;
    case 8:
        var_v0 = func_001F9E18(arg0, temp_a1);
        goto block_9;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
