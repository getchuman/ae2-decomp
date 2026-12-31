#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

extern s32 D_00512380[];
void func_001C99F0(Matrix *, Matrix *);
void minion_set_flags(s32, s32);
s128 func_001E7530(s32) __attribute__((pure));
s128 body_place(s32) __attribute__((pure));
s32 minion_config(s32) __attribute__((pure));
s32 minion_model(s32) __attribute__((pure));
s32 func_001E7330(s32) __attribute__((pure));
s32 body_set_motion(s32, s128);
s32 func_002087A8(s32);
s32 effect_make(s128, s128);
s32 player_first(void);
void func_001E74F8(s32, f32);
void func_001E7508(s32, f32);
void func_001E7518(s32, f32);
void body_set_motion_time(s32, f32);
void func_00208660(s32);

void minion_knocked_start(s32 arg0, s32 arg1) {
    s32 a = minion_config(arg0);
    s32 b = func_001E7330(arg0);
    s32 c = minion_model(arg0);
    s128 at = body_place(c);
    s128 dir = func_001E7530(arg0);
    s128 cam = M2C_FIELD(player_first(), s128 *, 0x10);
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
    body_set_motion(c, M2C_FIELD(a, s128 *, 0x110));
    body_set_motion_time(c, 0.0f);
    func_00208660(c);
    minion_set_flags(arg0, 0x100);
    func_001E74F8(arg0, 0.0f);
    func_001E7508(arg0, 0.0f);
    func_001E7518(arg0, 0.0f);
    effect_make(M2C_FIELD(D_00512380, s128 *, 0), mat_apply(func_002087A8(M2C_FIELD(b, s32 *, 4)), vec_unit_w()));
}
