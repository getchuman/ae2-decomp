#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
s128 func_001DA888(s32);
s128 func_001DA898(s32);
s32 func_001DA910(s32, s32);
s32 func_00342F38(s128);
s32 func_003480D0(s128);
s32 func_00348A68(s32);

extern s128 D_00510E10;
extern s128 D_00510E20;

static inline s128 vec_only_x_bits(s32 x) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(x));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}

s128 func_001DD1D8(s32 arg0, s32 arg1) {
    s32 result = 0;
    s128 offset;
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = func_001DA910(arg0, 0x140);
    if (arg1 == 1) {
        M2C_FIELD(temp_s1, s32 *, 0x4C) = 7;
        M2C_FIELD(temp_s1, s32 *, 0x44) = func_003480D0(D_00510E10);
        temp_v0 = func_00342F38(D_00510E20);
        M2C_FIELD(temp_s1, s32 *, 0x48) = 0;
        M2C_FIELD(temp_s1, s32 *, 0x40) = temp_v0;
    } else if (arg1 == 4) {
        matrix_push();
        matrix_identity();
        offset = vec_only_y((1.0f));
        matrix_translate(offset);
        offset = func_001DA888(arg0);
        matrix_translate(offset);
        offset = func_001DA898(arg0);
        matrix_align(offset);
        matrix_scale(1.5f);
        mat_copy_rows(temp_s1, matrix_top());
        matrix_pop();
        func_00348A68(temp_s1);
    }
    return vec_only_x_bits(result);
}
