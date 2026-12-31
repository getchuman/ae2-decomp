#include "common.h"
#include "version.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"

/* A part of a picture. The names are guesses. */
typedef struct {
    s32 image;
    u16 u, v, width, height;
} Icon;

Sprite *sprite_new(s32);
void *func_00224510(u32);
s128 pixels_to_window(s32, s32);
s32 texture_find_text(s32);
extern Icon D_003EFA60[], D_003EFA84[], D_003EFA90[], D_003EFAA8[], D_003EFACC[], D_003EFAF0[], D_003EFAFC[], D_003EFB08[], D_003EFB14[], D_003EFB20[], D_003EFB2C[];
extern Icon D_003F0318[], D_003F0328[], D_003F0338[], D_003F0348[];

static inline void set_part(Sprite *sprite, s32 u, s32 v, s32 width, s32 height) {
    sprite->unk80 = u * 16;
    sprite->unk82 = v * 16;
    sprite->unk84 = width * 16;
    sprite->unk86 = height * 16;
}

static inline void set_image(Sprite *sprite, s32 first, s32 layer, s32 image) {
    sprite->unk4 = first;
    sprite->unk8 = layer;
    sprite->unkC = texture_find_text(image);
}

/* Draws an icon, with a shadow if it should have one. */
s32 func_00224820(s128 at, s128 scale, s32 kind, s32 layer, f32 turn, s128 color, u16 shadow) {
    VecUnion place, size;
    Icon *icon = 0;
    s32 shift = 0;
    u32 step = D_003B20A0.frame / 5 % 3;
    Sprite *sprite;

    place.v = at;
    size.v = scale;
    switch (kind) {
    case 0x1B ... 0x2A:
    case 0x2C ... 0x3F:
    case 0x41:
    case 0x43:
    case BY_VERSION(0x51, 0x50):
    case BY_VERSION(0x5A, 0x59) ... BY_VERSION(0x6B, 0x6A):
    case BY_VERSION(0x74, 0x73) ... BY_VERSION(0x86, 0x85):
        icon = (Icon *) func_00224510(kind);
        if (kind == 0x1F) {
            s32 n = (D_003B20A0.frame >> 2) % 10;

            if (n >= 6) {
                n = 6;
            }
            shift = n % 3 * 24;
        }
        break;
    case 0:
        icon = &D_003EFA60[step];
        break;
    case 1:
        icon = &D_003EFA84[step];
        break;
    case 2:
        icon = &D_003EFAA8[step];
        break;
    case 3:
        icon = &D_003EFACC[step];
        break;
    case 4:
        icon = D_003EFAF0;
        break;
    case 5:
        icon = D_003EFAFC;
        break;
    case 6:
        icon = D_003EFB08;
        break;
    case 7:
        icon = D_003EFB14;
        break;
    case 9:
        icon = D_003EFB20;
        break;
    case 10:
        icon = D_003EFB2C;
        break;
    case 8:
        icon = (Icon *) func_00224510(8);
        break;
    case 11:
        icon = D_003F0318;
        break;
    case 12:
        icon = D_003F0328;
        break;
    case 13:
        icon = D_003F0338;
        break;
    case 0x1A:
        icon = D_003F0348;
        break;
    }
    if ((u32) (kind - 0xE) < 0xC) {
        icon = &D_003EFA90[kind];
    }
    switch (kind) {
    case 4:
    case 5:
        if ((D_003B20A0.frame & 0x1F) == 0) {
            color = vec_set(255.0f, 255.0f, 255.0f, 255.0f);
        }
        break;
    case 11:
    case 12:
    case 13:
        if (((D_003B20A0.frame + 10) & 0x1F) == 0) {
            color = vec_set(255.0f, 255.0f, 255.0f, 255.0f);
        }
        shadow = 0;
        break;
    }
    sprite = sprite_new(0);
    set_image(sprite, 1, layer, icon->image);
    set_part(sprite, icon->u + shift, icon->v, icon->width, icon->height);
    set_colors(sprite, color);
    ((VecUnion *) &sprite->unk10)->v = vec_set(place.f[0], place.f[1], 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk30)->v = vec_set(icon->width * 0.001953125f, icon->height * (1.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk40)->v = vec_set(size.f[0], size.f[1], 0.0f, 0.0f);
    sprite->unk88 = turn;
    sprite->unk8C = 0.0f;
    if (shadow == 1) {
        Sprite *copy = sprite_new(0);
        VecUnion offset, light;

        *copy = *sprite;
        if (kind == BY_VERSION(0x7D, 0x7C) || kind == 8 || kind == BY_VERSION(0x81, 0x80)) {
            offset.v = pixels_to_window(5, 5);
        } else if ((u32) (kind - 0x2C) < 7) {
            offset.v = pixels_to_window(2, 2);
        } else {
            offset.v = pixels_to_window(2, 2);
        }
        copy->unk4 = 1;
        ((VecUnion *) &copy->unk10)->v = vec_set(place.f[0] + offset.f[0], place.f[1] + offset.f[1], 0.0f, 0.0f);
        copy->unk8 = sprite->unk8 - 2;
        light.v = color;
        set_colors(copy, vec_set(0.0f, 0.0f, 0.0f, light.f[3] * 60.0f * 0.0078125f));
    }
    return (s32) sprite;
}
