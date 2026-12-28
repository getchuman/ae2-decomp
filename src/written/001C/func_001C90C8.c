#include "common.h"

void func_001C8ED8(f32);

/* The result is in $vf1 to $vf4, a matrix. */
void func_001C90C8(f32 angle) {
    func_001C8ED8(angle);
    __asm__ volatile("vaddx.y $vf2,$vf0,$vf1x\n\t"
                     "vmr32.yz $vf3,$vf1\n\t"
                     "vmove.xyzw $vf4,$vf0\n\t"
                     "vaddy.z $vf2,$vf0,$vf1y\n\t"
                     "vsub.yzw $vf1,$vf0,$vf0\n\t"
                     "vsub.xw $vf3,$vf0,$vf0\n\t"
                     "vsub.xw $vf2,$vf0,$vf0\n\t"
                     "vaddw.x $vf1,$vf0,$vf0w");
}
