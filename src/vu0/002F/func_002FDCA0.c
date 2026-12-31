#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "sprite.h"
#include "game.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[0x864];
    f32 opacity;      /* 0x864 */
    f32 position;     /* 0x868 */
    s32 state;        /* 0x86C */
    s128 texture;     /* 0x870 */
} Panorama;

typedef struct {
    u8 pad0[0x730];
    Panorama *panorama; /* 0x730 */
    u8 pad734[0x28C];
    f32 unk9C0;
} Scene;

typedef struct {
    u8 pad0[0xC4];
    f32 unkC4;
} ScreenState;

Sprite *sprite_new(s32);
s32 texture_find(s128);

static inline void set_ends(Sprite *sprite, s128 from, s128 to) {
    ((VecUnion *) &sprite->unk10)->v = from;
    ((VecUnion *) &sprite->unk20)->v = to;
}

static inline void set_uv(Sprite *sprite, u16 u, u16 v, u16 width, u16 height) {
    sprite->unk7C = 1;
    sprite->unk80 = u;
    sprite->unk82 = v;
    sprite->unk84 = width;
    sprite->unk86 = height;
}

/* Draws a picture that slides past: a bar at the top and one at the bottom, then twice three strips, one below the other.
   The outer strips fade towards their far edge. */
void func_002FDCA0(Scene *self) {
    Panorama *panorama = self->panorama;
    Sprite *sprite;
    s32 i;
    s32 alpha, white, clear, grey, faded;
    f32 position;

    if (panorama->state == 0) {
        return;
    }
    if (panorama->state == 1) {
        return;
    }
    if (self->unk9C0 >= BY_VERSION(0.95f, 0.99995f)) {
        return;
    }
    alpha = (s32) (panorama->opacity * 128.0f) << 24;
    faded = 0x808080;
    grey = alpha | faded;
    clear = 0xFFFFFF;
    white = alpha | clear;

    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk8 = 1;
    sprite->unk70 = 0x46;
    sprite->unkC = -1;
    sprite->color[0] = white;
    sprite->color[1] = white;
    sprite->color[2] = clear;
    sprite->color[3] = clear;
    ((VecUnion *) &sprite->unk10)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk30)->v = vec_set(1.0f / ((ScreenState *) &D_003B20A0)->unkC4, 0.3f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);

    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk8 = 1;
    sprite->unk70 = 0x46;
    sprite->unkC = -1;
    sprite->color[0] = clear;
    sprite->color[1] = clear;
    sprite->color[2] = white;
    sprite->color[3] = white;
    ((VecUnion *) &sprite->unk10)->v = vec_set(0.0f, 0.7f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk30)->v = vec_set(1.0f / ((ScreenState *) &D_003B20A0)->unkC4, 0.3f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);

    position = panorama->position;
    for (i = 0; i < 2; i++) {
        f32 left, right;
        f32 y;

        if (i == 0) {
            left = (position - 1.0f) * 2.0f;
        } else if (position - 1.0f <= 0.0f) {
            left = position * 2.0f;
        } else {
            left = (position - 2.0f) * 2.0f;
        }
        right = left + 2.0f;

        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 2;
        sprite->unkC = texture_find(self->panorama->texture);
        sprite->color[0] = faded;
        sprite->color[1] = faded;
        sprite->color[2] = grey;
        sprite->color[3] = grey;
        y = 0.22499999f;
        set_ends(sprite, vec_set(left, y, right, y), vec_set(left, y + 0.15f, right, y + 0.15f));
        set_uv(sprite, i * 0x2000, 0, 0x2000, 0x400);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        y += 0.15f;

        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 2;
        sprite->unkC = texture_find(self->panorama->texture);
        sprite->color[0] = grey;
        sprite->color[1] = grey;
        sprite->color[2] = grey;
        sprite->color[3] = grey;
        set_ends(sprite, vec_set(left, y, right, y), vec_set(left, y + 0.3f, right, y + 0.3f));
        set_uv(sprite, i * 0x2000, 0x400, 0x2000, 0x800);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        y += 0.3f;

        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 2;
        sprite->unkC = texture_find(self->panorama->texture);
        sprite->color[0] = grey;
        sprite->color[1] = grey;
        sprite->color[2] = faded;
        sprite->color[3] = faded;
        set_ends(sprite, vec_set(left, y, right, y), vec_set(left, y + 0.15f, right, y + 0.15f));
        set_uv(sprite, i * 0x2000, 0xC00, 0x2000, 0x400);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    }
}
