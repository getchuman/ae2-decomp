#include "common.h"
#include "m2c_macros.h"

s32 func_001CE768(void *, s128, s32, s32, f32);
extern void *D_005364E4;

typedef struct { s128 plane; s32 front, back, pad18[2]; } PlaneNode;
static inline s32 plane_side(PlaneNode *n) {
    s32 f;
    __asm__ volatile("lqc2 $vf3,0(%0)" : : "r"(n));
    __asm__ volatile("vmul.xyz $vf4,$vf3,$vf1");
    __asm__ volatile("vmulax.z ACC,$vf2,$vf4x");
    __asm__ volatile("vmadday.z ACC,$vf2,$vf4y");
    __asm__ volatile("vmaddaz.z ACC,$vf2,$vf4z");
    __asm__ volatile("vmsubw.z $vf4,$vf2,$vf3w");
    __asm__ volatile("vclipw.xyzw $vf4,$vf2");
    __asm__ volatile("vnop");
    __asm__ volatile("vnop");
    __asm__ volatile("vnop");
    __asm__ volatile("vnop");
    __asm__ volatile("vnop");
    __asm__ volatile("cfc2 %0,$vi18" : "=r"(f));
    return f;
}
s32 func_001D2AD8(s128 p) {
    s32 n = func_001CE768(D_005364E4, p, 0x70001000, 0x400, 0.0f);
    s32 i, k;
    s32 off;
    PlaneNode *nodes, *node;
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(p));
    __asm__ volatile("vmr32.xyzw $vf2,$vf0");
    for (i = 0; i < n; i++) {
        nodes = ((PlaneNode **) 0x70001000)[i];
        k = 0;
        do {
            node = &nodes[k];
            if (k == -2) return 1;
            if (!(plane_side(node) & 0x20)) off = 0x14;
            else off = 0x10;
            k = *(s32 *) ((s32) node + off);

        } while (k != -1);
    }
    return 0;
}
