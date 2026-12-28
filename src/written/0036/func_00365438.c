#include "gs_packet.h"

GsEntry *func_001C8570(void);
void func_001C8658(void *, s32);
extern s128 D_003DD300[];

static inline void view_matrix(s128 *model, GsEntry *out)
{
    register GsEntry *dst __asm__("$8") = out;
    __asm__ volatile("lqc2 $vf17,16(%0)\n\tlqc2 $vf18,32(%0)\n\tlqc2 $vf19,48(%0)\n\tlqc2 $vf20,64(%0)" : : "r"(model));
    __asm__ volatile("lqc2 $vf21,0(%0)\n\tlqc2 $vf22,16(%0)\n\tlqc2 $vf23,32(%0)\n\tlqc2 $vf24,48(%0)" : : "r"(D_003DD300));
    __asm__ volatile("vmulax.xyzw ACC,$vf21,$vf17x\n\tvmadday.xyzw ACC,$vf22,$vf17y\n\tvmaddaz.xyzw ACC,$vf23,$vf17z\n\tvmaddw.xyzw $vf1,$vf24,$vf17w\n\tvmulax.xyzw ACC,$vf21,$vf18x\n\tvmadday.xyzw ACC,$vf22,$vf18y\n\tvmaddaz.xyzw ACC,$vf23,$vf18z\n\tvmaddw.xyzw $vf2,$vf24,$vf18w\n\tvmulax.xyzw ACC,$vf21,$vf19x\n\tvmadday.xyzw ACC,$vf22,$vf19y\n\tvmaddaz.xyzw ACC,$vf23,$vf19z\n\tvmaddw.xyzw $vf3,$vf24,$vf19w\n\tvmulax.xyzw ACC,$vf21,$vf20x\n\tvmadday.xyzw ACC,$vf22,$vf20y\n\tvmaddaz.xyzw ACC,$vf23,$vf20z\n\tvmaddw.xyzw $vf4,$vf24,$vf20w");
    __asm__ volatile("sqc2 $vf1,0(%0)\n\tsqc2 $vf2,16(%0)\n\tsqc2 $vf3,32(%0)\n\tsqc2 $vf4,48(%0)" : : "r"(dst) : "memory");
}

void func_00365438(s128 *model)
{
    GsEntry *p = func_001C8570();
    register GsEntry *tag __asm__("$8") = p - 1;
    /* Matching device: hold the VIF tag in t0 and prepare the byte fields before the address. */
    register s32 length __asm__("$4") = 9;
    register s32 type __asm__("$5") = 0x10;
    register s32 command __asm__("$6") = 0x6C;
    register s32 vectors __asm__("$7") = 8;
    __asm__("" : "+r"(tag));
    __asm__("" : "+r"(tag) : "r"(length), "r"(type), "r"(command), "r"(vectors));
    tag->h[6] = -0x8000;
    tag->h[0] = length;
    tag->b[3] = type;
    tag->b[15] = command;
    tag->b[14] = vectors;
    tag->b[11] = 0;
    __asm__ volatile("sqc2 $vf25,0(%0)\n\tsqc2 $vf26,16(%0)\n\tsqc2 $vf27,32(%0)\n\tsqc2 $vf28,48(%0)" : : "r"(p) : "memory");
    tag = p + 4;
    view_matrix(model, tag);
    tag += 4;
    tag->q = 0;
    tag->b[3] = 0x14;
    tag->h[0] = 4;
    func_001C8658(tag + 1, 3);
}
