#include "menu_input.h"

f32 func_003336B8(s32 arg0) {
    f32 angle;
    /* Matching devices: keep the analog result in f23 and separate the two
       controller reads. The original mask test includes xori with zero. */
    register f32 direction __asm__("$f23");

    direction = 0.0f;
    if (arg0 == 1) return direction;
    {
        register MenuInput *initial __asm__("$2") = &D_003E01C0;
        if (initial->f30 == direction) {
            register s64 flags __asm__("$2") = initial->mask.wide & 0xFF0;
            __asm__("xori %0,%0,0" : "+r"(flags));
            D_00536718 = flags == 0 ? 0 : D_00536718;
            __asm__("" ::: "memory");
        }
        __asm__("" : "+f"(direction));
        if ((D_003E01C0.f35 != 0) || (D_003E01C0.mask.wide & 0xFF0)) {
            if (D_00536718 != 0) return direction;
            if (D_003E01C0.f35 != 0) {
                angle = menu_stick_angle(D_003E01C0.stick);
                if ((0.78539813f < angle) && (angle <= 2.3561943f)) {
                    direction = 1.0f;
                } else if (3.9269906f < angle && angle <= 5.4977866f) {
                    direction = -1.0f;
                }
            }
            if (D_003E01C0.buttons & 0xF0) {
                direction = -1.0f;
                if (!(D_003E01C0.buttons & 0x80)) {
                    direction = 1.0f;
                    if (!(D_003E01C0.buttons & 0x20)) {
                        direction = 0.0f;
                    }
                }
            } else if (D_003E01C0.buttons & 0xF00) {
                direction = -1.0f;
                if (!(D_003E01C0.buttons & 0x500)) {
                    direction = 1.0f;
                    if (!(D_003E01C0.buttons & 0xA00)) {
                        direction = 0.0f;
                    }
                }
            }
            if (direction != 0.0f) {
                func_001B79C0(0x16);
            }
        }
    }
    return direction;
}
