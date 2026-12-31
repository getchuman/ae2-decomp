#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "sprite.h"
#include "script_stack.h"
#include "matrix_stack.h"
#include "float_minmax.h"
#include "version.h"

Sprite *sprite_new(s32);
f32 float_cos(f32);
s32 texture_find_text(char *);

extern s128 D_003DD3C0[];
extern u32 D_003B20E4[];
extern f32 D_003E0230[];
extern VecUnion D_004D1AA0[];

/* A vector field of a sprite, written as a union. */
#define VEC(field) (((VecUnion *) &(field))->v)

/* The part of the picture, in pixels. */
static inline void set_part(Sprite *sprite, u16 x, u16 y, u16 width, u16 height) {
    sprite->unk80 = x << 4;
    sprite->unk82 = y << 4;
    sprite->unk84 = width << 4;
    sprite->unk86 = height << 4;
}

/* The vector with another w, as vec_with_w, but the operands of the first instruction are named in the other order. */
static inline s128 color_with_alpha(s128 v, f32 w) {
    s128 high;

    __asm__("ppacw %0,%2,%1" : "=r"(high) : "r"(v), "r"(w));
    high = prot3w(high);
    return pcpyld(high, v);
}

/* set_part with y already in sixteenths of a pixel. */
static inline void set_row(Sprite *sprite, u16 x, s32 row, u16 width, u16 height) {
    sprite->unk80 = x << 4;
    sprite->unk82 = row;
    sprite->unk84 = width << 4;
    sprite->unk86 = height << 4;
}

/* A number field of a sprite, set as set_vector sets a vector. matching device: written as plain stores, the European version keeps one more
   number in a register. */
static inline void set_float(f32 *to, f32 v) {
    *to = v;
}

/* matching device: the same as VEC, but as a function, which costs the compiler other temporary registers. */
static inline void set_vector(void *to, s128 v) {
    ((VecUnion *) to)->v = v;
}

/* Draws an aim. The names are guesses. */
void aim_draw(s32 kind, s128 place, s32 number, s32 blinks, s32 locked) {
    f32 part = D_003E0230[0];
    s32 picture;
    f32 size, x, y;
    s32 color, j, i;
    Sprite *sprite;
    s32 layer;
    f32 pi, angle, width, height, big;

    switch (kind) {
    case 0:
    default:
        size = 1.0f;
        x = 0.5f;
        y = 0.5f;
        picture = texture_find_text("2d_aim");
        color = 0;
        break;
    case 1: {
        f32 z;

        color = 2;
        place = mat_apply(D_003DD3C0, place);
        z = low_float(pcpyud_a0(place));
        if (z <= 300.0f) {
            return;
        }
        z = 1.0f / z;
        x = (low_float(place) * z + 1.0f) * 0.5f;
        y = (low_float(prot3w(place)) * z + 1.0f) * 0.5f;
        size = z * 1200.0f;
        part = 1.0f;
        picture = texture_find_text("2d_aim");
        break;
    }
    case 2:
    case 3:
        size = 1.0f;
        x = 0.5f;
        y = 0.5f;
        picture = texture_find_text("2d_aim_tank");
        color = 4;
        break;
    }
    if ((u32) kind < 2) {
        s32 left = kind == 0 ? 32 : 0;
        f32 wide = kind == 1 ? 1.5f : 1.0f;

        for (j = 0; j < 2; j++) {
            s128 color1, color2;

            color1 = j == 0 ? D_004D1AA0[color].v : vec_set(0.0f, 0.0f, 0.0f, 70.0f);
            color2 = j == 0 ? color_with_alpha(D_004D1AA0[color + ((number >> 3) & 1)].v, 110.0f) : vec_set(0.0f, 0.0f, 0.0f, 90.0f);
            if (j == 1) {
                x += 0.001f;
                y += 0.001f;
            }
            layer = 15 - j;
            big = part * 0.3f * size + size;
            angle = part * 0.0055555553f * 565.48664f;
            width = wide * 0.01f;
            height = big * 0.01f;
            pi = 3.14159253f;
            if (kind == 1) {
                angle = number * 2 * pi * 0.0055555553f;
            }
            for (i = 0; i < 16;) {
                if ((i & 3) != 0) {
                    sprite = sprite_new(0);

                    sprite->unk8 = layer;
                    sprite->unk4 = 1;
                    sprite->unkC = picture;
                    set_part(sprite, left, 0, 32, 64);
                    VEC(sprite->unk10) = vec_set(x, y, 0.0f, 0.0f);
                    set_colors(sprite, color1);
                    VEC(sprite->unk30) = vec_set(width, height, 0.0f, 0.0f);
                    VEC(sprite->unk50) = vec_set(0.5f, big + big + 3.0f, 0.0f, 0.0f);
                    sprite->unk88 = angle;
                    sprite->unk8C = 0.0f;
                }
                i++;
                angle = float_mod(angle + 0.39269901f, 6.2831851f);
            }
            if (locked == 0) {
                big = (1.7f - part * 0.7f) * size;
                width = big * 1.5f * (wide * 0.01f);
                height = big * 0.015f * wide;
                angle = part * 0.0055555553f * -565.48664f;
                for (i = 0; i < 16;) {
                    if ((i & 3) == 0) {
                        sprite = sprite_new(0);

                        sprite->unk8 = layer;
                        sprite->unk4 = 1;
                        sprite->unkC = picture;
                        set_part(sprite, left, 0, 32, 64);
                        VEC(sprite->unk10) = vec_set(x, y, 0.0f, 0.0f);
                        set_colors(sprite, color2);
                        VEC(sprite->unk30) = vec_set(width, height, 0.0f, 0.0f);
                        VEC(sprite->unk50) = vec_set(0.5f, big * 1.6f / wide + 1.0f, 0.0f, 0.0f);
                        sprite->unk88 = angle;
                        sprite->unk8C = 0.0f;
                    }
                    i++;
                    angle = float_mod(angle + 0.39269901f, 6.2831851f);
                }
            }
        }
        if (locked != 0) {
            f32 wave = float_cos((f32) (D_003B20A0.frame * 16 % 360) * 3.14159253f * 0.0055555553f - 1.5707963f);

            if (D_003B20A0.pause != 0) {
                wave = 1.0f;
            }
            sprite = sprite_new(0);
            sprite->unk4 = 1;
            sprite->unk8 = 16;
            sprite->unkC = texture_find_text("2d_cursor");
            set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, wave * 40.0f + 64.0f));
            set_part(sprite, 48, 0, 48, 48);
            VEC(sprite->unk10) = vec_set(x, y, 0.0f, 0.0f);
            VEC(sprite->unk30) = vec_set(big * 0.07f, big * EUROPE(0.079999984f, 0.07f), 0.0f, 0.0f);
            VEC(sprite->unk50) = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        }
    } else {
        u32 time = (D_003B20E4[0] >> 1) % 28;

        for (j = 0; j < 2; j++) {
            s32 k;
            s128 color1;

            color1 = j == 0 ? D_004D1AA0[color].v : vec_set(0.0f, 0.0f, 0.0f, 64.0f);
            if (j == 1) {
                x += 0.002f;
                y += 0.002f;
            }
            layer = 15 - j;
            if (blinks != 0 && (number & 7) < 3) {
                return;
            }
            angle = 0.0f;
            width = 0.05f;
            height = 0.09f;
            for (i = 0; i < 4; i++) {
                sprite = sprite_new(0);

                sprite->unk8 = layer;
                sprite->unk4 = 1;
                sprite->unkC = picture;
                set_part(sprite, 0, 0, 46, 64);
                VEC(sprite->unk10) = vec_set(x, y, 0.0f, 0.0f);
                set_colors(sprite, color1);
                VEC(sprite->unk30) = vec_set(width, height, 0.0f, 0.0f);
                VEC(sprite->unk50) = vec_set(0.5f, 1.2f, 0.0f, 0.0f);
                sprite->unk88 = angle;
                sprite->unk8C = 0.0f;
                angle += 1.57079602f;
            }
            if (kind != 3) {
                s32 frame = time + 1;
                s32 row;

                width = 0.02f;
                height = 0.07f;
                angle = 1.7453289e-05f;
                row = frame << 4;
                for (i = 0; i < 4; i++) {
                    for (k = -1; k < 2; k++) {
                        f32 left, top;

                        left = x;
                        if (i & 1) {
                            left += EUROPE(k * D_003B20A0.width_ratio * (height * 0.875f), k * height * D_003B20A0.width_ratio);
                        }
                        top = y;
                        if (!(i & 1)) {
                            top += k * height;
                        }
                        sprite = sprite_new(0);
                        sprite->unk8 = layer;
                        sprite->unk4 = 1;
                        sprite->unkC = picture;
                        set_row(sprite, 48, row, 16, 28);
                        set_vector(&sprite->unk10, vec_set(left, top, 0.0f, 0.0f));
                        set_colors(sprite, color1);
                        set_vector(&sprite->unk30, vec_set(width, height, 0.0f, 0.0f));
                        VEC(sprite->unk50) = vec_set(8.0f, 0.5f, 0.0f, 0.0f);
                        set_float(&sprite->unk88, angle);
                        set_float(&sprite->unk8C, 0.0f);
                    }
                    angle += 1.57079602f;
                }
            }
        }
    }
}
