#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x1C];
    s32 shown;
    u8 pad20[4];
    f32 unk24;
    f32 unk28;
} Gauge;
typedef struct {
    u8 pad0[0x290];
    Gauge gauge;
} Panel;
typedef struct {
    u8 pad0[0x734];
    Panel *panel;
    u8 pad738[0xE8];
    s128 picture;
    u8 pad830[0x194];
    s32 unk9C4;
    f32 unk9C8;
} Menu;

s128 dvt_send_read_value(s128, s128, s128);
Sprite *sprite_new(s32);
void func_00224F80(s128, s128, s32, s32, s128);
s32 texture_find(s128);
extern s128 D_005202B0[], D_005202C0[], D_005202D0[], D_005202E0[], D_005202F0[], D_00520300[], D_00520310[], D_00520320[];

static inline void set_uv(Sprite *sprite, s16 u, s16 v, s16 width, s16 height) {
    sprite->unk80 = u;
    sprite->unk82 = v;
    sprite->unk84 = width;
    sprite->unk86 = height;
}

/* A picture that grows, with a frame and a shadow behind it, and a line of text. It is declared to return a number, but returns none:
   without that the compiler jumps to the last call. The caller does not use the result. */
s32 func_002D1908(Menu *self, f32 x, f32 y) {
    Gauge *gauge = &self->panel->gauge;
    s128 at = dvt_send_read_value(D_005202B0[0], D_005202C0[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    s128 size = dvt_send_read_value(D_005202D0[0], D_005202E0[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    f32 left = low_float(at);
    f32 top = low_float(prot3w(at));
#ifdef VERSION_SCPS_15025
    f32 scale = low_float(size);
    f32 scale_y = low_float(prot3w(size));
#else
    f32 scale = low_float(prot3w(size));
#define scale_y scale
#endif

    if (gauge->shown != 0) {
        Sprite *sprite;
        f32 frame_width;
        f32 frame_height;
        f32 picture_width;
        f32 picture_height;

        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 0xC9;
        sprite->unkC = -1;
        set_colors(sprite, vec_set(0.0f, 0.0f, 0.0f, 36.0f));
        ((VecUnion *) &sprite->unk10)->v = vec_set(x + gauge->unk24 + 0.53f - gauge->unk28 + left, y + top + 0.53f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk30)->v = vec_set(scale * 0.62812501f, scale_y * 0.71785718f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 0xCA;
        sprite->unkC = -1;
        set_colors(sprite, vec_set(0.0f, 0.0f, 0.0f, 128.0f));
        ((VecUnion *) &sprite->unk10)->v = vec_set(x + gauge->unk24 + 0.5f - gauge->unk28 + left - self->unk9C8 * left, y + top + 0.5f - self->unk9C8 * top, 0.0f, 0.0f);
        frame_width = scale * 0.61250001f;
        frame_height = scale_y * 0.7f;
        frame_width += BY_VERSION(0.94f - frame_width, 1.0f - frame_width + 0.015625f) * self->unk9C8;
        frame_height += BY_VERSION(0.94f - frame_height, 1.0f - frame_height + 0.017857143f) * self->unk9C8;
        frame_width += BY_VERSION(0.015f, 0.015625f);
        frame_height += BY_VERSION(0.015f, 0.017857143f);
        ((VecUnion *) &sprite->unk30)->v = vec_set(frame_width, frame_height, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 0xCB;
        sprite->unkC = texture_find(self->picture);
        set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        ((VecUnion *) &sprite->unk10)->v = vec_set(x + gauge->unk24 + 0.5f - gauge->unk28 + left - self->unk9C8 * left, y + top + 0.5f - self->unk9C8 * top, 0.0f, 0.0f);
        picture_width = scale * 0.61250001f;
        picture_height = scale_y * 0.7f;
        picture_width += (BY_VERSION(0.94f, 0.96875f) - picture_width) * self->unk9C8;
        picture_height += (BY_VERSION(0.94f, 0.9642857f) - picture_height) * self->unk9C8;
        ((VecUnion *) &sprite->unk30)->v = vec_set(picture_width, picture_height, 0.0f, 0.0f);
        set_uv(sprite, 8, 8, 0x2000, 0x1C00);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        if (self->unk9C4 != 0) {
            func_00224F80(dvt_send_read_value(D_005202F0[0], D_00520300[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f)), vec_set(0.0f, 0.0f, 0.0f, 0.0f), BY_VERSION(8, 7), 0xFA, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        } else {
            func_00224F80(dvt_send_read_value(D_00520310[0], D_00520320[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f)), vec_set(0.0f, 0.0f, 0.0f, 0.0f), BY_VERSION(7, 6), 0xFA, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        }
    }
}
