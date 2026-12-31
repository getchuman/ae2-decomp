#include "common.h"
#include "m2c_macros.h"
#include "matrix_stack.h"

s32 model_is_visible(s32, s32);

s32 func_00209740(s32 arg0) {
    s32 temp_v0;
    void *temp_a2;
    void *temp_s1;
    void *temp_v0_2;

    temp_a2 = arg0 + 0x250;
    temp_s1 = arg0 + 0x210;
    matrix_push();
    *matrix_top() = *(Matrix *) temp_a2;
    matrix_translate(M2C_FIELD(temp_s1, s128 *, 0x80));
    matrix_rotate_y(M2C_FIELD(temp_s1, f32 *, 0xC0));
    matrix_multiply(temp_s1);
    temp_v0 = model_is_visible(M2C_FIELD(arg0, s32 *, 0x74), (s32) matrix_top());
    matrix_pop();
    return temp_v0;
}
