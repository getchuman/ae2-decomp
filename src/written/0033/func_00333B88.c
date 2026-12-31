#include "menu_input.h"

f32 func_00333B88(s32 arg0) {
    f32 direction = 0.0f;

    if (arg0 == 1) {
        return direction;
    }
    if ((D_003E01C0[0].mask & 0xF00) == 0) {
        D_00536718[0] = 0;
    } else if (D_00536718[0] == 0) {
        if ((D_003E01C0[0].buttons & 0x500) == 0) {
            if (D_003E01C0[0].buttons & 0xA00) {
                direction = 1.0f;
            }
        } else {
            direction = -1.0f;
        }
    }
    return direction;
}
