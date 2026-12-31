#include "common.h"
#include "ground.h"
#include "mmi.h"
#include "vu0.h"

/* Two points that fall and bounce off the ground. The names are guesses. */
typedef struct {
    s128 from[2];
    s128 place[2];
    s128 speed[2];
} Rope;

static inline f32 length_of(s128 v) {
    VecUnion r;

    r.v = vec_length(v);
    return r.f[0];
}

static inline f32 dot_of(s128 a, s128 b) {
    VecUnion r;

    r.v = vec_dot(a, b);
    return r.f[0];
}

static inline f32 distance_of(s128 a, s128 b) {
    VecUnion r;

    r.v = vec_distance(a, b);
    return r.f[0];
}

static inline s128 move_point(s128 start, s128 target) {
    s128 origin = start;
    s128 hit;
    s32 result = func_001D3CE0(origin, target, (s32) &hit, 0, 7, 0);

    if (result == 2) {
        return hit;
    }
    if (result == 1) {
        return origin;
    }
    return target;
}

/* A point that hardly moves: it only falls if there is no flat ground below it. */
s32 func_001CF9E0(Rope *self, s32 i) {
    s128 normal;
    s32 result = func_001D3CE0(self->place[i], vec_add(self->place[i], vec_only_y(-1.0f)), 0, (s32) &normal, 7, 0);

    if (result == 1) {
        return 0;
    }
    if (result == 2 && low_float(prot3w(normal)) > 0.5f) {
        return 0;
    }
    self->speed[i] = vec_sub(self->speed[i], vec_only_y(0.1f));
    return 0;
}

s32 func_001CFAD8(Rope *self, s32 i) {
    s128 hit, normal;
    s32 result;

    if (length_of(self->speed[i]) < 0.2f) {
        return func_001CF9E0(self, i);
    }
    self->place[i] = vec_add(self->place[i], self->speed[i]);
    result = func_001D3CE0(self->from[i], self->place[i], (s32) &hit, (s32) &normal, 7, 0);
    if (result == 1) {
        return -1;
    }
    if (result == 2) {
        f32 length, left;
        s128 rest;
        s128 away = vec_scale(normal, 2.0f * dot_of(self->speed[i], normal));

        self->speed[i] = vec_sub(self->speed[i], away);
        length = length_of(self->speed[i]);
        left = 1.0f - distance_of(self->from[i], hit) / length;
        rest = vec_scale(self->speed[i], left);
        self->place[i] = move_point(self->from[i], vec_add(hit, rest));
        self->speed[i] = vec_scale(self->speed[i], 0.6f);
    } else {
        self->speed[i] = vec_sub(self->speed[i], vec_only_y(0.1f));
    }
    return 0;
}
