#include "common.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001E32E8(s32) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_model(s32) __attribute__((pure));
s128 body_place(s32) __attribute__((pure));

s32 func_00122068(s32 arg0, s128 arg1) {
    s32 m = monkey_model(arg0);
    s32 e = monkey_sensor(arg0);
    s128 pos = body_place(m);
    s128 a = vec_drop_y(vec_sub(arg1, pos));
    s128 b = vec_drop_y(vec_sub(func_001E32E8(e), pos));
    f32 n = vec_x(vec_length(a));
    f32 d;

    a = vec_scale(a, 1.0f / n);
    d = vec_x(vec_dot(a, b));
    return d > 0.0f && d < n;
}
