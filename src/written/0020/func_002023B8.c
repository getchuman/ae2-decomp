#include "common.h"
#include "mmi.h"
#include "vu0.h"

extern s128 D_00512760[];
extern s128 D_005127A0[];

void func_00201BD8(void *, void *, void *, void *, void *);

s128 func_002023B8(void *object, s128 start, s128 end, s128 *normal) {
    VecUnion projections, slopes, lower, upper, length;
    s128 delta;
    s32 i, axis, negative;
    f32 distance;

    *normal = 0;
    func_00201BD8(object, &lower, &upper, 0, 0);
    delta = vec_sub(end, start);
    length.v = vec_length(delta);
    distance = length.f[0];
    if (distance < 0.0078125f) {
        return start;
    }
    delta = vec_scale(delta, 1.0f / distance);
    projections.v = mat_apply(D_005127A0, start);
    slopes.v = mat_apply(D_005127A0, delta);
    i = 0;
    axis = -1;
    negative = -1;
    for (; i < 4; i++) {
        f32 slope = slopes.f[i];
        f32 d;
        s32 side;

        if (__builtin_fabsf(slope) < 0.0078125f) {
            continue;
        }
        if (slope < 0.0f) {
            if (projections.f[i] < lower.f[i]) {
                return start;
            }
            d = lower.f[i] - projections.f[i];
            side = 1;
        } else {
            if (upper.f[i] < projections.f[i]) {
                return start;
            }
            d = upper.f[i] - projections.f[i];
            side = 0;
        }
        d /= slope;
        if (d < distance) {
            distance = d;
            negative = side;
            axis = i;
        }
    }
    if (axis < 0) {
        return end;
    }
    if (negative) {
        *normal = D_00512760[axis];
    } else {
        *normal = vec_negate(D_00512760[axis]);
    }
    return vec_add(start, vec_scale(delta, distance));
}
