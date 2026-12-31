#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    s32 unk0[4];
    VecUnion pos;
    u8 pad20[0x2C];
    f32 height;
} Target;
typedef struct {
    u8 pad0[0x210];
    s32 kind;
    s32 unk214;
    s8 state;
    u8 pad219[0xCB];
    s32 time;
    u8 pad2E8[0x28];
    Target *target;
    u8 pad314[0x1C];
    VecUnion pos, last;
    u8 pad350[0xA0];
    VecUnion speed;
} Shot;

f32 float_cos(f32); /* the cosine */
s32 map_hit_line(s128, s128, s128 *, s128 *, s32, s64);
s32 effect_make(s128, s128);
void shot_end(Shot *);
void shot_pachinko_hit(Shot *, s128, s128, s32);

extern s128 D_0051E4E0[];

void shot_pachinko_step(Shot *shot) {
    VecUnion pos, speed;

    pos.v = shot->pos.v;
    speed.v = shot->speed.v;
    if (shot->state == 4) {
        return;
    }
    if (shot->kind == 2 && shot->target != 0) {
        s128 way = vec_normalize(vec_sub_xyz(vec_add(shot->target->pos.v, vec_set(0.0f, shot->target->height * 0.5f, 0.0f, 0.0f)), pos.v));

        speed.v = vec_add_xyz(vec_scale_xyz(speed.v, 0.9f), vec_scale(way, 0.6f));
    }
    if (shot->state == 1) {
        VecUnion hit, normal, push;
        s128 half;
        s32 result, kind;

        half = vec_scale(speed.v, 0.5f);
        kind = 3; /* matching device: set before the vectors, as a constant in the call it is loaded after them */
        result = map_hit_line(vec_sub(shot->last.v, vec_scale(half, 1.0f)), vec_add(pos.v, half), &hit.v, &normal.v, kind, 0);
        if (result != 0) {
        if (result == 1) {
            hit.v = pos.v;
            normal.v = vec_axis_y();
        }
        pos.v = hit.v;
        speed.v = vec_scale(speed.v, 0.15f);
        push.v = vec_scale(normal.v, vec_x(vec_length(speed.v)));
        speed.f[0] = (speed.f[0] + push.f[0]) * 0.5f;
        speed.f[1] = (speed.f[1] + push.f[1]) * 0.5f;
        speed.f[2] = (speed.f[2] + push.f[2]) * 0.5f;
        shot_pachinko_hit(shot, pos.v, normal.v, 1);
        }
    } else if (shot->state == 2) {
        VecUnion hit, normal;

        speed.f[1] += -0.1f;
        if (map_hit_line(pos.v, vec_add(pos.v, speed.v), &hit.v, &normal.v, 3, 0) != 0) {
            pos.v = hit.v;
            speed.f[0] *= 0.5f;
            speed.f[1] *= -0.6f;
            speed.f[2] *= 0.5f;
            if (speed.f[1] < 0.15f) {
                shot_end(shot);
                return;
            }
        }
    } else if (shot->state == 3) {
        speed.v = 0;
        speed.f[1] = random_unit() * -0.2f + -0.1f;
        speed.f[2] = speed.f[0] = float_cos((f32) shot->time * 6.2831851f * (1.0f / FRAMES(30)) - 1.5707963f) * 0.05f;
        if (random_unit() < 0.1f) {
            effect_make(D_0051E4E0[0], pos.v);
        }
    }
    if (--shot->time <= 0) {
        shot_end(shot);
        return;
    }
    shot->pos.v = vec_add_xyz(pos.v, speed.v);
    shot->speed.v = speed.v;
}
