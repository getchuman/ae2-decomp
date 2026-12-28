#include "common.h"

void func_001C8ED8(f32);

/* The result is in $vf1 to $vf4, a matrix. */
void func_001C9140(f32 angle) {
    func_001C8ED8(angle);
    __asm__ volatile("vmr32.xz $vf3,$vf1\n\t"
                     "vsub.xyzw $vf2,$vf2,$vf2\n\t"
                     "vsub.yw $vf1,$vf1,$vf1\n\t"
                     "vmove.xyzw $vf4,$vf0\n\t"
                     "vsub.yw $vf3,$vf3,$vf3\n\t"
                     "vaddw.y $vf2,$vf2,$vf0w");
}
