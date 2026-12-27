#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
#include "matrix_stack.h"
void *func_00343410(s32, s128);

extern M2C_UNK D_00511040[];
extern M2C_UNK D_00511050[];

/* matrix_rotate_x with the scratchpad base passed separately from MATRIX_STACK. */
static inline void rotate_x_on(Scratch *s, f32 angle) {
    vu0_save_12();
    func_001C90C8(angle);
    __asm__ volatile("lqc2 $vf5,0(%0)\n\tlqc2 $vf6,16(%0)\n\tlqc2 $vf7,32(%0)\n\tlqc2 $vf8,48(%0)" : : "r"(&MATRIX_STACK[s->depth]));
    vu0_multiply_4();
    {
        s32 i = s->depth * 4;

        __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2\n\tsqc2 $vf4,%3" : "=m"(((s128 *)s->stack)[i + 0]), "=m"(((s128 *)s->stack)[i + 1]), "=m"(((s128 *)s->stack)[i + 2]), "=m"(((s128 *)s->stack)[i + 3]));
    }
    vu0_restore_12();
}

void func_001DEAD0(s32 arg0, s32 arg1) {
    void *temp_s0;
    void *temp_v0;

    f32 magnitude = float_abs(M2C_FIELD(arg1, f32 *, 8));
    f32 limit = 0.1f;
    /* Matching device: set up v0 and s2 alongside the magnitude test. */
    register void *first __asm__("$2") = D_00511040;
    register Scratch *stack __asm__("$18") = SCRATCH;

    if (!(magnitude < limit)) {
        /* Matching device: keep the scratchpad base live through the lookups. */
        __asm__("" : "+r"(stack) : : "memory");
        temp_s0 = func_00343410(arg0, M2C_FIELD(first, s128 *, 0));
        temp_v0 = func_00343410(arg0, M2C_FIELD((void *)D_00511050, s128 *, 0));
        matrix_push();
        rotate_x_on(stack, M2C_FIELD(arg1, f32 *, 8) * 0.5f);
        mat_mul(temp_s0, temp_s0, matrix_top());
        mat_mul(temp_v0, temp_v0, matrix_top());
        matrix_pop();
    }
}
