#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[0x840];
    HandleWide first_entry;    /* 0x840, the Japanese version alone lights the first of each kind */
    HandleWide entries[9];     /* 0x850 */
    HandleWide first_frame;    /* 0x8E0 */
    HandleWide frames[2];      /* 0x8F0 */
    HandleWide first_mark;     /* 0x910 */
    HandleWide marks[4];       /* 0x920 */
    u8 pad960[0x50];
    HandleWide left[2];        /* 0x9B0 */
    HandleWide right[2];       /* 0x9D0 */
    HandleWide lights[20];     /* 0x9F0 */
    u8 padB30[0x28];
    u16 unkB58;
    u8 padB5A[2];
    s32 selected;              /* 0xB5C */
    u8 padB60[4];
    s8 lit[2];                 /* 0xB64 */
    u8 padB66[0x12];
    s32 kinds[1];              /* 0xB78 */
} Dial;

extern s128 D_0048C600;

void window_clear(HandleWide *);
s32 window_exists(HandleWide *);
void sprite_window_set_color(HandleWide *, s128);
s128 func_0026A650(HandleWide *);
void func_0026AA20(HandleWide *, s128);
void func_0026B578(HandleWide *, s128);

static inline s32 is_lit(Dial *self, s32 row, s32 i) {
    s32 lit = 0;

    if (row == 0) {
        if (i < self->lit[0]) {
            lit = 1;
        }
    } else if (row == 1) {
        lit = i < self->lit[1];
    }
    return lit;
}

/* Lights the entry that is chosen, with the frames that belong to it, and the lamps of the two rows of ten up to the two counts.
   A lamp darker than its colour first flashes white. */
void func_0023B840(Dial *self) {
    HandleWide chosen[4];
    s32 i, row;
    HandleWide *left, *right;
    VecUnion color;
    s128 shade;

    for (i = 0; i < 4; i++) {
        window_clear(&chosen[i]);
    }
    if (self->unkB58 == 1) {
        switch (self->kinds[self->selected]) {
        case 1:
#ifdef VERSION_SCPS_15025
            chosen[0] = self->first_entry;
            chosen[1] = self->first_frame;
            chosen[2] = self->first_mark;
#endif
            break;
        case 2:
            chosen[0] = self->entries[0];
            chosen[1] = self->frames[0];
            chosen[2] = self->marks[0];
            break;
        case 3:
            chosen[0] = self->entries[1];
            chosen[1] = self->frames[1];
            chosen[2] = self->marks[1];
            break;
        case 4:
            chosen[0] = self->entries[2];
            chosen[1] = self->marks[3];
            chosen[2] = self->marks[2];
            break;
        case 5:
            chosen[0] = self->entries[3];
            break;
        case 6:
            chosen[0] = self->entries[4];
            break;
        case 7:
            chosen[0] = self->entries[5];
            break;
        case 8:
            chosen[0] = self->entries[6];
            break;
        case 9:
            chosen[0] = self->entries[7];
            break;
        case 10:
            chosen[0] = self->entries[8];
            break;
        }
    }
    for (i = 0; i < 4; i++) {
        if (window_exists(&chosen[i]) == 1) {
            func_0026AA20(&chosen[i], D_0048C600);
            func_0026B578(&chosen[i], vec_set(1.0f, 1.0f, 0.0f, 0.0f));
        }
    }
    for (row = 0; row < 2; row++) {
        for (i = 0; i < 10; i++) {
            if (is_lit(self, row, i) == 1) {
                shade = vec_set(128.0f, 128.0f, 128.0f, 128.0f);
            } else {
                shade = vec_set(30.0f, 30.0f, 30.0f, 128.0f);
            }
            color.v = shade;
            func_0026AA20(&self->lights[row * 10 + i], color.v);
            if (vec_x(vec_length(color.v)) > vec_x(vec_length(func_0026A650(&self->lights[row * 10 + i])))) {
                sprite_window_set_color(&self->lights[row * 10 + i], vec_set(255.0f, 255.0f, 255.0f, 255.0f));
            }
        }
    }
    right = self->right;
    left = self->left;
    for (row = 0; row < 2; row++, left++, right++) {
        func_0026AA20(left, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        func_0026AA20(right, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    }
}
