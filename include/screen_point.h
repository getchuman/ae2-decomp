#ifndef SCREEN_POINT_H
#define SCREEN_POINT_H

#include "mmi.h"
#include "vu0.h"
#include "version.h"

/*
 * From a position in the world to a pixel of the screen, computed on VU0 in macro mode. The block is the same in every
 * function that uses it. The names here are ours.
 */

typedef union { s128 v; s32 w[4]; f32 f[4]; } VecInts;

extern s128 D_003DD3C0[], D_003DD2A0[];

/* The game saves $vf1 to $vf31 on a stack in VU0 memory ($vi14) and takes them back afterwards. */
#define VU0_PUSH(n) "vsqd.xyzw $vf" #n ",(--$vi14)\n\t"
#define VU0_POP(n) "vlqi.xyzw $vf" #n ",($vi14++)\n\t"

/* One statement for each instruction: as one block, the compiler counts it as a single instruction and orders the code
   after it differently, and the loop optimizer too. AutoModel_IsClipIn, func_00253650 */
#define VU0_PUSH_ONE(n) __asm__ volatile(VU0_PUSH(n))
#define VU0_POP_ONE(n) __asm__ volatile(VU0_POP(n))

static inline void vu0_save(void) {
    VU0_PUSH_ONE(1); VU0_PUSH_ONE(2); VU0_PUSH_ONE(3); VU0_PUSH_ONE(4); VU0_PUSH_ONE(5); VU0_PUSH_ONE(6); VU0_PUSH_ONE(7); VU0_PUSH_ONE(8);
    VU0_PUSH_ONE(9); VU0_PUSH_ONE(10); VU0_PUSH_ONE(11); VU0_PUSH_ONE(12); VU0_PUSH_ONE(13); VU0_PUSH_ONE(14); VU0_PUSH_ONE(15); VU0_PUSH_ONE(16);
    VU0_PUSH_ONE(17); VU0_PUSH_ONE(18); VU0_PUSH_ONE(19); VU0_PUSH_ONE(20); VU0_PUSH_ONE(21); VU0_PUSH_ONE(22); VU0_PUSH_ONE(23); VU0_PUSH_ONE(24);
    VU0_PUSH_ONE(25); VU0_PUSH_ONE(26); VU0_PUSH_ONE(27); VU0_PUSH_ONE(28); VU0_PUSH_ONE(29); VU0_PUSH_ONE(30); VU0_PUSH_ONE(31);
}

static inline void vu0_restore(void) {
    VU0_POP_ONE(31); VU0_POP_ONE(30); VU0_POP_ONE(29); VU0_POP_ONE(28); VU0_POP_ONE(27); VU0_POP_ONE(26); VU0_POP_ONE(25); VU0_POP_ONE(24);
    VU0_POP_ONE(23); VU0_POP_ONE(22); VU0_POP_ONE(21); VU0_POP_ONE(20); VU0_POP_ONE(19); VU0_POP_ONE(18); VU0_POP_ONE(17); VU0_POP_ONE(16);
    VU0_POP_ONE(15); VU0_POP_ONE(14); VU0_POP_ONE(13); VU0_POP_ONE(12); VU0_POP_ONE(11); VU0_POP_ONE(10); VU0_POP_ONE(9); VU0_POP_ONE(8);
    VU0_POP_ONE(7); VU0_POP_ONE(6); VU0_POP_ONE(5); VU0_POP_ONE(4); VU0_POP_ONE(3); VU0_POP_ONE(2); VU0_POP_ONE(1);
}

/* Loads the matrix D_003DD3C0 into $vf13 to $vf16, scale and offset of the screen into $vf17 and $vf18. */
static inline void screen_point_begin(void) {
    __asm__ volatile("lqc2 $vf13,%0\n\tlqc2 $vf14,%1\n\tlqc2 $vf15,%2\n\tlqc2 $vf16,%3" : : "m"(D_003DD3C0[0]), "m"(D_003DD3C0[1]), "m"(D_003DD3C0[2]), "m"(D_003DD3C0[3]));
    __asm__ volatile("lqc2 $vf17,64(%0)" : : "r"(D_003DD2A0));
    __asm__ volatile("lqc2 $vf18,80(%0)" : : "r"(D_003DD2A0));
}

/* Loads p from the stack, where the game keeps a copy of it. */
#define SCREEN_POINT_LOAD(p) __asm__ volatile("lqc2 $vf1,%0" : : "m"(p))

/* Projects the position in $vf1. Returns the clip flags, and the result in 1/16 pixels in *fixed. */
static inline s32 screen_point_project(s128 *fixed) {
    s32 clip;

    __asm__ volatile("vmulax.xyzw ACC,$vf13,$vf1x");
    __asm__ volatile("vmadday.xyzw ACC,$vf14,$vf1y");
    __asm__ volatile("vmaddaz.xyzw ACC,$vf15,$vf1z");
    __asm__ volatile("vmaddw.xyzw $vf2,$vf16,$vf0w");
    __asm__ volatile("vdiv Q,$vf0w,$vf2w");
    __asm__ volatile("vclipw.xyz $vf2,$vf2");
    __asm__ volatile("vwaitq");
    __asm__ volatile("vmulq.xyzw $vf2,$vf2,Q");
    __asm__ volatile("cfc2 %0,$vi18" : "=r"(clip));
    __asm__ volatile("vmula.xyzw ACC,$vf2,$vf17");
    __asm__ volatile("vmaddw.xyzw $vf3,$vf0,$vf0w");
    __asm__ volatile("vftoi4.xyzw $vf3,$vf3");
    __asm__ volatile("sqc2 $vf3,%0" : "=m"(*fixed));
    return clip;
}

/* The pixel in x and y, or (0, 0) for a position outside the view. point_update, func_002526A8 */
static inline s128 screen_point(s128 p) {
    VecInts fixed, out;
    s32 clip;

    out.v = vec_words(0, 0, 0, 0);
    vu0_save();
    screen_point_begin();
    SCREEN_POINT_LOAD(p);
    clip = screen_point_project(&fixed.v);
    if (!(clip & 0x3F)) {
        out.w[0] = (fixed.w[0] >> 4) + 0x100;
        out.w[1] = ((fixed.w[1] >> 4) + SCREEN_HEIGHT / 2) / 2;
    }
    vu0_restore();
    return out.v;
}

/* The same without the test. func_0025B0A0, func_00253650 */
static inline s128 screen_point_any(s128 p) {
    VecInts fixed, out;

    out.v = vec_words(0, 0, 0, 0);
    vu0_save();
    screen_point_begin();
    SCREEN_POINT_LOAD(p);
    screen_point_project(&fixed.v);
    out.w[0] = (fixed.w[0] >> 4) + 0x100;
    out.w[1] = ((fixed.w[1] >> 4) + SCREEN_HEIGHT / 2) / 2;
    vu0_restore();
    return out.v;
}

#endif
