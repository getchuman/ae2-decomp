#include "region_planes.h"

s128 func_003524A0(s128, s128, s128);
extern VecUnion D_006012F0[];

void func_003525F0(s128 eye) {
    VecUnion distances;
    s32 i, j;

    __asm__ volatile("lqc2 $vf1,%0" : : "m"(*(s128 *)D_006012F0));
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(D_006012F0[1]));
    __asm__ volatile("lqc2 $vf3,%0" : : "m"(D_006012F0[2]));
    __asm__ volatile("lqc2 $vf4,%0" : : "m"(D_006012F0[3]));
    for (i = 0; i < D_00535F68; i++) {
        Region *region = &D_00535F6C[i];
        s32 count = region->count;

        __asm__ volatile("vsub.xyzw $vf7,$vf0,$vf0");
        for (j = 0; j < count; j++) {
            __asm__ volatile("lqc2 $vf5,%0" : : "m"(region->points[j]));
            __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf5x");
            __asm__ volatile("vmadday.xyzw ACC,$vf2,$vf5y");
            __asm__ volatile("vmaddaz.xyzw ACC,$vf3,$vf5z");
            __asm__ volatile("vmaddw.xyzw $vf5,$vf4,$vf0w");
            __asm__ volatile("vmini.xyzw $vf7,$vf7,$vf5");
        }
        __asm__ volatile("sqc2 $vf7,%0" : "=m"(distances));
        if (distances.f[0] == 0.0f || distances.f[1] == 0.0f ||
            distances.f[2] == 0.0f || distances.f[3] == 0.0f) {
            region->disabled = 1;
            continue;
        }
        region->disabled = 0;
        for (j = 0; j < count; j++) {
            s128 a = region->points[j];
            s128 b = j != count - 1 ? region->points[j + 1] : region->points[0];

            region->planes[j + 1] = func_003524A0(eye, a, b);
        }
    }
    D_006012E0[0] = eye;
}
