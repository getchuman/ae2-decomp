#ifndef SCREEN_VERTEX_H
#define SCREEN_VERTEX_H

#include "gs_packet.h"
#include "mmi.h"
#include "vu0.h"

/*
 * Vertices for the GS, projected on VU0 in macro mode. The blocks are the same in every function that draws this way.
 * The names of the functions here are ours.
 */

extern s128 D_003DD2A0[], D_003DD300[];

/* Loads the camera matrix D_003DD300, multiplies it by the projection D_003DD2A0 into $vf25 to $vf28,
   and loads scale and offset of the screen into $vf29 and $vf30. */
static inline void vertex_begin(void) {
    __asm__ volatile("lqc2 $vf17,0(%0)\n\tlqc2 $vf18,16(%0)\n\tlqc2 $vf19,32(%0)\n\tlqc2 $vf20,48(%0)" : : "r"(D_003DD300));
    __asm__ volatile("lqc2 $vf21,0(%0)\n\tlqc2 $vf22,16(%0)\n\tlqc2 $vf23,32(%0)\n\tlqc2 $vf24,48(%0)" : : "r"(D_003DD2A0));
    __asm__ volatile("vmulax.xyzw ACC,$vf21,$vf17x\n\tvmadday.xyzw ACC,$vf22,$vf17y\n\tvmaddaz.xyzw ACC,$vf23,$vf17z\n\tvmaddw.xyzw $vf25,$vf24,$vf17w\n\tvmulax.xyzw ACC,$vf21,$vf18x\n\tvmadday.xyzw ACC,$vf22,$vf18y\n\tvmaddaz.xyzw ACC,$vf23,$vf18z\n\tvmaddw.xyzw $vf26,$vf24,$vf18w\n\tvmulax.xyzw ACC,$vf21,$vf19x\n\tvmadday.xyzw ACC,$vf22,$vf19y\n\tvmaddaz.xyzw ACC,$vf23,$vf19z\n\tvmaddw.xyzw $vf27,$vf24,$vf19w\n\tvmulax.xyzw ACC,$vf21,$vf20x\n\tvmadday.xyzw ACC,$vf22,$vf20y\n\tvmaddaz.xyzw ACC,$vf23,$vf20z\n\tvmaddw.xyzw $vf28,$vf24,$vf20w");
    __asm__ volatile("lqc2 $vf29,64(%0)" : : "r"(D_003DD2A0));
    __asm__ volatile("lqc2 $vf30,80(%0)" : : "r"(D_003DD2A0));
}

/* The texture coordinates of the next vertex */
static inline void vertex_texture(s128 tex) {
    __asm__ volatile("qmtc2 %0,$vf3" : : "r"(tex));
}

/* The color of the next vertex, one byte for each part, spread to four words */
static inline void vertex_color(u32 color) {
    s128 c;
    c = pextlb_0b(color);
    __asm__("pextlh %0,$0,%0" : "+r"(c));
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(c));
}

/* Projects a position, writes texture coordinates, color and position as three packet entries, and shifts the last two
   vertices along. $vi18 holds the clip flags of the last vertices, six bits each. If the last three all lie outside the
   same side, or one of them has z below -w, the vertex gets all ones in w, which should keep it from drawing a triangle.
   func_003350C0, func_00323C98 */
static inline void vertex_put(GsEntry *p, s128 pos) {
    s32 clip, all, any;
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(pos));
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(4096.0f));
    __asm__ volatile("vmulax.xyzw ACC,$vf25,$vf1x\n\tvmadday.xyzw ACC,$vf26,$vf1y\n\tvmaddaz.xyzw ACC,$vf27,$vf1z\n\tvmaddw.xyzw $vf1,$vf28,$vf0w\n\tvmove.xyzw $vf9,$vf8\n\tvmove.xyzw $vf8,$vf7\n\tvmove.xyzw $vf7,$vf6\n\tvdiv Q,$vf0w,$vf1w\n\tvclipw.xyz $vf1,$vf1\n\tvmove.xyzw $vf13,$vf12\n\tvmove.xyzw $vf12,$vf11\n\tvmove.xyzw $vf11,$vf10\n\tvmove.xyzw $vf17,$vf16\n\tvmove.xyzw $vf16,$vf15\n\tvmove.xyzw $vf15,$vf14\n\tvwaitq\n\tvmulq.xyzw $vf1,$vf1,Q\n\tvmulq.xyzw $vf10,$vf3,Q\n\tvsub.w $vf6,$vf0,$vf0\n\tvmove.xyzw $vf14,$vf2\n\tvmula.xyzw ACC,$vf1,$vf29\n\tvmaddw.xyz $vf6,$vf30,$vf0w\n\tvmaxx.xy $vf6,$vf6,$vf0x\n\tvminii.xy $vf6,$vf6,I\n\tvftoi4.xyzw $vf6,$vf6");
    __asm__ volatile("sqc2 $vf10,0(%0)\n\tsqc2 $vf14,16(%0)\n\tsqc2 $vf6,32(%0)" : : "r"(p));
    __asm__ volatile("cfc2 %0,$vi18" : "=r"(clip));
    all = clip;
    any = clip;
    clip >>= 6;
    all &= clip;
    any |= clip;
    clip >>= 6;
    any |= clip;
    all &= clip;
    any &= 0x3F;
    all &= 0x3F;
    any <<= 6;
    all |= any;
    if (all & 0x83F) p[2].w[3] = -1;
}

#endif
