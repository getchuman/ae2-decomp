#include "common.h"
#include "m2c_macros.h"
#include "matrix_stack.h"

void func_001CE9B0(s32 arg0, s32 arg1) {
    matrix_push();
    matrix_identity();
    matrix_translate(M2C_FIELD(arg0, s128 *, 0));
    matrix_scale_vec(M2C_FIELD(arg0, s128 *, 0x10));
    matrix_scale(2.0f);
    matrix_pop();
}
