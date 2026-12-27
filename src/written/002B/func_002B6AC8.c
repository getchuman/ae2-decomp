#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_002B6AC8(s128 *matrix, s128 target, s128 reference, s32 forceFlip, s128 origin, s128 axis) {
    VecUnion dot;
    VecUnion flip[4];
    s128 forward;
    s128 normal;
    s128 right;
    f32 d;
    s32 reverse = 0;

    forward = vec_normalize(vec_sub(target, origin));
    normal = axis;
    right = vec_normalize(vec_cross(normal, forward));
    dot.v = vec_dot(reference, normal);
    d = dot.f[0];
    if (forceFlip || d < 0.0f) {
        right = vec_scale_xyz(right, -1.0f);
        normal = vec_scale_xyz(axis, -1.0f);
        reverse = 1;
    }
    forward = vec_normalize(vec_cross(normal, right));
    {
        s128 x = vec_with_w(right, 0.0f);
        s128 y = vec_with_w(forward, 0.0f);
        s128 z = vec_with_w(normal, 0.0f);
        matrix[1] = y;
        matrix[0] = x;
        matrix[2] = z;
        matrix[3] = origin;
    }
    if (reverse) {
        mat_identity(flip);
        flip[2].f[2] = -1.0f;
        mat_mul(matrix, matrix, flip);
    }
    return reverse;
}
