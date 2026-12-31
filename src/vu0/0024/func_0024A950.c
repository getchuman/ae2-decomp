#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x30];
    u8 window[0x10];
    s32 unk40;
    f32 unk44;
    u8 pad48[0x48];
    s128 place;
    VecUnion size;
    u8 padB0[0x10];
    VecUnion scale;
#ifdef VERSION_SCPS_15025
    u8 padD0[0x20];
#else
    u8 padD0[0x30];
#endif
    s128 color;
    s128 swing;
    u8 pad120[0x14];
    f32 alpha;
    s32 texture;
    u8 pad13C[0x24];
    s128 name;
} Picture;

s32 WinGetPriority(s32);
Sprite *sprite_new(s32);
f32 float_cos(f32);
s64 texture_test(s32);
s64 texture_alpha(s32);
extern VecUnion D_0048D030;
extern s128 D_0051A8E0[];
extern s128 D_0051A8F0[];
extern s128 D_0051A900[];
extern s128 D_0051A910[];
extern s128 D_0051A920[];
extern s128 D_0051A930[];
extern s128 D_0051A940[];
extern s128 D_0051A950[];
extern s128 D_0051A960[];
extern s128 D_0051A970[];
extern s128 D_0051A980[];
extern s128 D_0051A990[];

/* The width of a picture by its name */
#ifdef VERSION_SCPS_15025
static inline s32 picture_width(s128 name) {
    return vec_equal(name, D_0051A8E0[0]) ? 512 : 256;
}
#else
static inline s32 picture_width(s128 name) {
    return (vec_equal(name, D_0051A8E0[0]) || vec_equal(name, D_0051A8F0[0]) || vec_equal(name, D_0051A900[0]) || vec_equal(name, D_0051A910[0])) ? 512
         : vec_equal(name, D_0051A920[0]) ? 512
         : 256;
}
#endif

/* The height of a picture by its name */
static inline s32 picture_height(s128 name) {
    return vec_equal(name, D_0051A930[0]) ? 128
         : (vec_equal(name, D_0051A940[0]) || vec_equal(name, D_0051A950[0]) || vec_equal(name, D_0051A960[0])) ? 256
         : vec_equal(name, D_0051A970[0]) ? 256
         : 128;
}

static inline f32 swing(f32 angle) {
    return float_cos(float_mod(angle, 360.0f) * 3.1415926f * 0.0055555553f - 1.5707963f);
}

/* Draws a picture that swings a little. The one named by D_0051A990 also turns and changes its size with the time. */
void func_0024A950(Picture *self) {
    VecUnion place, color;
    Sprite *sprite;
    s128 name;
    s32 priority, width, height;
    f32 time, first, second, third;

    priority = WinGetPriority((s32) self->window);
    place.v = vec_add(self->place, self->swing);
    if (self->unk40 < 3) {
        return;
    }
    /* The game stores this color and never reads it. */
    color.f[0] = D_0048D030.f[0];
    color.f[1] = D_0048D030.f[1];
    color.f[2] = D_0048D030.f[2];
    color.f[3] = float_min(self->unk44 * 4.0f, D_0048D030.f[3]);
    time = (s32) D_003B20A0.frame;
    first = swing(time);
    second = swing(time * 0.8f);
    third = swing(time * 1.7f);
#ifdef VERSION_SCPS_15025
    name = self->name;
    width = vec_equal(name, D_0051A8E0[0]) ? 512 : 256;
    height = 128;
    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk8 = priority;
    {
        s32 texture = self->texture;

        sprite->unkC = texture;
    }
    sprite->unk80 = 0;
    sprite->unk82 = 0;
    sprite->unk84 = width << 4;
    sprite->unk86 = height << 4;
    set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, self->alpha * 128.0f));
    sprite->unk70 = texture_alpha(self->texture);
#else
    width = picture_width(self->name);
    height = picture_height(self->name);
    sprite = sprite_new(0);
    name = self->name;
    if (vec_equal(name, D_0051A980[0])) {
        sprite->unkC = -1;
        sprite->unk70 = 0x44;
        set_colors(sprite, self->color);
    } else {
        s32 texture = self->texture;

        sprite->unkC = texture;
        sprite->unk70 = texture_alpha(texture);
        set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, self->alpha * 128.0f));
    }
    sprite->unk4 = 1;
    sprite->unk8 = priority;
    sprite->unk80 = 0;
    sprite->unk82 = 0;
    sprite->unk84 = width << 4;
    sprite->unk86 = height << 4;
#endif
    sprite->unk78 = texture_test(self->texture);
    sprite->unk10 = vec_set(place.f[0] + self->size.f[0] * 0.5f, place.f[1] + self->size.f[1] * 0.5f, 0.0f, 0.0f);
    sprite->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    if (vec_equal(self->name, D_0051A990[0])) {
        sprite->unk88 = second * -0.012217302f;
        sprite->unk8C = 0.0f;
        sprite->unk30 = vec_set(self->scale.f[0] * (third * 0.01f + 1.01f) / D_003B20A0.width_ratio, EUROPE(self->scale.f[1] * (first * 0.015f + 1.041f), self->scale.f[1] * (first * 0.015f + 1.041f) * (448.0f / SCREEN_HEIGHT)), 0.0f, 0.0f);
    } else {
#ifndef VERSION_SCPS_15025
        sprite->unk88 = 0.0f;
        sprite->unk8C = 0.0f;
#endif
        sprite->unk30 = vec_set(self->scale.f[0] / D_003B20A0.width_ratio, EUROPE(self->scale.f[1], self->scale.f[1] * (448.0f / SCREEN_HEIGHT)), 0.0f, 0.0f);
    }
}
