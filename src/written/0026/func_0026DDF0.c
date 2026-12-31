#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2C40(f32);

void func_001C9178(s128 *, f32);

s128 func_0026DDF0(s128 x, s128 y, f32 angle) {
    VecUnion side;
    s128 fb = vec_with_y_in_high(y, 0.0f);
    s128 fa = vec_with_y_in_high(x, 0.0f);
    f32 d;

    d = vec_x(vec_dot(fb, fa));
    side.v = vec_cross(fb, fa);
    if (func_001A2C40(angle) < d) {
        x = vec_normalize(y);
    } else {
        s128 m[4];

        func_001C9178(m, side.f[1] >= 0.0f ? -angle : angle);
        x = vec_normalize(mat_apply(m, x));
    }
    return x;
}
