#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x38];
    s32 shown;
    u8 pad3C[4];
    f32 unk40;
    f32 unk44;
} Gauge;
typedef struct {
    u8 pad0[BY_VERSION(0x2E0, 0x2C0)];
    Gauge gauge;
} Panel;
typedef struct {
    u8 pad0[0x734];
    Panel *panel;
    u8 pad738[0xE8];
    s128 picture;
    u8 pad830[0x18C];
    s32 unk9BC;
    f32 unk9C0;
} Menu;

s128 dvt_send_read_value(s128, s128, s128);
Sprite *sprite_new(s32);
s128 func_00224F80(s128, s128, s32, s32, s128);
s32 texture_find(s128);
extern s128 D_00520410[], D_00520420[], D_00520430[], D_00520440[], D_00520450[], D_00520460[], D_00520470[], D_00520480[];
extern s128 D_00520490[], D_005204A0[], D_005204B0[], D_005204C0[];

static inline void set_uv(Sprite *sprite, s16 u, s16 v, s16 width, s16 height) {
    sprite->unk80 = u;
    sprite->unk82 = v;
    sprite->unk84 = width;
    sprite->unk86 = height;
}

/* A picture that grows, with a frame and a shadow behind it, and a line of text; much the same as func_002D1908. It is declared to
   return a number, but returns none: without that the compiler jumps to the last call. The caller does not use the result. */
s32 func_002D2BB0(Menu *self, f32 x, f32 y) {
    Gauge *gauge = &self->panel->gauge;
    s128 at = dvt_send_read_value(D_00520410[0], D_00520420[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    s128 size = dvt_send_read_value(D_00520430[0], D_00520440[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    s128 shadow = dvt_send_read_value(D_00520450[0], D_00520460[0], vec_set(0.03f, 0.03f, 0.0f, 0.0f));
    f32 left = low_float(at);
    f32 top = low_float(prot3w(at));
    f32 wide = low_float(size);
    f32 high = low_float(prot3w(size));

    if (gauge->shown != 0) {
        Sprite *sprite;
        f32 scale;
        f32 frame_width;
        f32 frame_height;
        f32 picture_width;
        f32 picture_height;

        if (self->unk9BC == 0) {
            scale = low_float(dvt_send_read_value(D_00520470[0], D_00520480[0], vec_set(1.0f, 0.0f, 0.0f, 0.0f)));
        } else {
            scale = 1.0f;
        }
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 0xC9;
        sprite->unkC = -1;
        set_colors(sprite, vec_set(0.0f, 0.0f, 0.0f, 36.0f));
        ((VecUnion *) &sprite->unk10)->v = vec_set(low_float(shadow) + x + gauge->unk40 + 0.53f - gauge->unk44 + left, low_float(prot3w(shadow)) + y + top + 0.53f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk30)->v = vec_set(scale * EUROPE(0.62812501f, 0.715625f) * wide, scale * EUROPE(0.71785718f, 0.715625f) * high, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 0xCA;
        sprite->unkC = -1;
        set_colors(sprite, vec_set(0.0f, 35.0f, 81.0f, 128.0f));
        ((VecUnion *) &sprite->unk10)->v = vec_set(x + gauge->unk40 + 0.5f - gauge->unk44 + left - self->unk9C0 * left, y + top + 0.5f - self->unk9C0 * top, 0.0f, 0.0f);
        frame_width = wide * EUROPE(0.61250001f, 0.7f);
        frame_height = high * 0.7f;
        frame_width += (1.0f - frame_width + 0.015625f) * self->unk9C0;
        frame_height += (1.0f - frame_height + EUROPE(0.017857143f, 0.015625f)) * self->unk9C0;
        frame_width += 0.015625f;
        frame_height += EUROPE(0.017857143f, 0.015625f);
        ((VecUnion *) &sprite->unk30)->v = vec_set(scale * frame_width, scale * frame_height, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 0xCB;
        sprite->unkC = texture_find(self->picture);
        set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        ((VecUnion *) &sprite->unk10)->v = vec_set(x + gauge->unk40 + 0.5f - gauge->unk44 + left - self->unk9C0 * left, y + top + 0.5f - self->unk9C0 * top, 0.0f, 0.0f);
        picture_width = wide * EUROPE(0.61250001f, 0.7f);
        picture_height = high * 0.7f;
        picture_width += (0.96875f - picture_width) * self->unk9C0;
        picture_height += (EUROPE(0.96428573f, 0.96875f) - picture_height) * self->unk9C0;
        ((VecUnion *) &sprite->unk30)->v = vec_set(scale * picture_width, scale * picture_height, 0.0f, 0.0f);
        set_uv(sprite, 8, 8, 0x2000, 0x1C00);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        if (self->unk9BC != 0) {
            func_00224F80(dvt_send_read_value(D_00520490[0], D_005204A0[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f)), vec_set(0.0f, 0.0f, 0.0f, 0.0f), BY_VERSION(8, 7), 0xFA, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        } else {
            func_00224F80(dvt_send_read_value(D_005204B0[0], D_005204C0[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f)), vec_set(0.0f, 0.0f, 0.0f, 0.0f), BY_VERSION(7, 6), 0xFA, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        }
    }
}
