#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

void *saru_part_find(void *, s128);
void effect_make(s128, s128);
void effect_make_on(s128, void *, f32);

void func_00185E70(void *object, void *state, void *entries) {
    s32 one;
    void *matrix;
    void *scratch;
    s128 position;
    s32 id;
    s32 next;
    s32 type;
    s32 current;
    void *row;
    void *transform;
    s32 frame;

    row = entries;
    current = M2C_MEMBER(row, s32 *, 0);
    frame = (s32)M2C_MEMBER(state, f32 *, 0x30);
    id = M2C_MEMBER(state, s32 *, 0x24);
    if (current != -1) {
        /* The fallback matrix lives at scratch + 0x210. */
        one = 0x3F800000;
        matrix = (void *)0x70003210;
        scratch = (void *)0x70003000;
        do {
            if ((current == id) && (M2C_MEMBER(row, s32 *, 4) == frame)) {
                transform = saru_part_find(state, M2C_MEMBER(row, s128 *, 0x20));
                if (transform == NULL) {
                    mat_identity(matrix);
                    position = M2C_MEMBER(object, s128 *, 0x140);
                    M2C_MEMBER(scratch, s128 *, 0x240) = vec_with_word_w(position, one);
                    transform = (void *)0x70003210;
                }
                type = M2C_MEMBER(row, s32 *, 8);
                switch (type) {
                case 0:
                    effect_make(M2C_MEMBER(row, s128 *, 0x10), M2C_MEMBER(transform, s128 *, 0x30));
                    break;
                case 1:
                    effect_make_on(M2C_MEMBER(row, s128 *, 0x10), transform, M2C_MEMBER(row, f32 *, 0xC));
                    break;
                }
            }
            row = (u8 *)row + 0x30;
            next = M2C_MEMBER(row, s32 *, 0);
            current = next;
        } while (next != -1);
    }
}
