#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

f32 func_001A2D50(f32);

s128 func_00138668(s32 arg0, s128 arg1) {
    u8 sp[0x40];
    f32 temp_a0;
    f32 temp_f21;
    f32 var_f0;
    f32 var_f12;
    s128 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s128 *, 0x20);
    temp_a0 = low_float(pcpyud_a0(temp_v0));
    temp_f21 = low_float(temp_v0);
    if (temp_a0 == 0.0f) {
        var_f12 = 1.5707963f;
        if (temp_f21 < 0.0f) {
            var_f12 = -1.5707963f;
        }
    } else {
        var_f12 = func_001A2D50(temp_f21 / temp_a0);
        if (temp_a0 < 0.0f) {
            if (temp_f21 < 0.0f) {
                var_f12 += -3.1415926f;
            } else {
                var_f12 += 3.1415926f;
            }
        }
    }
    matrix_push();
    matrix_translate(M2C_FIELD(arg0, s128 *, 0x10));
    matrix_rotate_y(var_f12);
    matrix_scale_vec(M2C_FIELD(arg0, s128 *, 0x40));
    mat_copy_rows(sp, matrix_top());
    matrix_pop();
    return mat_apply(sp, arg1);
}
