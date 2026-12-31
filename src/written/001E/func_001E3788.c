#include "common.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

s128 func_001E32E8(s32);
s32 func_001E32F0(s32);
s32 func_001FE660(s32);
s32 *func_001FE690(s32);
s128 *func_002087A8(s32);
s32 func_002C3208(void);
s128 func_002C3370(void);

static inline f32 length_of(s128 v) {
    VecUnion r;

    r.v = vec_length(v);
    return r.f[0];
}

/* Where an actor aims. */
static inline s128 target_of(s32 self) {
    s32 other = func_001E32F0(self);

    if (other != 0 && ((s32 *)other)[15] != 0) {
        if (other == func_002C3208()) {
            return func_002C3370();
        }
        return ((s128 *)other)[1];
    }
    return func_001E32E8(self);
}

/* The direction and the end of a shot. The names are guesses. */
void func_001E3788(s32 actor, s128 *end, s128 *way, s128 *turn) {
    s128 origin = mat_apply(func_002087A8(*func_001FE690(actor)), vec_unit_w());
    s32 self = func_001FE660(actor);
    s128 target;
    s128 delta;
    s128 direction;
    f32 range;
    f32 up;
    f32 along;

    target = target_of(self);
    delta = vec_sub(target, origin);
    direction = vec_normalize_xz(delta);
    range = length_of(delta);
    delta = vec_scale(delta, 1.0f / range);
    if (range > 20.0f) {
        up = float_clamp(low_float(prot3w(delta)), -0.3f, 0.3f);
        along = 1.0f - up * up;
        along = float_sqrt(along);
        delta = vec_add(vec_only_y(up), vec_scale(direction, along));
        target = vec_add(origin, vec_scale(delta, range));
        turn[0] = vec_set(along, -up, 0.0f, 0.0f);
        turn[1] = vec_set(up, along, 0.0f, 0.0f);
        turn[2] = vec_axis_z();
        turn[3] = vec_unit_w();
    } else {
        target = vec_add(origin, vec_scale(direction, 1000.0f));
        mat_identity(turn);
    }
    if (end) {
        *end = target;
    }
    if (way) {
        *way = direction;
    }
}
