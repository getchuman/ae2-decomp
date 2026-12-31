#include "common.h"
#include "m2c_macros.h"
#include "matrix_stack.h"
#include "version.h"

void arr_set_motion_time(s32, f32);
void arr_set_matrix(s32, s32);

void biggun_update(s32 arg0, s32 arg1) {
    s32 temp_v0;

    matrix_push();
    matrix_identity();
    matrix_translate(M2C_FIELD(arg1, s128 *, 0));
    matrix_rotate_y(M2C_FIELD(arg1, f32 *, 0x44));
    arr_set_matrix(M2C_FIELD(arg1, s32 *, 0x34), (s32) matrix_top());
    matrix_pop();
    temp_v0 = M2C_FIELD(arg1, s32 *, 0x4C);
    if (temp_v0 != -1) {
        arr_set_motion_time(M2C_FIELD(arg1, s32 *, 0x34), PER_FRAME((f32) temp_v0));
    }
}
