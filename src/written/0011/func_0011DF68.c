#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
s32 func_002087A8(s32);

s128 func_0011DF68(s32 in) {
    /* Matching device: preserve a0 while pushing the matrix stack. */
    register s32 arg0 __asm__("$4") = in;
    s128 v;
    Matrix *m;

    arg0 = M2C_MEMBER(arg0, s32 *, 0x14);
    matrix_push();
    m = (Matrix *) func_002087A8(arg0);
    *matrix_top() = *m;
    v = vec_add(mat_apply(matrix_top(), vec_unit_w()), mat_apply(matrix_top(), vec_set(2.0f, -0.5f, -2.6f, 0.0f)));
    matrix_pop();
    return v;
}
