#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "globals/D_003E0660.h"
#include "globals/D_0053C078.h"
#include "game.h"
#include "version.h"

f32 float_cos(f32);
Sprite *sprite_new(s32);
s32 texture_find_text(char *);
extern char D_004F9CE0[];

/* A size as the sprites want it. An inline function is an inference: the game loads the scaled height inside the loop. */
static inline s128 size_scaled(f32 x, f32 y) {
    x *= 1.25f;
    y *= 1.25f;
    return vec_set(x, y, 0.0f, 0.0f);
}

static inline f32 scaled(f32 whole, f32 part) {
    return whole * part;
}

/* Draws the bar in the corner of the screen and the picture at its end, which beats faster the shorter the bar is. */
void func_00199F50(void) {
    f32 x = 1.0f - D_003B20A0.width_ratio * 0.28125f * 1.25f;
    f32 y = 0.8928571f;
    f32 light, part, high, wide;
    u32 frame;
    f32 amount, turn, angle, glow, red, right, low, beat;
    Sprite *sprite;
    s32 image, i, kind, small, row, column;

    if (D_0053C078.unk48 != 0) {
        y -= (1.0f - D_0053C078.slide) * 0.14000005f;
    }
    light = float_min(D_0053C078.time * 0.1f, 1.0f);
    if (D_003B20A0.pause != 0) {
        light = 1.0f;
    } else if (D_0053C078.unk64 < 0.2f) {
        s32 period = D_0053C078.unk64 < 0.1f ? 0x10 : 0x20;

        light = float_cos(D_0053C078.time % period * 6.2831851f / period - 1.5707963f) * 0.5f + 0.5f;
    }
    image = texture_find_text(D_004F9CE0);
    for (i = 0; i < 3; i++) {
        f32 left = x;
        f32 length = 0.25f;

        sprite = sprite_new(0);
        sprite->unk4 = 1;
        set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, light * 128.0f));
        sprite->unk8 = i + 0x13;
        if (i == 0) {
            sprite->unk80 = 0;
            sprite->unk82 = 0;
            sprite->unk84 = 0x800;
            sprite->unk86 = 0x100;
            sprite->unkC = image;
        } else if (i == 1) {
            s32 whole = 0x700;

            sprite->unk86 = 0x100;
            sprite->unkC = image;
            sprite->unk82 = 0x100;
            sprite->unk84 = whole;
            sprite->unk80 = 0x80;
            sprite->unk84 = (u32) scaled(D_0053C078.unk64, whole);
            left = x + D_003B20A0.width_ratio * 0.01953125f;
            length = D_0053C078.unk64 * 0.21875f;
        } else if (i == 2) {
            sprite->unk86 = 0x100;
            sprite->unk80 = 0;
            sprite->unk82 = 0x200;
            sprite->unk84 = 0x800;
            sprite->unkC = image;
        }
        sprite->unk86 += 8;
        ((VecUnion *) &sprite->unk10)->v = vec_set(left, y, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk30)->v = size_scaled(length, EUROPE(0.032857139f, 0x1.d70a3ep-6f));
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    }
    part = D_0053C078.unk64;
    right = x + (part * 0.21875f + 0.015625f) * 1.25f * D_003B20A0.width_ratio;
    low = y - (8.0f / SCREEN_HEIGHT);
    beat = float_min(D_0053C078.time * 0.2f, 1.0f) * 0.7f + 0.3f;
    wide = beat * 0.0625f;
    high = beat * (32.0f / SCREEN_HEIGHT);
    kind = 0;
    if (part <= 0.6f) {
        kind = 2;
        if (part > 0.2f) {
            kind = 1;
        }
    }
    small = D_003E0660.unk4 >= 3;
    if (kind == 1) {
        amount = 0.08f;
        frame = D_003B20A0.frame;
        turn = frame * 5 % 360;
    } else if (kind == 2) {
        amount = 0.15f;
        frame = D_003B20A0.frame;
        turn = frame * 12 % 360;
    } else {
        amount = 0.04f;
        frame = D_003B20A0.frame;
        turn = frame * 3 % 360;
    }
    angle = turn * 3.1415926f * 0.0055555553f - 1.5707963f;
    wide *= amount * float_cos(angle) + 1.0f;
    high *= amount * float_cos(angle) + 1.0f;
    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk8 = 0x19;
    sprite->unkC = image;
    sprite->unk80 = 0;
    sprite->unk82 = 0x300;
    sprite->unk84 = 0x200;
    sprite->unk86 = 0x270;
    glow = float_cos(angle) * 32.0f + 64.0f;
    if (kind != 2) {
        red = 128.0f;
    } else {
        red = glow + 128.0f;
    }
    set_colors(sprite, vec_set(red, 128.0f, 128.0f, 96.0f));
    ((VecUnion *) &sprite->unk10)->v = vec_set(right, low - (1.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk30)->v = vec_set(wide * 1.4f * D_003B20A0.width_ratio, high * 1.7f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.7f, 0.0f, 0.0f);
    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk8 = 0x1A;
    column = kind * 0x200 + 0x101F8;
    row = small * 0x20 + 0x30;
    sprite->unkC = image;
    sprite->unk82 = row * 16;
    sprite->unk84 = 0x200;
    sprite->unk86 = 0x200;
    sprite->unk80 = column;
    set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    ((VecUnion *) &sprite->unk10)->v = vec_set(right, low, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk30)->v = vec_set(wide * D_003B20A0.width_ratio, high, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 1.0f, 0.0f, 0.0f);
}
