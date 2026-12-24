#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"

s32 func_001DA978(s32);
void func_003380C8(s32, s32, s128);

void func_0033B218(s32 arg0, s32 arg1) {
    s32 hit = 0;

    switch (M2C_FIELD(arg1, s32 *, 0x324)) {
        case 22:
        case 23:
        case 24:
            if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x8000) {
                hit = 1;
            }
            break;
        case 1:
        case 5:
        case 6:
            if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x10000) {
                hit = 1;
            }
            break;
        case 3:
        case 4:
        case 9:
        case 12:
            if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x20000) {
                hit = 1;
            }
            break;
        case 11:
            if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x40000) {
                hit = 1;
            }
            break;
        case 10:
            if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x80000) {
                hit = 1;
            }
            break;
        case 7:
            if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x100000) {
                hit = 1;
            }
            break;
        case 8:
            if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x200000) {
                hit = 1;
            }
            break;
        case 13:
        case 14:
        case 21:
            if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x400000) {
                hit = 1;
            }
            break;
        case 0:
        default:
            return;
    }
    if (hit != 0) {
        func_003380C8(arg0, 2, vec_normalize(M2C_FIELD(arg1, s128 *, 0x330)));
        send_message(func_001DA978(arg0), 0x36, vec_with_word_x((s128) 0, 1));
    }
}
