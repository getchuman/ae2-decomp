#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 func_0017CAC8(s128, f32);
s128 func_0017E8E0(s128, s128);
f64 func_00367B30(f64);
extern f32 D_0052D560;

s128 func_0017F408(s128 pos, s128 move) {
    s128 normal = func_0017E8E0(pos, vec_add(pos, move));
    f32 angle = D_0052D560;

    if (vec_is_nonzero(normal)) {
        VecUnion cosine, length;
        s128 dir = vec_normalize(move);
        s128 side = vec_set(-low_float(pcpyud_a0(normal)), 0.0f, low_float(normal), 0.0f);

        cosine.v = vec_dot(side, dir);
        dir = func_0017CAC8(side, func_00367B30(cosine.f[0]));
        length.v = vec_length(move);
        move = vec_scale(dir, length.f[0]);
    } else {
        move = func_0017CAC8(move, angle);
    }
    return move;
}
