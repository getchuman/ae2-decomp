#include "mmi.h"
#include "vu0.h"

s128 func_00184640(s128 a, s128 b, f32 limit) {
    VecUnion distance, side, direction;
    f32 sign;

    distance.v = vec_distance(a, b);
    if (distance.f[0] < limit) {
        return a;
    }
    sign = low_float(prot3w(vec_cross(b, a)));
    direction.v = b;
    if (sign > 0.0f) {
        side.f[1] = 0.0f;
        side.f[0] = direction.f[2];
        side.f[3] = 0.0f;
        side.f[2] = -direction.f[0];
    } else {
        side.f[1] = 0.0f;
        side.f[0] = -direction.f[2];
        side.f[2] = direction.f[0];
        side.f[3] = 0.0f;
    }
    a = vec_add(b, vec_scale(side.v, limit));
    return vec_normalize(a);
}
