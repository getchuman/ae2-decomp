#include "vu0.h"

s128 func_0013E678(s32);
void func_0013E940(s32);
void func_00281290(s128, s128);
extern s128 D_004F6E50[];

void func_0017C2E8(s32 first) {
    s32 actor = first;
    s32 end = first + 0x23F0;
    register s128 offset __asm__("$16") = pcpyld_0b(pextlw_a0(10.0f));
    s128 *effect = D_004F6E50;
    s128 pos;
    /* Matching device: use v1 for the loop condition. */
    register s32 more __asm__("$3");
    do {
        func_0013E940(actor);
        /* VU0 vec_add expanded to read the precomputed offset directly from s0. */
        __asm__ volatile("qmtc2 %0,$vf1" : : "r"(func_0013E678(actor)));
        __asm__ volatile("qmtc2 %0,$vf2" : : "r"(offset));
        __asm__ volatile("vadd.xyzw $vf1,$vf1,$vf2");
        __asm__ volatile("qmfc2 %0,$vf1" : "=r"(pos));
        func_00281290(effect[0], pos);
        actor += 0x730;
        more = actor < end;
        __asm__("" : "+r"(more));
    } while (more);
}
