#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 vec_turn_y(s128, f32);
s128 map_wall_normal(s128, s128);
f64 func_00367B30(f64);

s128 move_along_wall(s128 pos, s128 move) {
    s128 normal = map_wall_normal(pos, vec_add(pos, move));
    f32 angle = 1.5707961f;

    if (vec_is_nonzero(normal)) {
        VecUnion cosine, length;
        s128 dir = vec_normalize(move);
        s128 side = vec_set(-low_float(pcpyud_a0(normal)), 0.0f, low_float(normal), 0.0f);

        cosine.v = vec_dot(side, dir);
        dir = vec_turn_y(side, func_00367B30(cosine.f[0]));
        length.v = vec_length(move);
        move = vec_scale(dir, length.f[0]);
    } else {
        move = vec_turn_y(move, angle);
    }
    return move;
}
