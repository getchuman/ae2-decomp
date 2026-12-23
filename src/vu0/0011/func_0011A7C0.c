#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

s32 func_001DA6F8(s32);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
extern f32 D_0052CDA4;

s128 func_0011A7C0(s32 arg0) {
    s128 temp_v1;
    s128 var_s1;
    s128 var_s2;
    s32 var_s0;
    s32 var_s0x;
    var_s0 = func_001DA6F8(arg0);
    var_s2 = func_001DA888((s128) var_s0);
    var_s1 = func_001DA898(var_s0);
    matrix_push();
    matrix_identity();
    var_s0 = 0x70000000;
    var_s0x = 0x70003000;
    matrix_rotate_y(D_0052CDA4);
    temp_v1 = vec_add(vec_scale(mat_apply(matrix_top(), var_s1), -28.0f), pcpyld_0b(pextlw_a0(8.0f)));
    matrix_pop();
    return vec_add(var_s2, temp_v1);
}
