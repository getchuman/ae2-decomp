#include "common.h"
#include "messages.h"
#include "vu0.h"

s32 func_0028EE38(s32);

/* mat_translation of vu0.h for a matrix of VecUnion. The compiler keeps these stores in front of the next loads. */
static inline void translation_matrix(VecUnion *m, VecUnion *position) {
    s128 x, y, z, w;

    __asm__ volatile("vmr32.xyzw $vf1,$vf0");
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(position->v));
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(z));
    m[2].v = z;
    __asm__ volatile("vmove.w $vf2,$vf0");
    __asm__ volatile("vmr32.xyzw $vf1,$vf1");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(y));
    m[1].v = y;
    __asm__ volatile("vmr32.xyzw $vf1,$vf1");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(x));
    m[0].v = x;
    __asm__ volatile("qmfc2 %0,$vf2" : "=r"(w));
    m[3].v = w;
}

void func_0017EB70(s128 arg0) {
    s32 who = func_0028EE38(6);

    if (who != 0) {
        VecUnion m[4], at;

        at.v = arg0;
        translation_matrix(m, &at);
        send_message_13(who, m, 0);
    }
}
