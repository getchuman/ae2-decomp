#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
void func_001B2B10(s128);
s128 func_001B28A8(s128, s128);
static inline s128 vec_box(s128 a, s128 low, s128 high) {
    s128 r;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(high));
    __asm__ volatile("vmini.xyzw $vf1,$vf1,$vf2");
    __asm__ volatile("qmtc2 %0,$vf3" : : "r"(low));
    __asm__ volatile("vmax.xyzw $vf1,$vf1,$vf3");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}

void func_001D6B58(s32 arg0, s128 arg1) {
    s128 max = vec_set(1.0f, 0.5f, 1.0f, 0.0f);
    s128 m[4];
    s128 q = quat_limit(func_001B28A8(M2C_FIELD(arg0, s128 *, 0x10), vec_normalize(vec_sub(vec_add(arg1, M2C_FIELD(arg0, s128 *, 0x20)), M2C_FIELD(arg0, s128 *, 0)))), 0.024543692f);

    matrix_push();
    matrix_identity();
    func_001B2B10(q);
    mat_store_rotation(m);
    matrix_multiply(m);
    M2C_FIELD(arg0, s128 *, 0x10) = mat_apply(matrix_top(), M2C_FIELD(arg0, s128 *, 0x10));
    M2C_FIELD(arg0, s128 *, 0x10) = vec_box(M2C_FIELD(arg0, s128 *, 0x10), vec_negate(max), max);
    M2C_FIELD(arg0, s128 *, 0x10) = vec_normalize(M2C_FIELD(arg0, s128 *, 0x10));
    matrix_pop();
    M2C_FIELD(arg0, s128 *, 0) = vec_add(M2C_FIELD(arg0, s128 *, 0), vec_scale(M2C_FIELD(arg0, s128 *, 0x10), 0.25f));
    M2C_FIELD(arg0, s32 *, 0x34)++;
}
