#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "sprite.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0xBB0];
    s128 pos;
} Object;
typedef struct {
    s128 *name;
    u16 x;
    u16 y;
    u16 width;
    u16 height;
} Picture;

s32 player_radar_sees_monkey(Object *);
void func_0019AEE0(s32);
Picture *func_00224510(s32);
Sprite *sprite_new(s32);
s32 texture_find_text(s128 *);
f32 float_cos(f32);
extern s32 D_00535A04;
extern f32 D_00535A08;
extern s128 D_005DFC60[];
extern VecUnion D_005DFC70[];

static inline void set_uv(Sprite *sprite, s32 x, s32 y, s32 width, s32 height) {
    sprite->unk80 = x << 4;
    sprite->unk82 = y << 4;
    sprite->unk84 = width << 4;
    sprite->unk86 = height << 4;
}

static inline void set_kind(Sprite *sprite, s32 one, s32 kind) {
    sprite->unk4 = one;
    sprite->unk8 = kind;
}

/*
 * One step of the pulse, and the picture's color with it. While the script stands still there is no result: the original
 * then goes on with whatever is in the register.
 */
static inline f32 pulse(s32 phase, s32 period, VecUnion *color, s64 *blend) {
    if (D_003B20A0.pause == 0) {
        if (phase < 3) {
            f32 shade = phase * 20 + 0x60;

            color->v = vec_set(shade, shade, shade, shade);
            *blend = 0x48;
        }
        return float_cos((f32) phase / (f32) period * 3.1415926f - 1.5707963f);
    }
}

void player_radar_draw(Object *self) {
    s64 blend = 0x44;
    s32 time = D_003B20A0.frame;
    f32 near;
    VecUnion color; /* worked out, but not used for the sprite */
    VecUnion away;
    s32 period;
    s32 phase;
    f32 wave;
    f32 grow;
    f32 width;
    f32 height;
    Picture *picture;
    Sprite *sprite;

    switch (D_00535A04) {
    case 1:
        if (player_radar_sees_monkey(self)) {
            D_00535A04 = 0;
            D_00535A08 = 192.0f;
            D_005DFC70[0].v = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
        } else {
            D_00535A08 = 0.0f;
        }
        D_005DFC70[0].v = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
        break;
    case 0:
        if (!player_radar_sees_monkey(self)) {
            D_00535A04 = 2;
        }
        D_005DFC70[0].v = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
        if (D_00535A08 > 160.0f) {
            blend = 0x48;
        } else if (D_00535A08 > 128.0f) {
            blend = 0x42;
        }
        D_00535A08 = float_max(D_00535A08 - 31.0f, 128.0f);
        func_0019AEE0(0x9236);
        break;
    case 2:
        if (player_radar_sees_monkey(self)) {
            D_00535A04 = 0;
            D_00535A08 = 192.0f;
            D_005DFC70[0].v = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
        } else {
            D_005DFC70[0].f[0] += 0.8f;
            D_005DFC70[0].f[1] = 0.3f / D_005DFC70[0].f[0];
            D_00535A08 -= D_00535A08 * 0.14285714f;
            D_00535A08 = float_clamp(D_00535A08, 0.0f, 255.0f);
        }
        if (D_00535A08 < 1.0f) {
            D_00535A04 = 1;
        }
        break;
    }
    away.v = vec_length(vec_sub(D_005DFC60[0], self->pos));
    /* matching device: the limit is in the variable that holds the wave later. */
    wave = 1.0f;
    near = float_clamp((away.f[0] - 100.0f) * 0.001f, 0.0f, wave);
    color.v = vec_set(128.0f, 128.0f, 128.0f, (wave - near) * 112.0f + 16.0f);
    period = int_max(near * 120.0f, 12);
    phase = time % period;
    wave = pulse(phase, period, &color, &blend);
    grow = (1.0f - near) * 0.2f + wave * 0.2f + 0.8f;
    width = grow * 0.09375f;
    height = grow * EUROPE(0.12244896f, 0.09375f);
    picture = func_00224510(0x2C);
    sprite = sprite_new(0);
    set_kind(sprite, 1, 0x14);
    sprite->unkC = texture_find_text(picture->name);
    set_uv(sprite, picture->x, picture->y, picture->width, picture->height);
    sprite->unk10 = vec_set(0.6f, 0.35f, 0.0f, 0.0f);
    sprite->unk70 = blend;
    set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, D_00535A08));
    sprite->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    sprite->unk30 = vec_set(width, height, 0.0f, 0.0f);
    sprite->unk40 = vec_set(D_005DFC70[0].f[0], D_005DFC70[0].f[1], 0.0f, 0.0f);
}
