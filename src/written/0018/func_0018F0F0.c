#include "common.h"
#include "m2c_macros.h"
#include "packed_halves.h"

#include "vu0.h"
void func_001C9AF0(s32, s128, s128);
s32 func_00342F70(s32);

extern u8 *D_00534598;
extern s32 D_0053459C;

void func_0018F0F0(void) {
    s32 one;
    s32 count;
    s128 zero;
    f32 lastFrame;
    f32 frame;
    s128 direction;
    /* Matching device: retain the unit vector in s2 across calls. */
    register s128 up __asm__("$18");
    s128 translation;
    s32 current;
    s32 mode;
    s32 next;
    s32 offset;
    s32 i;
    void *matrix;
    void *entry;

    i = 0;
    count = D_0053459C;
    if (count > 0) {
        zero = 0;
        one = 0x3F800000;
        up = (s128) 0;
        packed_upper_to(up, up);
        packed_join_to(up, up, pextlw(one, zero));
        offset = 0;
        do {
            entry = (void *)(D_00534598 + offset);
            if (M2C_FIELD(entry, s32 *, 0) != 0) {
                frame = M2C_FIELD(entry, f32 *, 4) + M2C_FIELD(entry, f32 *, 8);
                lastFrame = (f32) (func_00342F70(M2C_FIELD(entry, s32 *, 0xA0)) - 1);
                if (lastFrame <= frame) {
                    mode = M2C_FIELD(entry, s32 *, 0xC);
                    frame = 0.0f;
                    if (mode != 1) {
                        if (mode < 2) {
                            goto apply;
                        }
                        if (mode != 2) {
                            goto apply;
                        }
                        current = M2C_FIELD(entry, s32 *, 0xA0);
                        goto transition;
                    }
                    frame = lastFrame;
                    goto apply;
                transition:
                    next = M2C_FIELD(entry, s32 *, 0x10);
                    if (current == next) {
                        M2C_FIELD(entry, s32 *, 0xA0) = next;
                        M2C_FIELD(entry, f32 *, 8) = (f32) M2C_FIELD(entry, f32 *, 0x14);
                        goto apply;
                    }
                    M2C_FIELD(entry, s32 *, 0x1C) = (s32) M2C_FIELD(entry, f32 *, 4);
                    M2C_FIELD(entry, s32 *, 0x18) = current;
                    M2C_FIELD(entry, s32 *, 0xA0) = next;
                    M2C_FIELD(entry, f32 *, 8) = (f32) M2C_FIELD(entry, f32 *, 0x14);
                    M2C_FIELD(entry, s32 *, 0x20) = 0xA;
                    M2C_FIELD(entry, s32 *, 0x24) = 0;
                }
            apply:
                M2C_FIELD(entry, f32 *, 4) = frame;
                M2C_FIELD(entry, f32 *, 0xA8) = frame;
                direction = vec_normalize(M2C_FIELD(entry, s128 *, 0x30));
                M2C_FIELD(entry, VecUnion *, 0x30).v = direction;
                matrix = entry + 0x60;
                func_001C9AF0((s32) matrix, direction, up);
                mat_scale(matrix, matrix, M2C_FIELD(entry, s128 *, 0x50));
                translation = M2C_FIELD(entry, s128 *, 0x40);
                translation = vec_with_word_w(translation, one);
                count = D_0053459C;
                M2C_FIELD(entry, VecUnion *, 0x90).v = translation;
            }
            i += 1;
            offset += 0x220;
        } while (i < count);
    }
    return;
}
