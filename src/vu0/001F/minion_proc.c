#include "common.h"
#include "mmi.h"

s32 object_work(s32, s32);
void minion_update(s32, s32);
void minion_draw(s32, s32);
void minion_message6(s32, s32);
s32 minion_on_hit(s32, s32);
s32 minion_message18(s32, s32);
s32 minion_message11(s32, s32);
s32 minion_message14(s32, s32);
void minion_message19(s32, s32);
void minion_message20(s32);
void minion_message55(s32, s32, s128);
void minion_message56(s32, s32);
s32 minion_create(s32);
s32 minion_step(s32, s32, s32);
void minion_destroy(s32, s32, s32);

s128 minion_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;
    s32 temp_a2;
    s32 var_s3;

    var_s3 = 0;
    if (arg1 == 1) {
        var_s3 = minion_create(arg0);
    } else {
        temp_a2 = object_work(arg0, 0);
        temp_a1 = temp_a2 + 0x50;
        switch (arg1) {
        case 0x2:
            minion_destroy(arg0, temp_a1, temp_a2);
            break;
        case 0x5:
            var_s3 = minion_step(arg0, temp_a1, temp_a2);
            break;
        case 0x7:
            minion_update(arg0, temp_a1);
            break;
        case 0x4:
            minion_draw(arg0, temp_a1);
            break;
        case 0x6:
            minion_message6(arg0, temp_a1);
            break;
        case 0x8:
            var_s3 = minion_on_hit(arg0, temp_a1);
            break;
        case 0x12:
            var_s3 = minion_message18(arg0, temp_a1);
            break;
        case 0xB:
            var_s3 = minion_message11(arg0, temp_a1);
            break;
        case 0xE:
            var_s3 = minion_message14(arg0, temp_a1);
            break;
        case 0x13:
            minion_message19(arg0, temp_a1);
            break;
        case 0x14:
            minion_message20(arg0);
            break;
        case 0x37:
            minion_message55(arg0, temp_a1, arg2);
            break;
        case 0x38:
            minion_message56(arg0, temp_a1);
            break;
        }
    }
    return ppacw_0b(ppacw_0b(var_s3));
}
