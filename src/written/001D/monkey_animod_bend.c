#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
#include "matrix_stack.h"
void *motion_bone_matrix(s32, s128);

extern M2C_UNK D_00511040[];
extern M2C_UNK D_00511050[];

/*
 * matrix_rotate_x with the product as one statement instead of sixteen. The number of statements matters here: GCC
 * moves instructions in front of a branch only in functions below a certain size.
 */
static inline void rotate_x(f32 angle) {
    Scratch *s = SCRATCH;

    vu0_save_12();
    func_001C90C8(angle);
    __asm__ volatile("lqc2 $vf5,0(%0)\n\tlqc2 $vf6,16(%0)\n\tlqc2 $vf7,32(%0)\n\tlqc2 $vf8,48(%0)" : : "r"(&s->stack[s->depth]));
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf1x\n\tvmadday.xyzw ACC,$vf6,$vf1y\n\tvmaddaz.xyzw ACC,$vf7,$vf1z\n\tvmaddw.xyzw $vf1,$vf8,$vf1w\n\t"
                     "vmulax.xyzw ACC,$vf5,$vf2x\n\tvmadday.xyzw ACC,$vf6,$vf2y\n\tvmaddaz.xyzw ACC,$vf7,$vf2z\n\tvmaddw.xyzw $vf2,$vf8,$vf2w\n\t"
                     "vmulax.xyzw ACC,$vf5,$vf3x\n\tvmadday.xyzw ACC,$vf6,$vf3y\n\tvmaddaz.xyzw ACC,$vf7,$vf3z\n\tvmaddw.xyzw $vf3,$vf8,$vf3w\n\t"
                     "vmulax.xyzw ACC,$vf5,$vf4x\n\tvmadday.xyzw ACC,$vf6,$vf4y\n\tvmaddaz.xyzw ACC,$vf7,$vf4z\n\tvmaddw.xyzw $vf4,$vf8,$vf4w");
    {
        s32 i = s->depth * 4;

        __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2\n\tsqc2 $vf4,%3" : "=m"(((s128 *)s->stack)[i + 0]), "=m"(((s128 *)s->stack)[i + 1]), "=m"(((s128 *)s->stack)[i + 2]), "=m"(((s128 *)s->stack)[i + 3]));
    }
    vu0_restore_12();
}

void monkey_animod_bend(s32 arg0, s32 arg1) {
    void *first;
    void *second;

    if (float_abs(M2C_FIELD(arg1, f32 *, 8)) < 0.1f) {
        return;
    }
    first = motion_bone_matrix(arg0, M2C_FIELD(D_00511040, s128 *, 0));
    second = motion_bone_matrix(arg0, M2C_FIELD(D_00511050, s128 *, 0));
    matrix_push();
    rotate_x(M2C_FIELD(arg1, f32 *, 8) * 0.5f);
    mat_mul(first, first, matrix_top());
    mat_mul(second, second, matrix_top());
    matrix_pop();
}
