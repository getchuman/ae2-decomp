#ifndef REGION_PLANES_H
#define REGION_PLANES_H
#include "common.h"
#include "mmi.h"

typedef struct {
    s32 count;
    s32 disabled;
    u8 pad[8];
    s128 points[8];
    s128 planes[9];
} Region;

extern s32 D_00535F68;
extern Region *D_00535F6C;
extern s128 D_006012E0[];

static inline f32 region_w(s128 p) {
    return low_float(prot3w(pcpyud_a0(p)));
}

static inline f32 plane_distance(s128 p, s128 plane) {
    s128 result;

    __asm__ volatile("vsqd.xyzw $vf12,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf13,(--$vi14)");
    __asm__ volatile("qmtc2 %0,$vf12" : : "r"(p));
    __asm__ volatile("qmtc2 %0,$vf13" : : "r"(plane));
    __asm__ volatile("vmul.xyzw $vf12,$vf12,$vf13");
    __asm__ volatile("vmula.xyzw ACC,$vf0,$vf13");
    __asm__ volatile("vmaddax.w ACC,$vf0,$vf12x");
    __asm__ volatile("vmadday.w ACC,$vf0,$vf12y");
    __asm__ volatile("vmaddz.w $vf13,$vf0,$vf12z");
    __asm__ volatile("qmfc2 %0,$vf13" : "=r"(result));
    __asm__ volatile("vlqi.xyzw $vf13,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf12,($vi14++)");
    return region_w(result);
}

#endif
