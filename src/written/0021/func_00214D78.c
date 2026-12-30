#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    s32 w[4];
    s32 page;
    f32 x, y, width, height;
} Glyph; /* size 0x24 */

typedef struct {
    VecUnion position;
    VecUnion color;
    VecUnion uv;
    VecUnion unk30;
} Corner; /* size 0x40 */

typedef struct {
    VecUnion kind;
    s32 page;
    s32 pad14[3];
    Corner corners[4];
} Quad; /* size 0x120 */

typedef struct {
    u8 pad0[0x58];
    s32 values[1];
} Counter;

typedef struct {
    u8 pad0[0x10];
    u8 window[0x10];
    Counter *counters;
    s32 index;
} Display;

void *memset(void *, s32, u32);
void func_00228C80(void *, Quad *);
extern Glyph D_00554D44[];
extern f32 D_005352A0;

static inline void digits_clear(Glyph **digits) {
    memset(digits, 0, 2 * sizeof(Glyph *));
}

static inline void quad_set_kind(Quad *quad, s32 kind) {
    quad->kind.v = vec_words(kind, 0, 0, 0);
}

static inline void quad_set_position(Quad *quad, s32 i, s128 position) {
    quad->corners[i].position.v = position;
}

static inline void quad_set_depth(Quad *quad, f32 depth) {
    quad->corners[0].position.f[3] = quad->corners[1].position.f[3] = quad->corners[2].position.f[3] = quad->corners[3].position.f[3] = depth;
}

static inline void quad_set_color(Quad *quad, s128 color) {
    quad->corners[0].color.v = quad->corners[1].color.v = quad->corners[2].color.v = quad->corners[3].color.v = color;
}

static inline void quad_set_uv(Quad *quad, s32 i, s128 uv) {
    quad->corners[i].uv.v = uv;
}

static inline void quad_set_full(Quad *quad, s128 full) {
    quad->corners[0].unk30.v = quad->corners[1].unk30.v = quad->corners[2].unk30.v = quad->corners[3].unk30.v = full;
}

/* Draws a number of up to two digits; the names are guesses. */
void func_00214D78(Display *display) {
    Glyph *digits[2];
    Quad data;
    VecUnion center;
    s32 value;
    s32 i;

    digits_clear(digits);
    value = display->counters->values[display->index];
    for (i = 0; i < 2; i++) {
        Quad *quad = &data;
        s128 full;

        if (i == 0) {
            if (value / 10 == 0) {
                continue;
            }
            digits[0] = &D_00554D44[value / 10];
        } else {
            digits[i] = &D_00554D44[value % 10];
        }
        center.v = vec_unit_w();
        full = vec_set(128.0f, 128.0f, 128.0f, 128.0f);
        quad_set_kind(quad, 0x10);
        data.page = D_00554D44[value % 10].page;
        data.corners[0].position.v = center.v;
        quad_set_position(quad, 1, vec_add(center.v, vec_set(D_005352A0, 0, 0, 0)));
        quad_set_position(quad, 2, vec_add(center.v, vec_set(0, -D_005352A0, 0, 0)));
        quad_set_position(quad, 3, vec_add(center.v, vec_set(D_005352A0, -D_005352A0, 0, 0)));
        quad_set_depth(quad, 1.0f);
        quad_set_color(quad, vec_set(0.6f, 0.6f, 0.6f, 1.0f));
        quad_set_uv(quad, 0, vec_set(digits[i]->x, digits[i]->y, 1.0f, 0));
        quad_set_uv(quad, 1, vec_set(digits[i]->x + digits[i]->width, digits[i]->y, 1.0f, 0));
        quad_set_uv(quad, 2, vec_set(digits[i]->x, digits[i]->y + digits[i]->height, 1.0f, 0));
        quad_set_uv(quad, 3, vec_set(digits[i]->x + digits[i]->width, digits[i]->y + digits[i]->height, 1.0f, 0));
        quad_set_full(quad, full);
        func_00228C80(display->window, quad);
    }
}
