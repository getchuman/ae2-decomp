#include "common.h"
#include "m2c_macros.h"

void item_remove(s32, s32);
void item_step(s32, s32);
void item_update(s32, s32);
void item_message6(s32, s32);
void item_draw(s32, s32);
void item_take(s32, s32);
s128 item_message18(s32, s32);

s128 item_message(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x30);
    switch (arg1) {
    case 4:
        item_draw(arg0, temp_a1);
    default:
        break;
    case 5:
        item_step(arg0, temp_a1);
        /* Duplicate return node #10. Try simplifying control flow for better match */
        break;
    case 7:
        item_update(arg0, temp_a1);
        /* Duplicate return node #10. Try simplifying control flow for better match */
        break;
    case 6:
        item_message6(arg0, temp_a1);
        /* Duplicate return node #10. Try simplifying control flow for better match */
        break;
    case 11:
        item_take(arg0, temp_a1);
        /* Duplicate return node #10. Try simplifying control flow for better match */
        break;
    case 18:
        return item_message18(arg0, temp_a1);
    case 2:
        item_remove(arg0, temp_a1);
        /* Duplicate return node #10. Try simplifying control flow for better match */
        break;
    }
    return 0;
}
