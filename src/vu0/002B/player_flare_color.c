#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "float_minmax.h"
#include "pair64.h"

typedef union {
    s128 v;
    f32 f[4];
    Pair64 p;
} Vector;
s128 func_00352338(s32);
s32 light_add_vector(s32, s128, s128, s128);
s32 light_add(s32, s128, s128);
extern s128 D_0051F700[], D_0051F710[];

typedef struct {
    s32 pad0[0x297];
    f32 fade;
    s32 padA60[12];
    s128 color;
} Owner;

void player_flare_color(Owner *self) {
    Vector color, white;
    f32 t;

    white.v = self->color;
    color.p = white.p;
    if (self->fade != 0.0f) {
        Vector mixed;
        s128 base;

        t = float_min(self->fade + self->fade, 1.0f);
        white.v = vec_set(1.0f, 1.0f, 1.0f, 2.0f);
        base = func_00352338(3);
        mixed.v = vec_add(vec_scale(vec_set(0.5f, 0.55f, 0.7f, 1.0f), t), vec_scale(base, 1.0f - t));
        color.f[3] = 80.0f;
        light_add_vector(0x102, D_0051F700[0], color.v, white.v);
        light_add(0x103, D_0051F710[0], mixed.v);
    }
}
