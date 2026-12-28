#ifndef MENU_INPUT_H
#define MENU_INPUT_H

#include "common.h"
#include "mmi.h"

void func_001B79C0(s32);
f32 func_001A2D50(f32);

typedef struct {
    s32 buttons;
    u8 pad04[4];
    union { s64 wide; s32 word; } mask;
    s128 stick;
    u8 pad20[0x10];
    f32 f30;
    u8 pad34;
    s8 f35;
} MenuInput;

extern MenuInput D_003E01C0;
extern s32 D_00536718;

static inline f32 menu_stick_angle(s128 stick) {
    f32 y, negY, x, offset, angle;

    y = low_float(prot3w(stick));
    negY = -y;
    x = low_float(stick);
    if (negY == 0.0f) {
        angle = 1.5707963f;
        if (x < 0.0f) {
            angle = -1.5707963f;
        }
    } else {
        angle = func_001A2D50(x / negY);
        if (negY < 0.0f) {
            if (x < 0.0f) {
                offset = -3.1415926f;
                angle += offset;
            } else {
                offset = 3.1415926f;
                angle += offset;
            }
        }
    }
    if (angle < 0.0f) {
        angle = 6.2831851f - fabsf(angle);
    }
    return angle;
}

#endif
