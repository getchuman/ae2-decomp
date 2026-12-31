#include "common.h"
#include "mmi.h"
#include "ground.h"
#include "vu0.h"
#include "float_minmax.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[0x24];
    s32 area;
    u8 pad28[0x60];
    s32 model;
    u8 pad8C[0x178];
    s32 flags;
    s32 unk208;
    f32 speed;
    f32 lift;
} Actor;

s128 func_002023B8(s32, s128, s128, s128 *);
s128 func_00202818(s32, s128, s128, s128 *, s128 *);
s128 func_00207D60(s32);
void func_00207D68(s32, s128);
s128 func_00207D78(s32);

static inline f32 distance_of(s128 a, s128 b) {
    VecUnion r;

    r.v = vec_distance(a, b);
    return r.f[0];
}

/* The height of a point, at most 0.75 away from the height of another one. */
static inline s128 limit_height(s128 from, s128 to) {
    f32 rise = low_float(prot3w(vec_sub(to, from)));

    if (rise > 0.75f) {
        to = vec_with_y(to, low_float(prot3w(from)) + 0.75f);
    } else if (rise < -0.75f) {
        to = vec_with_y(to, low_float(prot3w(from)) - 0.75f);
    }
    return to;
}

static inline s128 slide_move(Actor *self, s128 start, s128 point) {
    s128 own;
    s128 normal;
    s32 area = self->area;
    s128 *hit = (s128 *)&self->area;

    return func_00202818(area, start, point, hit == 0 ? &own : hit, &normal);
}

/* Moves an actor one step along its direction, against walls and the ground. */
s128 func_001E9228(Actor *self, s32 slide) {
    s128 stop;
    s128 start;
    s128 point;
    f32 distance;
    s32 model = self->model;

    start = func_00207D60(model);
    point = vec_add(start, vec_scale(func_00207D78(model), self->speed));
    if (slide != 0) {
        point = slide_move(self, start, point);
    } else {
        point = func_002023B8(self->area, start, point, &stop);
    }
    distance = distance_of(start, point);
    if (self->speed - distance > self->speed * 0.5f) {
        self->speed = distance;
    }
    if (self->flags & 4) {
        point = limit_height(point, find_ground(point, 35.0f));
    } else {
        point = vec_add(point, vec_only_y(self->lift));
    }
    func_00207D68(self->model, point);
    return point;
}
