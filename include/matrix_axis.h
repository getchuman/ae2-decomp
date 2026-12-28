#ifndef MATRIX_AXIS_H
#define MATRIX_AXIS_H
#include "matrix_stack.h"

void func_001C9220(f32);

static inline void matrix_axis_load(s128 axis) {
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(axis));
}

static inline void matrix_axis_store(Matrix *m) {
    __asm__ volatile("sqc2 $vf1,%0\n\tsqc2 $vf2,%1\n\tsqc2 $vf3,%2\n\tsqc2 $vf4,%3"
                     : "=m"(m->row[0]), "=m"(m->row[1]), "=m"(m->row[2]), "=m"(m->row[3]));
}

/* Rotate the matrix at the top of the scratchpad stack about an arbitrary
 * axis. func_001C9220 uses vf1 for the axis and vf1 through vf4 for the result. */
static inline void matrix_rotate_axis(s128 axis, f32 angle) {
    Scratch *s = SCRATCH;
    Matrix *m;

    vu0_save_12();
    __asm__ volatile("vsqd.xyzw $vf13,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf14,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf15,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf16,(--$vi14)");
    matrix_axis_load(axis);
    func_001C9220(angle);
    m = ((Scratch *)(s->depth * 0x40 + (s32)s))->stack;
    __asm__ volatile("lqc2 $vf5,%0\n\tlqc2 $vf6,%1\n\tlqc2 $vf7,%2\n\tlqc2 $vf8,%3"
                     : : "m"(m->row[0]), "m"(m->row[1]), "m"(m->row[2]), "m"(m->row[3]));
    vu0_multiply_4();
    m = ((Scratch *)(s->depth * 0x40 + (s32)s))->stack;
    matrix_axis_store(m);
    __asm__ volatile("vlqi.xyzw $vf16,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf15,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf14,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf13,($vi14++)");
    vu0_restore_12();
}

#endif
