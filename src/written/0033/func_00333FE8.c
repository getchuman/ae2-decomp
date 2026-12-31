#include "menu_input.h"

/* Up or down on the stick or the cross as -1 or 1, the shoulder buttons too, with a sound. Nothing if arg0 is 1. */
f32 func_00333FE8(s32 arg0) {
    f32 direction = 0.0f;

    if (arg0 == 1) {
        return direction;
    }
    if (D_003E01C0[0].f30 == 0.0f && !(D_003E01C0[0].mask & 0xF0) && !(D_003E01C0[0].mask & 0xF00)) {
        D_00536718[0] = 0;
    }
    if (D_003E01C0[0].f35 || (D_003E01C0[0].mask & 0xF0) || (D_003E01C0[0].mask & 0xF00)) {
        if (D_00536718[0] == 0) {
            if (D_003E01C0[0].f35) {
                f32 angle = menu_stick_angle(D_003E01C0[0].stick);

                if ((5.4977866f < angle && angle <= 6.2831851f) || (angle > 0.0f && angle <= 0.78539813f)) {
                    direction = -1.0f;
                } else if (2.3561943f < angle && angle <= 3.9269906f) {
                    direction = 1.0f;
                }
            }
            if (D_003E01C0[0].buttons & 0xF0) {
                direction = -1.0f;
                if (!(D_003E01C0[0].buttons & 0x10)) {
                    direction = 1.0f;
                    if (!(D_003E01C0[0].buttons & 0x40)) {
                        direction = 0.0f;
                    }
                }
            } else if (D_003E01C0[0].buttons & 0xF00) {
                direction = -1.0f;
                if (!(D_003E01C0[0].buttons & 0x500)) {
                    direction = 1.0f;
                    if (!(D_003E01C0[0].buttons & 0xA00)) {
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
