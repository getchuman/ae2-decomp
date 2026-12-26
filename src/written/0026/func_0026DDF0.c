#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2C40(f32);

void func_001C9178(s128 *, f32);
s128 func_0026DDF0(s128 x, s128 y, f32 angle) {
    /* Preserve the two input vectors across the angle test in their original registers. */
    register s128 a __asm__("$16") = x;
    register s128 b __asm__("$17") = y;
    VecUnion side;
    s128 fb = vec_with_y(b, 0.0f);
    s128 fa = vec_with_y(a, 0.0f);
    f32 d;
    f32 t;

    d = vec_x(vec_dot(fb, fa));
    side.v = vec_cross(fb, fa);
    if (func_001A2C40(angle) < d) {
        a = vec_normalize(b);
    } else {
        s128 m[4];

        t = angle;
        if (side.f[1] >= 0.0f) {
            t = -t;
        }
        func_001C9178(m, t);
        a = vec_normalize(mat_apply(m, a));
    }
    return a;
}
