#include "common.h"
#include "mmi.h"
#include "vu0.h"

s128 func_0019FA70(s32);
void func_003525F0(s128);
extern s128 D_003DD340[];
extern VecUnion D_006012F0[];

/* Rotate the plane normal and set w to minus the dot product with the eye. */
static inline void transform_plane(VecUnion *p) {
    __asm__ volatile("lqc2 $vf5,0(%0)" : : "r"(p) : "memory");
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf5x");
    __asm__ volatile("vmadday.xyzw ACC,$vf2,$vf5y");
    __asm__ volatile("vmaddz.xyzw $vf6,$vf3,$vf5z");
    __asm__ volatile("vmul.xyzw $vf8,$vf7,$vf6");
    __asm__ volatile("vsuba.xyzw ACC,$vf0,$vf0");
    __asm__ volatile("vmsubax.w ACC,$vf0,$vf8x");
    __asm__ volatile("vmsubay.w ACC,$vf0,$vf8y");
    __asm__ volatile("vmsubz.w $vf6,$vf0,$vf8z");
    __asm__ volatile("sqc2 $vf6,0(%0)" : : "r"(p) : "memory");
}

void func_00352788(s128 eye) {
    VecUnion planes[4];
    s128 pos = eye;
    s128 slopes = func_0019FA70(0);
    f32 x = low_float(slopes);
    f32 y = low_float(prot3w(slopes));
    s32 i;
    /* Matching device: keep the matrix address in v0 across the last normalization. */
    register s128 *matrix __asm__("$2");

    /* Only xyz enter the normalization. The transform overwrites w. */
    planes[0].f[0] = 1.0f;
    planes[0].f[1] = 0.0f;
    planes[0].f[2] = x;
    planes[0].v = planes[1].v = vec_normalize(planes[0].v);
    planes[1].f[0] = -planes[1].f[0];
    planes[2].f[0] = 0.0f;
    planes[2].f[1] = 1.0f;
    planes[2].f[2] = y;
    planes[2].v = planes[3].v = vec_normalize(planes[2].v);
    planes[3].f[1] = -planes[3].f[1];

    matrix = D_003DD340;
    __asm__ volatile(
        "lqc2 $vf1,0(%0)\n\t"
        "lqc2 $vf2,16(%0)\n\t"
        "lqc2 $vf3,32(%0)\n\t"
        "lqc2 $vf4,48(%0)" : : "r"(matrix) : "memory");
    __asm__ volatile("lqc2 $vf7,%0" : : "m"(pos));
    for (i = 0; i < 4; i++) {
        transform_plane(&planes[i]);
    }
    for (i = 0; i < 4; i++) {
        D_006012F0[i].f[0] = planes[0].f[i];
        D_006012F0[i].f[1] = planes[1].f[i];
        D_006012F0[i].f[2] = planes[2].f[i];
        D_006012F0[i].f[3] = planes[3].f[i];
    }
    func_003525F0(pos);
}
