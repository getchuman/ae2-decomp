#include "common.h"

void func_001C8ED8(f32);

/* The result is in $vf1 to $vf4, a matrix. */
void func_001C91B0(f32 angle) {
    func_001C8ED8(angle);
    __asm__ volatile("vaddz.x $vf2,$vf0,$vf1z\n\t"
                     "vmr32.xyzw $vf3,$vf0\n\t"
                     "vmove.xyzw $vf4,$vf0\n\t"
                     "vaddw.y $vf2,$vf0,$vf1w\n\t"
                     "vsub.zw $vf1,$vf0,$vf0\n\t"
                     "vsub.zw $vf2,$vf0,$vf0");
}
