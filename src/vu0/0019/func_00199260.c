#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "float_minmax.h"
#include "globals/D_0053C078.h"

s32 func_002C34B0(void);
s32 func_002C34A0(void);
s32 func_002861A8(s32);
Sprite *func_0018A3F8(s32);
s32 func_0034BE98(s32);
void func_0019A758(char *, s32, f32, f32, f32, f32, f32, s128, s32);
s32 sprintf(char *, const char *, ...);
extern s32 D_003DCFD0[];
extern s32 D_004F9CC8[];
extern const char D_00534668[], D_00534670[];
extern f32 D_00534678[];

static inline void set_uv(Sprite *sprite, s16 u, s16 v, s16 width, s16 height) {
    sprite->unk80 = u << 4;
    sprite->unk82 = v << 4;
    sprite->unk84 = width << 4;
    sprite->unk86 = height << 4;
}

/* Three lines with a number each. The one func_002C34B0 names is brighter; unk38 moves all of them sideways and unk28.. counts how long
 * each is shown. */
void func_00199260(void) {
    char text[16];
    s32 selected = func_002C34B0();
    s32 active;
    s32 i;
    f32 left;
    s32 *times;

    if (D_0053C078.unk34 == 0 && D_0053C078.unk38 >= 1.0f) {
        return;
    }
    active = D_0053C078.unk38 < 0.0001f;
    if (!(D_003B20A0.unk64 & 0x8000)) {
        if (D_0053C078.unk34 != 0) {
            D_0053C078.unk38 *= 0.6f;
        } else if (D_0053C078.shown == 0) {
            D_0053C078.unk38 = float_min(D_0053C078.unk38 + 0.1f, 1.0f);
        }
        if (D_003B20A0.unk64 == 0 && D_0053C078.unk34 > 0) {
            D_0053C078.unk34--;
        }
    }
    left = D_0053C078.unk38 * 0.2f + 0.8f;
    times = &D_0053C078.unk28;
    for (i = 0; i < 3; i++) {
        f32 x = left;
        f32 y = i * 0.075892851f + 0.385f;
        s32 blend = 0x44;
        s32 *kind = &D_003DCFD0[i];
        s32 count = func_002861A8(*kind);
        s32 time = *times;
        f32 grey;
        Sprite *sprite;
        s32 bright = 0x30;
        s128 shade;
        f32 aspect;

        if (i == selected) {
            bright = 0x80;
            if (func_002C34A0() == 5 && (time & 0x7F) == 0) {
                blend = 0x48;
            }
        }
        if (active && time < 15) {
            s32 rest = 15 - time;

            blend = 0x48;
            bright = 0xF0 - time * 12;
            x = left - rest * 0.0015f;
        }
        grey = bright;
        sprite = func_0018A3F8(0);
        sprite->unk4 = 1;
        sprite->unk8 = 8;
        sprite->unkC = func_0034BE98((s32)D_004F9CC8);
        set_uv(sprite, 0, i * 33, 80, 33);
        sprite->unk70 = blend;
        set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, grey));
        ((VecUnion *)&sprite->unk10)->v = vec_set(x, y, 0.0f, 0.0f);
        ((VecUnion *)&sprite->unk30)->v = vec_set(0.15625f, 0.07366071f, 0.0f, 0.0f);
        if (i == 0) {
            sprintf(text, D_00534668);
        } else {
            sprintf(text, D_00534670, int_clamp(count, 0, 99));
        }
        shade = vec_set(128.0f, 128.0f, 128.0f, grey);
        aspect = D_003B20A0.unkC4;
        func_0019A758(text, 2, x + (i == 0 ? aspect * 0.109999992f : aspect * 0.095f), y + 0.042f, 0.027f, 0.05f, D_00534678[0], shade, 9);
        if (active) {
            (*times)++;
        }
        times++;
    }
}
