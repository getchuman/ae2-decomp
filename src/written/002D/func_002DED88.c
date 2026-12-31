#include "common.h"
#include "direction.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2C40(f32);
s128 func_001C9B90(s128, s128, s128);

/* Finds two points on the way around the line from..to for something at pos that is closer to it than radius. Returns whether there
   are any. The names are guesses. */
s32 func_002DED88(s128 pos, s128 from, s128 to, VecUnion *first, VecUnion *second, f32 radius, f32 margin) {
    f32 ends[2];
    f32 length, t;
    s128 v, a, b;

    v = vec_sub(to, from);
    a = vec_sub(to, pos);
    b = vec_sub(from, pos);
    ends[0] = vec_x(vec_dot(a, v));
    ends[1] = vec_x(vec_dot(b, v));
    if ((ends[0] <= 0.0f && ends[1] > 0.0f) || (ends[0] > 0.0f && ends[1] <= 0.0f)) {
        v = func_001C9B90(from, to, pos);
        a = vec_sub(pos, v);
        length = vec_x(vec_length(a));
        if (length < radius) {
            f32 distance, turn, angle, back, x, z;

            b = vec_sub(pos, from);
            b = vec_cross(b, vec_axis_y());
            t = vec_x(vec_dot(a, b));
            ends[0] = t;
            turn = 1.5707963f - length / radius * 1.5707963f;
            if (t > 0.0f) {
                turn = -turn;
            }
            angle = direction(low_float(a), low_float(pcpyud_a0(a)));
            distance = radius + margin;
            angle = angle + 3.1415926f + turn;
            back = angle + 3.1415926f;

            x = low_float(pos);
            x += distance * func_001A2C40(angle);
            t = low_float(prot3w(v));
            first->f[1] = t;
            z = low_float(pcpyud_a0(pos));
            first->f[0] = x;
            z += distance * func_001A2C40(angle - 1.5707963f);
            first->f[2] = z;

            second->f[0] = first->f[0] + distance * func_001A2C40(back);
            second->f[1] = low_float(prot3w(pos));
            second->f[2] = first->f[2] + distance * func_001A2C40(back - 1.5707963f);
            return 1;
        }
    }
    return 0;
}
