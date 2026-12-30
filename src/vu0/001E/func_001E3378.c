#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "angles.h"
#include "float_minmax.h"
#include "ground_origin.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x3D0];
    f32 height;
    s32 time;
} Info;
typedef struct {
    u8 pad0[0x114];
    f32 speed;
} Body;
typedef struct {
    u8 pad0[0x10];
    s128 pos;
} Player;

s32 func_001FE630(s32);
Info *func_001FE5E8(s32);
Body *func_001FE5C0(s32);
s32 func_001FE678(s32);
s128 func_00207D60(s32);
Player *func_002C3208(void);
f32 func_001A2C40(f32);
s128 func_00202818(s32, s128, s128, s32, s32);

/* The three tests are functions in the original too: each gives 0 or 1 in a register. */
static inline s32 too_high(s128 to, s128 from, Info *info) {
    s32 result = float_abs(low_float(prot3w(vec_sub(to, from)))) > info->height;

    return result;
}

static inline f32 random_between(f32 min, f32 max) {
    return min + random_unit() * (max - min);
}

static inline s32 near_start(VecUnion *moved, f32 length) {
    s32 result = moved->f[0] / length < 0.6f;

    return result;
}

static inline s32 less(f32 a, f32 b) {
    s32 result = a < b;

    return result;
}

/* A place to run to: away from `way` by up to 60 degrees, on the ground, and not nearer to the player than to the start. 0: none. */
s128 func_001E3378(s32 self, s128 way, s32 out) {
    s32 owner = func_001FE630(self);
    Info *info;
    Body *body;
    Player *player;
    s128 pos, target, goal;
    VecUnion away, distance, hit, normal;
    f32 angle, length, x, cosine;

    if (owner == 0) {
        return 0;
    }
    x = low_float(way);
    info = func_001FE5E8(self);
    body = func_001FE5C0(self);
    pos = func_00207D60(func_001FE678(self));
    angle = angle_zx(low_float(pcpyud_a0(way)), x);
    goal = func_002C3208()->pos;
    angle += random_between(-60.0f * 0.017453291f, 60.0f * 0.017453291f);
    cosine = func_001A2C40(angle - 1.5707963f);
    way = vec_set(cosine, 0.0f, func_001A2C40(angle), 0.0f);
    length = body->speed * info->time * 1.75f;
    target = vec_add(pos, vec_scale(way, length));
    target = func_00202818(owner, pos, target, out ? out : (s32) &hit, (s32) &normal);
    target = ground_from(target, 35.0f);
    if (too_high(target, pos, info)) {
        return 0;
    }
    away.v = vec_distance(pos, target);
    if (near_start(&away, length)) {
        return 0;
    }
    distance.v = vec_distance(goal, target);
    if (!less(distance.f[0], away.f[0])) {
        return target;
    }
    return 0;
}
