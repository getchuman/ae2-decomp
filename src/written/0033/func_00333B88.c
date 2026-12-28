extern float fabsf(float);
#include "menu_input.h"

f32 func_00333B88(s32 arg0) {
    /* Matching device: retain the latch read on both paths so that it can
     * fill the branch delay slot, and keep the positive result in f1. */
    f32 direction;
    register f32 positive __asm__("$f1");
    register s32 blocked __asm__("$2");

    direction = 0.0f;
    if (arg0 == 1) {
        return direction;
    }
    if (!(D_003E01C0.mask.word & 0xF00)) {
        blocked = D_00536718;
        __asm__("" : "+f"(direction) : "r"(blocked));
        D_00536718 = 0;
        return direction;
    }
    direction = 0.0f;
    blocked = D_00536718;
    if (blocked == 0) {
        if (!(D_003E01C0.buttons & 0x500)) {
            if (!(D_003E01C0.buttons & 0xA00)) {
                return direction;
            }
            positive = 1.0f;
            __asm__("" : "+f"(positive));
            return positive;
        }
        direction = -1.0f;
    }
    return direction;
}
