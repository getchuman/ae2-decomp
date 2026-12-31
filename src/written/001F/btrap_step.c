#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

s128 func_001B28A8(s128, s128);
void func_001B2B10(s128);
s32 map_hit_line(s128, s128, s128 *, s128 *, s32, s64);
s32 effect_make_turned(s128, s128, s128, f32);
extern s128 D_005124E0[];

s32 btrap_step(s32 arg0, s32 obj)
{
    s128 normal;
    s128 hit;
    s128 matrix[4];
    s128 effectNormal;
    s128 axis;
    s128 contactNormal;
    s128 point;
    s32 result;

    if (M2C_FIELD(obj, s32 *, 0x14) < 0 || M2C_FIELD(obj, s32 *, 0x10) == 3) {
        return 1;
    }
    if (M2C_FIELD(obj, s32 *, 0x10) == 0) {
        s128 from = M2C_FIELD(obj, s128 *, 0x20);
        M2C_FIELD(obj, s128 *, 0x20) = vec_add(from, M2C_FIELD(obj, s128 *, 0x30));
        M2C_FIELD(obj, s128 *, 0x30) = vec_add(M2C_FIELD(obj, s128 *, 0x30), M2C_FIELD(obj, s128 *, 0x40));
        result = map_hit_line(from, M2C_FIELD(obj, s128 *, 0x20), &hit, &normal, 7, 0);
        if (result != 0) {
            if (result == 1) {
                point = M2C_FIELD(obj, s128 *, 0x20);
                hit = point;
                effectNormal = vec_axis_y();
                M2C_FIELD(obj, s32 *, 0x10) = 1;
                normal = effectNormal;
            } else {
                /* Matching device: separate copies of the normal keep the reflection scale
                   and the dot product in the original evaluation order. */
                contactNormal = normal;
                axis = contactNormal;
                effectNormal = axis;
                if (0.6f < low_float(prot3w(effectNormal))) {
                    /* Matching device: schedule the hit load alongside the matrix stack push. */
                    M2C_FIELD(obj, s128 *, 0x20) = *(volatile s128 *)&hit;
                    matrix_push();
                    matrix_identity();
                    func_001B2B10(func_001B28A8(vec_axis_y(), normal));
                    mat_store_rotation(matrix);
                    matrix_multiply(matrix);
                    mat_mul((void *)(obj + 0x50), matrix_top(), (void *)(obj + 0x50));
                    point = hit;
                    matrix_pop();
                    M2C_FIELD(obj, s32 *, 0x10) = 1;
                    effectNormal = normal;
                } else {
                    axis = effectNormal;
                    M2C_FIELD(obj, s128 *, 0x30) = vec_add(M2C_FIELD(obj, s128 *, 0x30), vec_scale(axis, -2.0f * vec_x(vec_dot(effectNormal, M2C_FIELD(obj, s128 *, 0x30)))));
                    M2C_FIELD(obj, s128 *, 0x30) = vec_scale(M2C_FIELD(obj, s128 *, 0x30), 0.6f);
                    if (vec_x(vec_length(M2C_FIELD(obj, s128 *, 0x30))) < 0.01f) {
                        point = hit;
                        M2C_FIELD(obj, s32 *, 0x10) = 1;
                    } else {
                        point = hit;
                        M2C_FIELD(obj, s128 *, 0x20) = vec_add(point, M2C_FIELD(obj, s128 *, 0x30));
                    }
                }
            }
            effect_make_turned(D_005124E0[0], point, effectNormal, 1.0f);
        }
    }
    if (M2C_FIELD(obj, s32 *, 0x1D0) - 1 > M2C_FIELD(obj, f32 *, 0xD8)) {
        M2C_FIELD(obj, f32 *, 0xD8) += 1.0f;
    }
    M2C_FIELD(obj, s32 *, 0x14)--;
    return 0;
}
