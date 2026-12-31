#include "common.h"
#include "version.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"

/* What the function shows of the title's state. The names are guesses. */
typedef struct {
    s32 unk0;
    s32 state;                 /* 0x4 */
    s32 last_state;            /* 0x8 */
    s32 unkC;
    s32 time;                  /* 0x10 */
    s32 unk14;
    f32 unk18;
} Title;

#define VEC(field) (*(VecUnion *) &(field))

f32 float_cos(f32);
s32 pcm_is_playing(void);
extern Title D_0054A8D0[];
extern Sprite *D_0054A960[];
extern f32 D_003EC3D8[];
extern s8 D_00534F14;
extern f32 D_00536490, D_00536494, D_00536498, D_0053649C, D_005364A0;
extern s32 D_005364A4, D_005364A8;

static inline void set_part(Sprite *sprite, s32 u, s32 v, s32 width, s32 height) {
    sprite->unk80 = u << 4;
    sprite->unk82 = v << 4;
    sprite->unk84 = width << 4;
    sprite->unk86 = height << 4;
}

static inline void set_center(Sprite *sprite, f32 x, f32 y) {
    VEC(sprite->unk50).v = vec_set(x, y, 0.0f, 0.0f);
}

static inline void set_size(Sprite *sprite, f32 x, f32 y) {
    VEC(sprite->unk30).v = vec_set(x, y, 0.0f, 0.0f);
}

static inline void set_place(Sprite *sprite, f32 x, f32 y) {
    VEC(sprite->unk10).v = vec_set(x, y, 0.0f, 0.0f);
}

static inline void set_turn(Sprite *sprite, f32 x, f32 y) {
    sprite->unk88 = x;
    sprite->unk8C = y;
}

/* The logo of the title: it comes in, swings, grows, and from time to time trembles; four copies follow it. */
void func_001C0940(void) {
    f32 wide, high, light;
    s32 limit;
    s32 i;

    if (D_0054A8D0[0].state == 4) {
        return;
    }
    limit = D_0054A8D0[0].unk0 == 1 ? FRAMES(42) : FRAMES(20);
    if (D_0054A8D0[0].state != 7 && pcm_is_playing() == 0) {
        if (D_0054A8D0[0].time < limit) {
            D_0054A8D0[0].time = 1;
            return;
        }
    } else if (D_0054A8D0[0].time < limit) {
        return;
    }
    if (D_0054A8D0[0].time == limit) {
        D_00534F14 = 0;
    }
    if (D_0054A8D0[0].state != 1 && D_0054A8D0[0].time < FRAMES(300)) {
        D_0054A8D0[0].time = FRAMES(300);
        D_005364A0 = 1.0f;
        D_005364A4 = FRAMES(10);
        D_005364A8 = FRAMES(10);
        D_00534F14 = 20;
        return;
    }
    wide = 1.0f;
    high = 1.0f;
    D_00536490 = 0.5f;
    switch (D_00534F14) {
    case 0:
        D_00536494 = 0.0f;
        D_00536498 = 0.0f;
        D_005364A0 = 0.0f;
        D_00534F14 = 1;
        break;
    case 1:
        D_00536494 += 0.2f;
        if (D_00536494 >= 1.0f) {
            D_00536494 = 1.0f;
            D_00534F14++;
            D_0053649C = 0.0f;
        }
        break;
    case 2: {
        f32 wave = float_cos(D_0053649C - 1.5707963f);

        wide += wave * 0.02f;
        high = 0.9f - wave * 0.4f;
        D_0053649C += 0.5235987f;
        if (D_0053649C > 3.1415921f) {
            D_005364A4 = FRAMES(30);
            D_005364A8 = FRAMES(30);
            D_00534F14++;
            high = 1.0f;
            D_0053649C = 0.0f;
        }
        break;
    }
    case 3:
        D_005364A4--;
        if (D_005364A4 <= 0) {
            D_005364A4 = FRAMES(25);
            D_005364A8 = FRAMES(25);
            D_00534F14 = BY_VERSION(99, 10);
        } else {
            f32 wave = float_cos(D_0053649C - 1.5707963f) * ((f32) D_005364A4 / D_005364A8);

            wide += wave * 0.03f;
            high -= wave * 0.05f;
            D_0053649C = float_mod(D_0053649C + 0.5235987f, 6.2831851f);
        }
        break;
    case 10:
        D_00536498 = float_cos(D_005364A4 * 3.1415926f / D_005364A8 - 1.5707963f) * -0.3490658f;
        D_00536490 += D_00536498 * 0.06f;
        D_005364A4--;
        if (D_005364A4 <= 0) {
            D_005364A4 = FRAMES(20);
            D_00534F14++;
        }
        break;
    case 11:
        D_00536498 += 0.008726646f;
        D_005364A4--;
        if (D_005364A4 <= 0) {
            D_005364A4 = FRAMES(15);
            D_005364A8 = FRAMES(15);
            D_00534F14++;
        }
        break;
    case 12: {
        f32 wave = float_cos(D_005364A4 * 3.1415926f / D_005364A8 - 1.5707963f);

        D_00536498 = wave * 0.3490658f + 0.13962633f;
        D_00536490 += D_00536498 * 0.05f;
        D_00536494 += 0.010f;
        D_005364A0 += 0.03f;
        D_005364A4--;
        if (D_005364A4 <= 0) {
            D_005364A4 = FRAMES(10);
            D_00534F14++;
        }
        break;
    }
    case 13:
        D_00536498 += -0.008726646f;
        D_005364A4--;
        if (D_005364A4 <= 0) {
            D_005364A4 = FRAMES(15);
            D_005364A8 = FRAMES(15);
            D_00534F14++;
        }
        break;
    case 14: {
        f32 wave = float_cos(D_005364A4 * 3.1415926f / D_005364A8 - 1.5707963f);

        D_00536498 = wave * -0.3490658f + -0.034906582f;
        D_00536490 += D_00536498 * 0.05f;
        D_00536494 += 0.02f;
        D_005364A0 += 0.06f;
        D_005364A4--;
        if (D_005364A4 <= 0) {
            D_005364A4 = FRAMES(10);
            D_00534F14++;
        }
        break;
    }
    case 15:
        D_00536498 += 0.008726646f;
        D_005364A4--;
        if (D_005364A4 <= 0) {
            D_005364A4 = FRAMES(23);
            D_005364A8 = FRAMES(23);
            D_00534F14++;
        }
        break;
    case 16: {
        f32 wave = float_cos(D_005364A4 * 3.1415926f / D_005364A8 - 1.5707963f);

        D_00536498 = wave * 0.5235987f + 0.13962633f;
        D_00536490 += D_00536498 * 0.05f;
        D_00536494 += 0.04f;
        D_005364A0 += 0.15f;
        D_005364A4--;
        if (D_005364A4 <= 0) {
            D_005364A4 = FRAMES(20);
            D_005364A8 = FRAMES(20);
            D_00534F14 = 20;
        }
        break;
    }
    case 20: {
        f32 rest = (f32) D_005364A4 / D_005364A8;

        wide = 3.0f - rest * 2.0f;
        high = rest * 0.6f + 0.10f;
        D_00536498 *= 0.9f;
        D_00536494 = 1.0f;
        D_005364A0 *= 0.8f;
        D_005364A4--;
        if (D_005364A4 <= 0) {
            D_005364A4 = FRAMES(30);
            D_005364A8 = FRAMES(30);
            D_00534F14 = 30;
        }
        break;
    }
    case 30:
        D_005364A4--;
        if (D_005364A4 <= 0) {
            D_00534F14 = 99;
        } else {
            f32 rest = (f32) D_005364A4 / D_005364A8;
            f32 slow;
            f32 wave;

            wave = float_cos(D_0053649C - 1.5707963f) * rest;
            slow = float_cos(D_0053649C * 0.5f - 1.5707963f) * rest;
            wide += wave * 0.09f;
            high -= wave * 0.04f;
            D_0053649C = float_mod(D_0053649C + 0.5235987f, 6.2831851f);
            D_00536490 = 0.5f;
            D_00536494 = 1.0f;
            D_00536498 = slow * -0.08726645f;
            D_005364A0 = 0.0f;
        }
        break;
    case 99:
        wide = high = 1.0f;
        D_00536490 = 0.5f;
        D_00536494 = 1.0f;
        D_00536498 = 0.0f;
        D_005364A0 = 0.0f;
        if (D_003B20A0.frame % 300 == 0 && random_unit() < 0.4f) {
            D_005364A4 = FRAMES(30);
            D_005364A8 = FRAMES(30);
            D_00534F14 = 30;
        }
        break;
    }
    light = 1.0f;
    if (D_0054A8D0[0].state == 5 || D_0054A8D0[0].state == 3 || D_0054A8D0[0].state == 6 ||
        (D_0054A8D0[0].state == 7 && D_0054A8D0[0].last_state == 3)) {
        light = 0.0f;
    }
    for (i = 4; i > 0; i--) {
        *D_0054A960[i] = *D_0054A960[i - 1];
    }
    {
        s32 moves = D_00534F14 >= 12 && D_00534F14 <= 30;

        for (i = 0; i < 5; i++) {
            f32 alpha;

            if (moves) {
                alpha = D_003EC3D8[i];
            } else {
                alpha = i == 0 ? 128.0f : 0.0f;
            }
            set_colors(D_0054A960[i], vec_set(128.0f, 128.0f, 128.0f, alpha * light));
        }
    }
    set_center(D_0054A960[0], 0.5f, 0.6f);
    set_part(D_0054A960[0], 0, 0, 0x200, 0x100);
    set_size(D_0054A960[0], wide + D_005364A0, US_ONLY((high + D_005364A0) * 0.57142854f * 1.0666667f, (high + D_005364A0) * EUROPE(0.57142854f, 0.5f)));
    set_place(D_0054A960[0], D_00536490, VEC(D_0054A960[0]->unk50).f[1] * 0.57142854f + 0.035714284f - (1.0f - D_00536494) * 0.5f - D_0054A8D0[0].unk18 * 0.8f);
    set_turn(D_0054A960[0], D_00536498, 0.0f);
}
