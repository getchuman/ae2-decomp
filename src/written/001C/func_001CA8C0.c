#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "game.h"
#include "version.h"

typedef struct {
    s32 texture;
    u32 flags, test, padC;
    u64 blend;
    u32 color[4];
    u16 uv[4][2];
    s16 xy[4][2];
    s32 pad48[2];
} Quad; /* size 0x50 */

void func_00189BB8(s32);
void sprite_list_add_quad(Quad *, u16);
s32 texture_find(s128);
extern s128 D_00503070[];
extern struct { VecUnion scale, offset; } D_003DD250;
extern struct {
    u8 pad0[0x38];
    s32 elapsed;
    s32 pad3C;
    s32 kind;
} D_003ED470;

static inline void quad_set(Quad *quad, s32 texture, u32 flags, u32 color) {
    quad->texture = texture;
    quad->flags = flags;
    quad->color[0] = color;
    quad->color[1] = color;
    quad->color[2] = color;
    quad->color[3] = color;
    quad->test = 0x30000;
    quad->blend = 0;
}

static inline void quad_set_uv(Quad *quad, u16 left, u16 top, u16 right, u16 bottom) {
    quad->uv[0][0] = left;
    quad->uv[0][1] = top;
    quad->uv[1][0] = right;
    quad->uv[1][1] = top;
    quad->uv[2][0] = left;
    quad->uv[2][1] = bottom;
    quad->uv[3][0] = right;
    quad->uv[3][1] = bottom;
}

static inline void quad_set_box(Quad *quad, s32 left, s32 top, s32 width, s32 height) {
    quad->xy[0][0] = quad->xy[2][0] = left;
    quad->xy[1][0] = quad->xy[3][0] = left + width;
    quad->xy[0][1] = quad->xy[1][1] = top;
    quad->xy[2][1] = quad->xy[3][1] = top + height;
}

static inline s128 to_fixed(s128 size) {
    return vec_to_fixed4(vec_mul(size, D_003DD250.scale.v));
}

static inline void quad_set_plain(Quad *quad, u32 color) {
    quad->texture = -1;
    quad->flags = 8;
    quad->test = 0x30000;
    quad->blend = 0;
    quad->color[0] = color;
    quad->color[1] = color;
    quad->color[2] = color;
    quad->color[3] = color;
}

static inline void quad_set_edges(Quad *quad, s32 left, s32 right, s32 top, s32 bottom) {
    quad->xy[0][0] = left;
    quad->xy[1][0] = right;
    quad->xy[2][0] = left;
    quad->xy[3][0] = right;
    quad->xy[0][1] = top;
    quad->xy[1][1] = top;
    quad->xy[2][1] = bottom;
    quad->xy[3][1] = bottom;
}

/* A picture that grows out of the middle of the screen in 20 steps, or goes back. The names are guesses. */
void func_001CA8C0(s32 kind) {
    Quad picture;
    VecUnion size;
    Quad back;
    s32 step;
    s128 corner, scale, shown, area, middle;

    func_00189BB8(0xFFFA);
    quad_set_plain(&back, 0);
    quad_set_edges(&back, 0x7000, -0x7000, SCREEN_TOP, -SCREEN_TOP);
    sprite_list_add_quad(&back, 0xFFFB);
    quad_set(&picture, texture_find(D_00503070[0]), 0x18, 0x80808080);
    quad_set_uv(&picture, 8, 8, 0xFF8, 0xFF8);
    if (D_003ED470.kind == 12) {
        step = FRAMES(20) - D_003ED470.elapsed;
    } else {
        step = D_003ED470.elapsed;
    }
    if (step < 0) {
        step = 0;
    }
    if (step > FRAMES(20)) {
        step = FRAMES(20);
    }
    if (step == FRAMES(20)) {
        return;
    }
    size.v = 0;
    if (step > FRAMES_DOWN(10)) {
        size.f[1] = 0.02f;
        size.f[0] = (FRAMES(20) - step) * EUROPE(0.1f, 2.0f / FRAMES(20));
    } else if (step > 0) {
        size.f[0] = 1.0f;
        size.f[1] = (FRAMES(10) - step) * EUROPE(0.1f, 2.0f / FRAMES(20));
    } else {
        size.f[0] = 1.0f;
        size.f[1] = 1.0f;
    }
    scale = vec_mul(vec_set(1.0f / D_003B20A0.width_ratio, 1.0f, 0, 0), size.v);
    middle = vec_set(0.5f, 0.5f, 0, 0);
    corner = vec_set(0.5f, 0.5f, 0, 0);
    middle = to_fixed(middle);
    scale = vec_mul(scale, vec_set(1.0f, 1.0f, 1.0f, 0.0f));
    shown = vec_mul(scale, vec_set(D_003B20A0.width_ratio, 1.0f, 1.0f, 1.0f));
    corner = to_fixed(vec_mul(corner, shown));
    area = to_fixed(shown);
    quad_set_box(&picture, low_word(middle) - low_word(corner), low_word(prot3w(middle)) - low_word(prot3w(corner)), low_word(area), low_word(prot3w(area)));
    sprite_list_add_quad(&picture, 0xFFFC);
}
