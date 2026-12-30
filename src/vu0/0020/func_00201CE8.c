#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

typedef struct {
    s128 low, high;
    f32 bottom, top;
} Bounds;
extern s128 D_00512760[4];

s128 func_00201CE8(Bounds *self) {
    s128 r;
    f32 height;

    if (self == 0) {
        return vec_unit_w();
    }
    height = (self->bottom + self->top) * 0.5f;
    __asm__ volatile("lqc2 $vf5,%0" : : "m"(self->low));
    __asm__ volatile("lqc2 $vf6,%0" : : "m"(self->high));
    __asm__ volatile("lqc2 $vf1,%0" : : "m"(D_00512760[0]));
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(D_00512760[1]));
    __asm__ volatile("lqc2 $vf3,%0" : : "m"(D_00512760[2]));
    __asm__ volatile("lqc2 $vf4,%0" : : "m"(D_00512760[3]));
    __asm__ volatile("vadd.xyzw $vf5,$vf5,$vf6");
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(0.25f));
    __asm__ volatile("vnop");
    __asm__ volatile("vmuli.xyzw $vf5,$vf5,I");
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(height));
    __asm__ volatile("vmula.xyzw ACC,$vf0,$vf0\n\tvaddai.y ACC,$vf0,I\n\tvmaddax.xyzw ACC,$vf1,$vf5x\n\tvmadday.xyzw ACC,$vf2,$vf5y\n\t"
                     "vmaddaz.xyzw ACC,$vf3,$vf5z\n\tvmaddw.xyzw $vf1,$vf4,$vf5w");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}
