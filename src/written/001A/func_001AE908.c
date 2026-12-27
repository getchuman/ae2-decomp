#include "vu0.h"
#include "float_minmax.h"

typedef struct {
    s128 data[9];
    s128 tangent;
    s32 field;
    f32 t;
    s32 flags;
    s32 pad;
} Curve;

extern s128 func_001AE870(Curve *);

static inline s32 advance(Curve *curve, f32 step) {
    curve->flags = 0;
    curve->t += step;
    if (curve->t >= 1.0f) {
        curve->t = 1.0f;
        return 1;
    }
    if (curve->t < 0.0f) {
        curve->t = 0.0f;
        return -1;
    }
    return 0;
}

s32 func_001AE908(Curve *curve, f32 distance) {
    f32 speed, length;
    s128 tangent;
    for (;;) {
        tangent = (curve->flags & 2) ? curve->tangent : func_001AE870(curve);
        speed = vec_x(vec_length(tangent));
        length = speed * 0.125f;
        if (float_abs(distance) <= length) {
            break;
        }
        if (distance < 0.0f) {
            advance(curve, -0.125f);
            distance += length;
        } else {
            advance(curve, 0.125f);
            distance -= length;
        }
    }
    return advance(curve, distance / speed);
}
