#include "common.h"
#include "float_minmax.h"

typedef struct {
    s32 held, pressed;
    u8 pad[12];
    f32 axis;
    u8 pad18[28];
    s8 repeat;
} Input;

typedef struct {
    u8 pad[32];
    s32 id, pad24;
    f32 y;
    u8 pad2C[12];
    f32 alpha;
} Cursor;

typedef struct {
    s32 id;
    f32 y;
    s32 enabled;
} Item;

extern Input D_003E01C0;
extern Cursor D_0054A8D0;
extern f32 D_0052DDDC, D_0052DDE0, D_0052DDE4;
s32 func_001B79C0(s32);

void func_001BE780(s32 *index, Item *items, s32 count, f32 unused0, f32 unused1) {
    s32 old, done;
    /* Preserve the step register. */
    register s32 step __asm__("$17");

    if (D_003E01C0.repeat || (D_003E01C0.pressed & 0xF0)) {
        old = *index;
        step = -1;
        if (!(D_003E01C0.held & 0x10)) {
            step = 1;
            if (!(D_003E01C0.held & 0x40)) {
                if (D_0052DDDC < D_003E01C0.axis) {
                    if (!(D_0052DDE0 <= D_003E01C0.axis)) {
                        step = 0;
                    }
                } else {
                    step = -1;
                }
            }
        }
        if (step) {
            do {
                done = 0;
                *index += step;
                if (*index < 0) {
                    *index = old;
                    done = 1;
                } else if (*index >= count) {
                    *index = old;
                    done = 1;
                } else if (items[*index].enabled) {
                    func_001B79C0(0);
                    done = 1;
                }
            } while (!done);
        }
    }
    D_0054A8D0.y = D_0054A8D0.y * 0.5f + items[*index].y * 0.5f;
    D_0054A8D0.id = items[*index].id;
    D_0054A8D0.alpha = float_min(D_0054A8D0.alpha + D_0052DDE4, 1.0f);
}
