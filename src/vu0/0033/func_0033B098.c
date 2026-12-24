#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"

s32 func_001DA978(s32);
void func_003380C8(s32, s32, s128);

void func_0033B098(s32 arg0, s32 arg1) {
    s32 hit = 0;

    switch (M2C_FIELD(arg1, s32 *, 0x2F4)) {
        case 17:
        case 18:
            if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x100) {
                hit = 1;
            }
            break;
        case 7:
            if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x200) {
                hit = 1;
            }
            break;
        case 22:
            if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x400) {
                hit = 1;
            }
            break;
        case 23:
            if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x800) {
                hit = 1;
            }
            break;
        case 21:
            if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x1000) {
                hit = 1;
            }
            break;
        default:
            return;
    }
    if (hit != 0) {
        func_003380C8(arg0, 2, vec_normalize(M2C_FIELD(arg1, s128 *, 0x300)));
        send_message(func_001DA978(arg0), 0x36, vec_with_word_x((s128) 0, 1));
    }
}
