#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "matrix_stack.h"

s128 func_001E28B0(s32 arg0) {
    s128 temp_v0;

    matrix_push();
    matrix_identity();
    if (M2C_FIELD(arg0, s32 *, 0x168) == 1) {
        matrix_scale(0.0f);
    }
    temp_v0 = mat_apply(matrix_top(), M2C_FIELD(arg0, s128 *, 0x130));
    matrix_pop();
    return temp_v0;
}
