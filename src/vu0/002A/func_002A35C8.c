#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "matrix_stack.h"
#include "script_stack.h"
#include "sprite.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x10];
    s128 position; /* 0x10 */
} Place;

typedef struct {
    u8 unk0[0x8A0];
    s128 position;      /* 0x08A0 */
    u8 unk8B0[0x264];
    s32 view;           /* 0x0B14 */
    u8 unkB18[0x4E0];
    s32 targets[8];     /* 0x0FF8 */
    s32 count;          /* 0x1018 */
    s8 locked;          /* 0x101C */
    s8 sounded;         /* 0x101D */
    s8 unk101E[2];
    s32 mode;           /* 0x1020 */
    f32 fade;           /* 0x1024 */
    f32 aim;            /* 0x1028 */
    s32 hold;           /* 0x102C */
    f32 pitch;          /* 0x1030 */
    f32 first_x;        /* 0x1034 */
    f32 first_y;        /* 0x1038 */
    f32 cross_x;        /* 0x103C */
    f32 cross_y;        /* 0x1040 */
    f32 from_x;         /* 0x1044 */
    f32 from_y;         /* 0x1048 */
    f32 speed_x;        /* 0x104C */
    f32 speed_y;        /* 0x1050 */
    u8 unk1054[0x24];
    s32 voice;          /* 0x1078 */
} Player;

Sprite *func_0018A3F8(s32);
f32 func_001A2C40(f32);
s32 func_001B79C0(s32);
void func_001B7AF0(s32);
void func_001B7CE0(s32, f32);
s32 func_001C57B8(s32);
Place *func_001DA978(s32);
s128 func_0026FB20(s32);
s128 func_0026FB60(s32);
s32 func_002711C0(void);
void func_0028DFD0(s32, s128, s32, s32, s32);
s32 func_0034BE98(void *);

extern s128 D_003DD3C0[];
extern char D_0051F1C0[], D_0051F1D0[], D_0051F1E0[];

/* The cosine of an angle by the sine. */
static inline f32 cosine(f32 angle) {
    return func_001A2C40(angle - 1.5707963f);
}

/* A vector that points up. */
static inline s128 vec_up(f32 height) {
    s128 v = 0;

    v = vec_with_y(v, height);
    return v;
}

/* The place of a target, a little higher. */
static inline s128 place_above(s32 target, f32 height) {
    return vec_add(func_001DA978(target)->position, vec_up(height));
}

/* From -1..1 to 0..1, with some room on both sides. */
static inline f32 to_screen(f32 x) {
    return float_clamp(x * 0.5f + 0.5f, -2.0f, 2.0f);
}

/* How large something at the depth z is on the screen. */
static inline f32 size_at(f32 z, f32 low, f32 high) {
    return float_clamp(4096.0f / z, low, high);
}

void func_002A35C8(Player *player) {
    if (D_003B20A0.unk64 == 0 && func_002711C0() != 0) {
        s128 color;
        s128 shade;
        Sprite *sprite;
        Sprite *lines;

        color = vec_set(30.0f, 40.0f, 90.0f, (player->aim * player->locked * 70.0f + 20.0f) * (1.0f - player->fade));
        sprite = func_0018A3F8(0);
        sprite->unk4 = 1;
        sprite->unk8 = 5;
        sprite->unkC = -1;
        sprite->unk70 = 0x44;
        set_colors(sprite, color);
        ((VecUnion *) &sprite->unk10)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk30)->v = vec_set(1.0f / D_003B20A0.unkC4, 1.0f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        shade = vec_set(30.0f, 50.0f, 110.0f, cosine((f32) (D_003B20A0.unk44 * 2 % 360) * 3.1415926f * 0.0055555553f) * 16.0f + 32.0f);
        lines = func_0018A3F8(2);
        set_colors(lines, shade);
        sprite->unk8 = 7;
        lines->unk4 = 1;
        if (player->view != 5) {
            s128 eye = func_0026FB20(-1);
            s128 ahead = func_0026FB60(-1);

            func_0028DFD0(3, vec_add_xyz(vec_add(player->position, vec_with_y((s128) 0, 16.249999f)),
                                         vec_with_length(vec_sub(ahead, eye), 100.0f)),
                          D_003B20A0.unk44, player->hold, 0);
        }
        if (player->mode >= 2 && player->count > 0) {
            s32 i;
            s32 seen;
            s32 centred;
            f32 wave = cosine((f32) (D_003B20A0.unk44 * 4 % 360) * 3.1415926f * 0.0055555553f);
            f32 slow = cosine((f32) ((D_003B20A0.unk44 * 2 + 130) % 360) * 3.1415926f * 0.0055555553f);

            seen = 0;
            centred = 0;
            for (i = 0; i < player->count; i++) {
                VecUnion at;
                f32 aim = player->aim;
                s32 target = func_001C57B8(player->targets[i]);
                f32 far;
                f32 size;

                if (target == 0) {
                    continue;
                }
                at.v = mat_apply(D_003DD3C0, place_above(target, 5.0f));
                if (at.f[2] <= 0.0f) {
                    continue;
                }
                far = at.f[2];
                size = size_at(far, 0.1f, 6.0f);
                at.v = vec_scale(at.v, 1.0f / at.f[3]);
                at.f[0] = to_screen(at.f[0]);
                at.f[1] = to_screen(at.f[1]);
                if (i == 0) {
                    player->first_x = at.f[0];
                    player->first_y = at.f[1];
                }
                if (at.f[0] > 0.0f && at.f[0] < 1.0f && at.f[1] > 0.0f && at.f[1] < 1.0f) {
                    seen = 1;
                }
                if (float_abs(0.5f - at.f[0]) < 0.1f && float_abs(0.5f - at.f[1]) < 0.1f) {
                    centred = 1; /* nothing reads it, but the game has the comparisons */
                }
                if (player->locked) {
                    sprite = func_0018A3F8(0);
                    sprite->unk8 = 10;
                    sprite->unk4 = 1;
                    sprite->unkC = func_0034BE98(D_0051F1C0);
                    sprite->unk70 = 0x48;
                    set_colors(sprite, vec_set(106.0f, 210.0f, 112.0f, aim * 50.0f));
                    ((VecUnion *) &sprite->unk10)->v = vec_set(at.f[0], at.f[1], 0.0f, 0.0f);
                    sprite->unk80 = 0;
                    sprite->unk82 = 0;
                    sprite->unk84 = 0x400;
                    sprite->unk86 = 0x400;
                    ((VecUnion *) &sprite->unk30)->v = vec_set((wave * 0.04f + 0.1f) * size, (wave * 0.05f + 0.13f) * size, 0.0f, 0.0f);
                    ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
                    sprite = func_0018A3F8(0);
                    sprite->unk8 = 12;
                    sprite->unk4 = 1;
                    sprite->unkC = func_0034BE98(D_0051F1D0);
                    sprite->unk70 = 0x48;
                    set_colors(sprite, vec_set(106.0f, 210.0f, 112.0f, (wave * 8.0f + 50.0f) * aim));
                    ((VecUnion *) &sprite->unk10)->v = vec_set(at.f[0], at.f[1], 0.0f, 0.0f);
                    sprite->unk80 = 0;
                    sprite->unk82 = 0;
                    sprite->unk84 = 0x400;
                    sprite->unk86 = 0x400;
                    ((VecUnion *) &sprite->unk30)->v = vec_set((slow * 0.1f + 0.2f) * size, (slow * 0.13f + 0.26f) * size, 0.0f, 0.0f);
                    ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
                }
                if (player->aim > 0.0f) {
                    f32 level = float_clamp(far * 0.0001f, 0.1f, 1.0f);
                    f32 blink = cosine((f32) (D_003B20A0.unk44 * 20) * 0.0055555553f * ((1.0f - level) * 3.1415926f)) * 0.5f + 0.5f;
                    f32 pitch = (1.0f - level) * 0.7f + 0.8f;
                    f32 width;
                    VecUnion shade;

                    if (player->pitch >= 0.0f) {
                        player->pitch = player->pitch * 0.8f + pitch * 0.2f;
                    } else {
                        player->pitch = pitch;
                    }
                    shade.v = vec_set(86.0f, 100.0f, 182.0f, 0.0f);
                    if (seen) {
                        f32 part = float_min(player->aim * player->speed_x, 1.0f);

                        player->cross_x = player->from_x * (1.0f - part) + at.f[0] * part;
                        part = float_min(player->aim * player->speed_y, 1.0f);
                        player->cross_y = player->from_y * (1.0f - part) + at.f[1] * part;
                    } else {
                        player->cross_x = player->cross_x * 0.8f + at.f[0] * 0.2f;
                        player->cross_y = player->cross_y * 0.8f + at.f[1] * 0.2f;
                    }
                    width = 0.06f;
                    if (seen) {
                        width += (1.0f - player->aim) * 0.3f;
                    }
                    shade.f[3] = blink * 50.0f;
                    if (player->aim > 0.9f && (D_003B20A0.unk44 & 8)) {
                        shade.v = vec_set(240.0f, 50.0f, 0.0f, blink * 128.0f);
                    }
                    sprite = func_0018A3F8(0);
                    sprite->unk8 = 9;
                    sprite->unk4 = 1;
                    sprite->unkC = func_0034BE98(D_0051F1E0);
                    sprite->unk70 = 0x48;
                    set_colors(sprite, shade.v);
                    ((VecUnion *) &sprite->unk10)->v = vec_set(player->cross_x, 0.5f, 0.0f, 0.0f);
                    sprite->unk80 = 0;
                    sprite->unk82 = 0;
                    sprite->unk84 = 0x200;
                    sprite->unk86 = 0x200;
                    ((VecUnion *) &sprite->unk30)->v = vec_set(1.0f, width, 0.0f, 0.0f);
                    ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
                    sprite->unk88 = 1.5707961f;
                    sprite->unk8C = 0.0f;
                    sprite = func_0018A3F8(0);
                    sprite->unk8 = 9;
                    sprite->unk4 = 1;
                    sprite->unkC = func_0034BE98(D_0051F1E0);
                    sprite->unk70 = 0x48;
                    set_colors(sprite, shade.v);
                    ((VecUnion *) &sprite->unk10)->v = vec_set(0.5f, player->cross_y, 0.0f, 0.0f);
                    sprite->unk80 = 0;
                    sprite->unk82 = 0;
                    sprite->unk84 = 0x200;
                    sprite->unk86 = 0x200;
                    ((VecUnion *) &sprite->unk30)->v = vec_set(1.0f / D_003B20A0.unkC4, width, 0.0f, 0.0f);
                    ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
                    if (player->hold > 0 && player->hold < 20) {
                        f32 left = 1.0f - player->hold * 0.05f;

                        sprite = func_0018A3F8(0);
                        sprite->unk4 = 1;
                        sprite->unk8 = 10;
                        sprite->unkC = func_0034BE98(D_0051F1D0);
                        sprite->unk70 = 0x48;
                        set_colors(sprite, vec_set(240.0f, 140.0f, 128.0f, left * 90.0f));
                        ((VecUnion *) &sprite->unk10)->v = vec_set(player->cross_x, player->cross_y, 0.0f, 0.0f);
                        sprite->unk80 = 0;
                        sprite->unk82 = 0;
                        sprite->unk84 = 0x400;
                        sprite->unk86 = 0x400;
                        ((VecUnion *) &sprite->unk30)->v = vec_set(left, left, 0.0f, 0.0f);
                        ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
                    }
                }
            }
            if (seen) {
                if (player->aim == 0.0f) {
                    player->aim = 0.001f;
                    player->cross_x = player->from_x = random_below(2);
                    player->cross_y = player->from_y = random_below(2);
                    player->speed_x = random_unit() * 2.0f + 1.0f;
                    player->speed_y = random_unit() * 2.0f + 1.0f;
                } else {
                    player->aim = float_min(player->aim * 1.01f + 0.02f, 1.0f);
                    if (player->aim > 0.9f && player->sounded == 0 && player->locked) {
                        player->sounded = 1;
                        func_001B79C0(0x27);
                    }
                }
                if (player->voice < 0) {
                    player->voice = func_001B79C0(0x821);
                }
                func_001B7CE0(player->voice, player->pitch);
            } else {
                player->aim -= 0.05f;
                if (player->aim < 0.0f) {
                    player->aim = 0.0f;
                }
                func_001B7AF0(player->voice);
                player->voice = -1;
                player->sounded = 0;
            }
            if (player->locked && player->aim >= 0.9f) {
                player->hold++;
            } else {
                player->hold = 0;
            }
        }
    }
}
