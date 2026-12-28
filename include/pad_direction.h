#ifndef AE2_PAD_DIRECTION_H
#define AE2_PAD_DIRECTION_H

#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

extern M2C_UNK D_003E01C0[];

/* Choose the dominant axis, with the directional buttons overriding the stick.
 * Matching device: the register bindings and empty constraints keep the two
 * address calculations separate and preserve the early return delay slot. */
static inline s32 pad_direction(s32 index, s32 vertical) {
    f32 y;
    f32 x;
    s32 buttons;
    s32 result;
    s32 pad = index != 0;
    register s32 base __asm__("$7") = (s32)D_003E01C0;
    register s32 stride __asm__("$8") = pad * 8;
    register s32 scratch __asm__("$2") = stride + pad;
    s32 offset = scratch * 16;
    register void *state __asm__("$3") = (void *)(offset + base);
    register void *axes __asm__("$2");

    __asm__("" : "+r"(base) : "r"(state), "r"(scratch));
    if (M2C_FIELD(state, s8 *, 0x35) == 0) {
        scratch = M2C_FIELD(state, s32 *, 8) & 0xF0;
        if (scratch == 0) {
            result = 0;
            goto done;
        }
        __asm__ volatile("" : : "r"(scratch));
    }
    axes = (void *)(offset + base);
    buttons = M2C_FIELD(state, s32 *, 0);
    state = axes;
    __asm__("" : "+r"(state) : "r"(axes), "r"(offset));
    y = M2C_FIELD(state, f32 *, 0x14);
    x = -M2C_FIELD(axes, f32 *, 0x10);
    __asm__("" : "+r"(stride), "+r"(pad));
    if (buttons & 0xF0) {
        x = 1.0f;
        if (!(buttons & 0x80)) {
            x = -1.0f;
            if (!(buttons & 0x20)) {
                x = 0.0f;
            }
        }
        /* Matching device: keep the recomputed offset live across the Y default. */
        scratch = stride + pad;
        __asm__("" : "+r"(scratch));
        y = 1.0f;
        __asm__("" : "+r"(scratch));
        scratch = M2C_FIELD(((scratch * 0x10) + (void *)D_003E01C0), s32 *, 0);
        if (!(scratch & 0x40)) {
            y = -1.0f;
            if (!(scratch & 0x10)) {
                y = 0.0f;
            }
        }
    }
    result = 0;
    if (vertical) {
        f32 absY = float_abs(y);
        f32 absX = float_abs(x);
        if (absX < absY) {
            result = -1;
            if (y > 0.0f) {
                return 1;
            }
            return result;
        }
    } else if (float_abs(y) < float_abs(x)) {
        result = 1;
        if (x > 0.0f) {
            return -1;
        }
        return result;
    }
done:
    return result;
}

#endif
