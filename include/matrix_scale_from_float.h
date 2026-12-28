#ifndef MATRIX_SCALE_FROM_FLOAT_H
#define MATRIX_SCALE_FROM_FLOAT_H

#include "matrix_stack.h"

/* Same operation as matrix_scale. Keep the scale in the floating-point
 * register until the VU0 transfer, matching the original register allocation. */
static inline void matrix_scale_from_float(f32 s) {
    register f32 value __asm__("$f2") = s;
    s32 bits;
    vu0_save_8();
    __asm__ volatile("mfc1 %0,%1" : "=r"(bits) : "f"(value));
    __asm__ volatile("ctc2 %0,$vi21\n\tvsub.xyzw $vf1,$vf0,$vf0\n\tvsub.xyzw $vf2,$vf0,$vf0\n\tvsub.xyzw $vf3,$vf0,$vf0\n\t"
                     "vaddi.x $vf1,$vf1,I\n\tvaddi.y $vf2,$vf2,I\n\tvaddi.z $vf3,$vf3,I" : : "r"(bits));
    matrix_load_top();
    vu0_multiply_3();
    matrix_store_top();
    vu0_restore_8();
}

#endif
