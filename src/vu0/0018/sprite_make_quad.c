#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "sprite.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

/* A quad as sprite_list_add_quad draws it. The names are guesses. */
typedef struct {
    s32 texture;
    u32 flags;
    u32 test;
    u32 pad;
    u64 blend;                 /* 0x10 */
    s32 color[4];              /* 0x18 */
    u16 uv[4][2];              /* 0x28 */
    s16 xy[4][2];              /* 0x38 */
} Quad;

typedef struct {
    VecUnion row[4];
} Matrix;

/* The part of the scratchpad that the function uses. */
typedef struct {
    u8 pad0[0x40];
    Matrix view;               /* 0x040 */
    u8 pad80[0x190];
    Matrix turn;               /* 0x210 */
    Matrix shape;              /* 0x250 */
} ScratchPad;

#define SCRATCH_PAD ((ScratchPad *) 0x70003000)

extern VecUnion D_003DD250;

void mat_turn_z(Matrix *, f32);

/* The integer in one component. */
static inline s32 int_x(s128 v) { return low_word(v); }
static inline s32 int_y(s128 v) { return low_word(prot3w(v)); }
static inline s32 int_z(s128 v) { return low_word(pcpyud_a0(v)); }
static inline s32 int_w(s128 v) { return low_word(prot3w(pcpyud_a0(v))); }

/* Turns a sprite into a quad: the corners of the texture, and the corners on the screen, from two points or from place, size,
   scale, origin and angle. */
void sprite_make_quad(Sprite *sprite, Quad *quad) {
    s32 left, top, wide, tall;
    s128 size, origin, place;

    if (sprite->unk8C != 0.0f) {
        sprite->unk88 = float_mod(sprite->unk88 + sprite->unk8C, 6.2831851f);
    }
    quad->texture = sprite->unkC;
    quad->flags = sprite->unkC < 0 ? 0x48 : 0x58;
    left = (u16) sprite->unk80 + 8;
    top = (u16) sprite->unk82 + 8;
    wide = (u16) sprite->unk84 - 16;
    tall = (u16) sprite->unk86 - 16;
    quad->blend = sprite->unk70;
    quad->color[0] = sprite->color[0];
    quad->color[1] = sprite->color[1];
    quad->color[2] = sprite->color[2];
    quad->color[3] = sprite->color[3];
    quad->test = sprite->unk78;
    quad->uv[0][0] = left;
    quad->uv[0][1] = top;
    quad->uv[1][0] = left + wide;
    quad->uv[1][1] = top;
    quad->uv[2][0] = left;
    quad->uv[2][1] = top + tall;
    quad->uv[3][0] = left + wide;
    quad->uv[3][1] = top + tall;
    if (sprite->unk88 == 0.0f) {
        if (sprite->unk7C == 0) {
#ifndef VERSION_SCPS_15025
            f32 height = SCREEN_HEIGHT / 448.0f; /* matching device: a variable of its own, not a third 1.0f below */
#endif
            s32 x, y, w, h;
            s128 wide;

            place = vec_to_fixed4(vec_mul(sprite->unk10, D_003DD250.v));
            size = vec_mul(sprite->unk30, sprite->unk40);
            wide = vec_mul(size, vec_set(D_003B20A0.width_ratio, BY_VERSION(height, 1.0f), 1.0f, 1.0f));
            origin = vec_to_fixed4(vec_mul(vec_mul(sprite->unk50, wide), D_003DD250.v));
            size = vec_to_fixed4(vec_mul(wide, D_003DD250.v));
            x = int_x(place) - int_x(origin);
            y = int_y(place) - int_y(origin);
            w = int_x(size);
            h = int_y(size);
            quad->xy[0][0] = x;
            quad->xy[3][0] = x + w;
            quad->xy[1][0] = x + w;
            quad->xy[1][1] = y;
            quad->xy[0][1] = y;
            quad->xy[3][1] = y + h;
            quad->xy[2][0] = x;
            quad->xy[2][1] = y + h;
        } else {
            s128 scale = vec_set(D_003DD250.f[0], D_003DD250.f[1], D_003DD250.f[0], D_003DD250.f[1]);
            s128 b;

            place = vec_to_fixed4(vec_mul(sprite->unk10, scale));
            b = vec_to_fixed4(vec_mul(sprite->unk20, scale));

            quad->xy[0][0] = int_x(place);
            quad->xy[0][1] = int_y(place);
            quad->xy[1][0] = int_z(place);
            quad->xy[1][1] = int_w(place);
            quad->xy[2][0] = int_x(b);
            quad->xy[2][1] = int_y(b);
            quad->xy[3][0] = int_z(b);
            quad->xy[3][1] = int_w(b);
        }
    } else {
        f32 width, height;
        s128 a, b, c, d;

        size = vec_mul(sprite->unk30, sprite->unk40);
        origin = vec_mul(sprite->unk50, size);
        width = low_float(size);
        height = low_float(prot3w(size));
        mat_identity(&SCRATCH_PAD->shape);
        SCRATCH_PAD->shape.row[1].f[1] *= SCREEN_HEIGHT / 512.0f;
        mat_turn_z(&SCRATCH_PAD->turn, sprite->unk88);
        mat_mul(&SCRATCH_PAD->turn, &SCRATCH_PAD->turn, &SCRATCH_PAD->shape);
        mat_mul(&SCRATCH_PAD->turn, &SCRATCH_PAD->view, &SCRATCH_PAD->turn);
        SCRATCH_PAD->turn.row[3].v = sprite->unk10;
        a = vec_to_fixed4(vec_mul(mat_apply(&SCRATCH_PAD->turn, vec_sub_xyz(vec_set(0.0f, 0.0f, 0.0f, 1.0f), origin)), D_003DD250.v));
        b = vec_to_fixed4(vec_mul(mat_apply(&SCRATCH_PAD->turn, vec_sub_xyz(vec_set(width, 0.0f, 0.0f, 1.0f), origin)), D_003DD250.v));
        c = vec_to_fixed4(vec_mul(mat_apply(&SCRATCH_PAD->turn, vec_sub_xyz(vec_set(0.0f, height, 0.0f, 1.0f), origin)), D_003DD250.v));
        d = vec_to_fixed4(vec_mul(mat_apply(&SCRATCH_PAD->turn, vec_sub_xyz(vec_set(width, height, 0.0f, 1.0f), origin)), D_003DD250.v));
        quad->xy[0][0] = int_x(a);
        quad->xy[0][1] = int_y(a);
        quad->xy[1][0] = int_x(b);
        quad->xy[1][1] = int_y(b);
        quad->xy[2][0] = int_x(c);
        quad->xy[2][1] = int_y(c);
        quad->xy[3][0] = int_x(d);
        quad->xy[3][1] = int_y(d);
    }
}
