#include "common.h"
#include "mmi.h"

s32 object_work(s32, s32);
s32 nusumi_create(s32, s32);
void nusumi_destroy(s32, s32);
s32 nusumi_step(s32, s32);
void nusumi_update(s32, s32);
void nusumi_draw(s32, s32);
void nusumi_message6(s32, s32);
s32 nusumi_on_hit(s32, s32);
void nusumi_message55(s32, s32);

s128 nusumi_proc(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = object_work(arg0, 0x180);
    switch (arg1) {
    case 0x1:
        var_s2 = nusumi_create(arg0, temp_a1);
        break;
    case 0x2:
        nusumi_destroy(arg0, temp_a1);
        break;
    case 0x5:
        var_s2 = nusumi_step(arg0, temp_a1);
        break;
    case 0x7:
        nusumi_update(arg0, temp_a1);
        break;
    case 0x4:
        nusumi_draw(arg0, temp_a1);
        break;
    case 0x6:
        nusumi_message6(arg0, temp_a1);
        break;
    case 0x8:
        var_s2 = nusumi_on_hit(arg0, temp_a1);
        break;
    case 0x37:
        nusumi_message55(arg0, temp_a1);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
