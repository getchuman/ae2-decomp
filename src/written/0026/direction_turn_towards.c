#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 float_cos(f32);

void mat_turn_y(s128 *, f32);

s128 direction_turn_towards(s128 x, s128 y, f32 angle) {
    VecUnion side;
    s128 fb = vec_with_y_in_high(y, 0.0f);
    s128 fa = vec_with_y_in_high(x, 0.0f);
    f32 d;

    d = vec_x(vec_dot(fb, fa));
    side.v = vec_cross(fb, fa);
    if (float_cos(angle) < d) {
        x = vec_normalize(y);
    } else {
        s128 m[4];

        mat_turn_y(m, side.f[1] >= 0.0f ? -angle : angle);
        x = vec_normalize(mat_apply(m, x));
    }
    return x;
}
