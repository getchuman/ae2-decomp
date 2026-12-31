#include "common.h"
#include "mmi.h"

extern VecUnion D_006012F0[];

s32 view_contains(s128 pos, f32 radius) {
    VecUnion distances;

    __asm__ volatile("lqc2 $vf1,%0" : : "m"(*(s128 *)D_006012F0));
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(D_006012F0[1]));
    __asm__ volatile("lqc2 $vf3,%0" : : "m"(D_006012F0[2]));
    __asm__ volatile("lqc2 $vf4,%0" : : "m"(D_006012F0[3]));
    __asm__ volatile("qmtc2 %0,$vf5" : : "r"(pos));
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(radius));
    __asm__ volatile("vnop");
    __asm__ volatile("vsubi.xyzw $vf4,$vf4,I");
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf5x");
    __asm__ volatile("vmadday.xyzw ACC,$vf2,$vf5y");
    __asm__ volatile("vmaddaz.xyzw ACC,$vf3,$vf5z");
    __asm__ volatile("vmaddw.xyzw $vf5,$vf4,$vf0w");
    __asm__ volatile("sqc2 $vf5,%0" : "=m"(distances));
    if (distances.f[0] < 0.0f && distances.f[1] < 0.0f &&
           distances.f[2] < 0.0f && distances.f[3] < 0.0f) {
        return 1;
    }
    return 0;
}
