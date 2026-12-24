#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

extern s32 D_00512380[];
void func_001C99F0(Matrix *, Matrix *);
void func_001E74C0(s32, s32);
s128 func_001E7530(s32) __attribute__((pure));
s128 func_00207D60(s32) __attribute__((pure));
s32 func_001E7200(s32) __attribute__((pure));
s32 func_001E7328(s32) __attribute__((pure));
s32 func_001E7330(s32) __attribute__((pure));
s32 func_00208480(s32, s128);
s32 func_002087A8(s32);
s32 func_00281290(s128, s128);
s32 func_002C3208(void);
void func_001E74F8(s32, f32);
void func_001E7508(s32, f32);
void func_001E7518(s32, f32);
void func_00208588(s32, f32);
void func_00208660(s32);

void func_001F38F8(s32 arg0, s32 arg1) {
    s32 a = func_001E7200(arg0);
    s32 b = func_001E7330(arg0);
    s32 c = func_001E7328(arg0);
    s128 at = func_00207D60(c);
    s128 dir = func_001E7530(arg0);
    s128 cam = M2C_FIELD(func_002C3208(), s128 *, 0x10);
    s128 side = vec_normalize_xz(vec_cross(vec_axis_y(), dir));
    Matrix *m;

    if (vec_x(vec_dot(side, vec_sub(at, cam))) >= 0.0f) {
        M2C_FIELD(arg1, s128 *, 0) = side;
    } else {
        M2C_FIELD(arg1, s128 *, 0) = vec_negate(side);
    }
    M2C_FIELD(arg1, s128 *, 0) = vec_normalize_xz(vec_add(M2C_FIELD(arg1, s128 *, 0), dir));
    matrix_push();
    matrix_identity();
    m = (Matrix *) func_002087A8(M2C_FIELD(b, s32 *, 0));
    *matrix_top() = *m;
    func_001C99F0(matrix_top(), matrix_top());
    side = vec_add(side, vec_scale(vec_random(), 0.2f));
    M2C_FIELD(arg1, s128 *, 0x10) = vec_normalize_xz(mat_apply(matrix_top(), side));
    matrix_pop();
    func_00208480(c, M2C_FIELD(a, s128 *, 0x110));
    func_00208588(c, 0.0f);
    func_00208660(c);
    func_001E74C0(arg0, 0x100);
    func_001E74F8(arg0, 0.0f);
    func_001E7508(arg0, 0.0f);
    func_001E7518(arg0, 0.0f);
    func_00281290(M2C_FIELD(D_00512380, s128 *, 0), mat_apply(func_002087A8(M2C_FIELD(b, s32 *, 4)), vec_unit_w()));
}
