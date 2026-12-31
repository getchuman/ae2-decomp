#include "region_planes.h"
#include "matrix_stack.h"

#define CORNER(dst, xreg, yreg, zreg) \
    __asm__ volatile("vmulax.xyzw ACC,$vf13,$vf" #xreg "x\n\t" \
                     "vmadday.xyzw ACC,$vf14,$vf" #yreg "y\n\t" \
                     "vmaddaz.xyzw ACC,$vf15,$vf" #zreg "z\n\t" \
                     "vmaddw.xyzw $vf" #dst ",$vf16,$vf0w")

static inline void transform_box(void *matrix, s128 lo, s128 hi) {
    vu0_save_8();
    __asm__ volatile("lqc2 $vf13,0(%0)\n\tlqc2 $vf14,16(%0)\n\t"
                     "lqc2 $vf15,32(%0)\n\tlqc2 $vf16,48(%0)" : : "r"(matrix) : "memory");
    __asm__ volatile("qmtc2 %0,$vf17" : : "r"(lo));
    __asm__ volatile("qmtc2 %0,$vf18" : : "r"(hi));
    CORNER(1, 17, 17, 17);
    CORNER(2, 17, 17, 18);
    CORNER(3, 17, 18, 17);
    CORNER(4, 17, 18, 18);
    CORNER(5, 18, 17, 17);
    CORNER(6, 18, 17, 18);
    CORNER(7, 18, 18, 17);
    CORNER(8, 18, 18, 18);
    __asm__ volatile("sqc2 $vf1,0x310(%0)\n\tsqc2 $vf2,0x320(%0)\n\t"
                     "sqc2 $vf3,0x330(%0)\n\tsqc2 $vf4,0x340(%0)\n\t"
                     "sqc2 $vf5,0x350(%0)\n\tsqc2 $vf6,0x360(%0)\n\t"
                     "sqc2 $vf7,0x370(%0)\n\tsqc2 $vf8,0x380(%0)" : : "r"(SCRATCH) : "memory");
    /* Matching device: a block that runs once; the original perhaps had a macro here. */
    do {
        vu0_restore_8();
    } while (0);
}

s32 covers_hide_box(void *matrix, s128 lo, s128 hi) {
    s32 i, j, k;
    s32 hit = 0;
    Region *region;

    transform_box(matrix, lo, hi);
    region = D_00535F6C;
    for (i = 0; i < D_00535F68; i++, region++) {
        s32 count;
        s32 outside = 0;
        s32 positive, negative;
        f32 threshold;

        if (region->disabled) continue;
        count = region->count + 1;
        if (plane_distance(D_006012E0[0], region->planes[0]) > 0.0f) {
            positive = 1;
            negative = 0;
            threshold = 0.0f;
        } else {
            positive = 0;
            negative = 1;
            threshold = 0.0f;
        }
        for (j = 0; j < count; j++) {
            s128 plane = region->planes[j];
            s128 *corners = (s128 *)0x70003310;

            for (k = 0; k < 8; k++) {
                if (plane_distance(corners[k], plane) > threshold) {
                    outside += positive;
                } else {
                    outside += negative;
                }
                if (outside) goto next;
            }
        }
        if (!outside) {
            hit = 1;
            break;
        }
    next:;
    }
    return hit;
}
