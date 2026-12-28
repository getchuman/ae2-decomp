#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
#include "ground.h"

s32 func_001FE630(s32) __attribute__((pure));
s32 func_001FE678(s32) __attribute__((pure));
s128 func_00202818(s32, s128, s128, s32, s32);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D78(s32) __attribute__((pure));

s128 func_00115C20(s32 arg0, s32 out) {
    s128 hit;
    s128 normal;
    s32 body = func_001FE678(arg0);
    s32 owner = func_001FE630(arg0);
    s128 pos = func_00207D60(body);
    s128 dir = func_00207D78(body);
    s128 target;

    matrix_push();
    matrix_identity();
    matrix_rotate_y(-2.042035f);
    dir = mat_apply(matrix_top(), dir);
    matrix_pop();
    target = vec_add(pos, vec_scale(dir, 10.0f));
    target = func_00202818(owner, pos, target, out ? out : (s32) &hit, (s32) &normal);
    return find_ground(target, 35.0f);
}
