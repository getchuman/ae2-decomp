#include "common.h"
#include "mmi.h"

s32 biggun_create(s32, s32);
void biggun_destroy(s32, s32);
s32 biggun_step(s32, s32);
void biggun_update(s32, s32);
void biggun_message6(s32, s32);
s32 object_work(s32, s32);

s128 biggun_proc(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = object_work(arg0, 0x50);
    switch (arg1) {
    case 1:
        var_s2 = biggun_create(arg0, temp_a1);
        break;
    case 2:
        biggun_destroy(arg0, temp_a1);
        break;
    case 5:
        var_s2 = biggun_step(arg0, temp_a1);
        break;
    case 7:
        biggun_update(arg0, temp_a1);
        break;
    case 6:
        biggun_message6(arg0, temp_a1);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
