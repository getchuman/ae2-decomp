#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "pivot.h"
#include "vu0.h"
#include "matrix_stack.h"

void func_0017D4A8(s32, s32, s32, Matrix *);
f32 func_001A2D50(f32);
s128 func_001B28A8(s128, s128);
void func_001B2B10(s128);

void func_0017DD10(s32 arg0, s32 arg1, s32 arg2, s128 pos, s128 dir, s128 normal, s128 up, s128 pivot, f32 rotation, f32 scale) {
    struct {
        s128 mat[4];
        s128 translate[4];
        s128 offset;
        s128 reverse;
    } local;
    s128 size = vec_set(scale, scale, scale, 0.0f);
    f32 z = low_float(pcpyud_a0(dir));
    f32 x = low_float(dir);
    f32 yaw;

    if (z == 0.0f) {
        yaw = 1.5707963f;
        if (x < 0.0f) {
            yaw = -1.5707963f;
        }
    } else {
        yaw = func_001A2D50(x / z);
        if (z < 0.0f) {
            if (x < 0.0f) {
                yaw += -3.1415926f;
            } else {
                yaw += 3.1415926f;
            }
        }
    }
    func_001B2B10(func_001B28A8(up, normal));
    mat_store_rotation(local.mat);
    if (has_pivot(pivot)) {
        local.offset = pivot;
        mat_translation(local.translate, &local.offset);
        mat_mul(local.mat, local.translate, local.mat);
        local.reverse = vec_scale(pivot, -1.0f);
        mat_translation(local.translate, &local.reverse);
        mat_mul(local.mat, local.mat, local.translate);
    }
    matrix_push();
    matrix_translate(pos);
    matrix_rotate_y(rotation);
    matrix_multiply(local.mat);
    matrix_rotate_y(yaw);
    matrix_scale_vec(size);
    func_0017D4A8(arg0, arg1, arg2, matrix_top());
    matrix_pop();
}
