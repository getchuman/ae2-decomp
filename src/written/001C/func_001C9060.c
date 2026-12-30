#include "common.h"

void func_001C8ED8(f32);

/* Saves $vf2 to $vf11 on the VU0 stack around the call. */
void func_001C9060(f32 angle) {
    __asm__ volatile("vsqd.xyzw $vf2,(--$vi14)\n\t"
                     "vsqd.xyzw $vf3,(--$vi14)\n\t"
                     "vsqd.xyzw $vf4,(--$vi14)\n\t"
                     "vsqd.xyzw $vf5,(--$vi14)\n\t"
                     "vsqd.xyzw $vf6,(--$vi14)\n\t"
                     "vsqd.xyzw $vf7,(--$vi14)\n\t"
                     "vsqd.xyzw $vf8,(--$vi14)\n\t"
                     "vsqd.xyzw $vf9,(--$vi14)\n\t"
                     "vsqd.xyzw $vf10,(--$vi14)\n\t"
                     "vsqd.xyzw $vf11,(--$vi14)");
    func_001C8ED8(angle);
    __asm__ volatile("vlqi.xyzw $vf11,($vi14++)\n\t"
                     "vlqi.xyzw $vf10,($vi14++)\n\t"
                     "vlqi.xyzw $vf9,($vi14++)\n\t"
                     "vlqi.xyzw $vf8,($vi14++)\n\t"
                     "vlqi.xyzw $vf7,($vi14++)\n\t"
                     "vlqi.xyzw $vf6,($vi14++)\n\t"
                     "vlqi.xyzw $vf5,($vi14++)\n\t"
                     "vlqi.xyzw $vf4,($vi14++)\n\t"
                     "vlqi.xyzw $vf3,($vi14++)\n\t"
                     "vlqi.xyzw $vf2,($vi14++)");
}
