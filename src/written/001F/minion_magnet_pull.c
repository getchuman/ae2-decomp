#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
#include "version.h"
f32 float_cos(f32);
void func_001B2B10(s128);
s32 minion_model(s32);
void func_001E73E0(s32, s32, s32);
s128 func_001E9010(s32, s128);
void func_00208668(s32);

/* Matching device: indexing the shared stack through this accessor preserves the two address calculations. */
static inline Matrix *top_at(s32 i) { return &MATRIX_STACK[i]; }

void minion_magnet_pull(s32 arg0, s32 arg1, f32 t) {
    s128 mat[4];
    s128 q;
    f32 angle;

    matrix_push();
    matrix_identity();
    angle = t * 0.2f * float_cos(t * 113.09733f - 1.5707963f) + t * 1.0367255f;
    q = quat_axis_angle(M2C_FIELD(arg1, s128 *, 0x10), angle);
    func_001B2B10(q);
    mat_store_rotation(mat);
    matrix_multiply(mat);
    matrix_push();
    matrix_identity();
    matrix_translate(vec_drop_y(vec_scale(vec_random(), t * 0.6f)));
    {
        s32 depth = MATRIX_DEPTH;
        func_001E73E0(arg0, (s32) top_at(MATRIX_DEPTH - 1), (s32) top_at(depth));
    }
    matrix_pop();
    matrix_pop();
    func_001E9010(arg0, vec_scale(M2C_FIELD(arg1, s128 *, 0), EUROPE(t * 0.2f * t, PER_FRAME(t) * (t * 0.2f))));
    func_00208668(minion_model(arg0));
}
