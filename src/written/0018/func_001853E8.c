#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_001C9AF0(void *, s128, s128);

/* The matrix that scales by x, y and z of a vector. One statement for each row, as in func_00348C88. The names are guesses. */
static inline void mat_set_scale_by(void *to, s128 scale) {
    __asm__ volatile("vsqd.xyzw $vf13,(--$vi14)\n\tvsqd.xyzw $vf14,(--$vi14)");
    __asm__ volatile("qmtc2 %0,$vf13" : : "r"(scale));
    __asm__ volatile("vsub.xyzw $vf14,$vf0,$vf0\n\tvmove.x $vf14,$vf13\n\tsqc2 $vf14,0(%0)" : : "r"(to));
    __asm__ volatile("vsub.xyzw $vf14,$vf0,$vf0\n\tvmove.y $vf14,$vf13\n\tsqc2 $vf14,16(%0)" : : "r"(to));
    __asm__ volatile("vsub.xyzw $vf14,$vf0,$vf0\n\tvmove.z $vf14,$vf13\n\tsqc2 $vf14,32(%0)" : : "r"(to));
    __asm__ volatile("sqc2 $vf0,48(%0)" : : "r"(to));
    __asm__ volatile("vlqi.xyzw $vf14,($vi14++)\n\tvlqi.xyzw $vf13,($vi14++)");
}

/* A matrix that looks along a direction, scaled and put at a place */
void func_001853E8(s128 *self, s128 pos, s128 dir, s128 scale) {
    mat_set_scale_by((void *)0x70003210, scale);
    func_001C9AF0(self, dir, vec_with_y((s128) 0, 1.0f));
    mat_mul(self, self, (void *)0x70003210);
    self[3] = vec_with_w(pos, 1.0f);
}
