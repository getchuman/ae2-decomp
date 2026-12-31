#ifndef AE2_PAD_DIRECTION_H
#define AE2_PAD_DIRECTION_H

#include "common.h"
#include "float_minmax.h"
#include "vu0.h"

/* What pad_direction reads of one controller. The names are guesses. */
typedef struct {
    s32 held;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    VecUnion stick; /* only x and y are read */
    u8 unk20[0x15];
    s8 active;
    u8 unk36[0x5A];
} PadInput;

extern PadInput D_003E01C0[];

/* The direction of the stick, or of the direction buttons while one of them is held: x and y from -1 to 1. If the asked
   axis is the longer one, the result is 1 or -1 (for x the sign is turned round), otherwise 0. func_00223EF0 */
static inline s32 pad_direction(s32 index, s32 vertical) {
    s32 pad = index != 0;

    if (D_003E01C0[pad].active != 0 || (D_003E01C0[pad].unk8 & 0xF0)) {
        s32 held = D_003E01C0[pad].held;
        f32 y = D_003E01C0[pad].stick.f[1];
        f32 x = -D_003E01C0[pad].stick.f[0];
        f32 height, width;

        if (held & 0xF0) {
            x = (held & 0x80) ? 1.0f : (held & 0x20) ? -1.0f : 0.0f;
            y = (D_003E01C0[pad].held & 0x40) ? 1.0f : (D_003E01C0[pad].held & 0x10) ? -1.0f : 0.0f;
        }
        height = float_abs(y);
        width = float_abs(x);
        if (vertical) {
            if (height > width) {
                if (y > 0.0f) {
                    return 1;
                }
                return -1;
            }
        } else if (width > height) {
            if (x > 0.0f) {
                return -1;
            }
            return 1;
        }
    }
    return 0;
}

#endif
