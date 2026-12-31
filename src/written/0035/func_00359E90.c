#include "gs_packet.h"

GsEntry *func_001C8570(void);
void func_001C8658(GsEntry *, int);
extern s128 D_003DD300[];
extern s128 D_003DD3C0[];

#define MUL_COLUMN(out, in) \
    __asm__ volatile("vmulax.xyzw ACC,$vf21,$vf" #in "x\n\t" \
                     "vmadday.xyzw ACC,$vf22,$vf" #in "y\n\t" \
                     "vmaddaz.xyzw ACC,$vf23,$vf" #in "z\n\t" \
                     "vmaddw.xyzw $vf" #out ",$vf24,$vf" #in "w")

/* Puts a matrix times the one in D_003DD3C0 and two vectors into the packet, and starts the program at 4 (0x14). The products stay in
   the registers of VU0 while the packet is made. */
void func_00359E90(s128 *source) {
    GsEntry *p;

    __asm__ volatile("lqc2 $vf17,%0\n\tlqc2 $vf18,%1\n\tlqc2 $vf19,%2\n\tlqc2 $vf20,%3"
                     : : "m"(source[0]), "m"(source[1]), "m"(source[2]), "m"(source[3]));
    __asm__ volatile("lqc2 $vf21,%0\n\tlqc2 $vf22,%1\n\tlqc2 $vf23,%2\n\tlqc2 $vf24,%3"
                     : : "m"(D_003DD3C0[0]), "m"(D_003DD3C0[1]), "m"(D_003DD3C0[2]), "m"(D_003DD3C0[3]));
    MUL_COLUMN(25, 17);
    MUL_COLUMN(26, 18);
    MUL_COLUMN(27, 19);
    MUL_COLUMN(28, 20);
    __asm__ volatile("lqc2 $vf29,%0" : : "m"(D_003DD300[16]));
    __asm__ volatile("lqc2 $vf30,%0" : : "m"(D_003DD300[17]));

    p = func_001C8570();
    p[-1].h[0] = 7;
    p[-1].b[3] = 0x10;
    p[-1].b[15] = 0x6C;
    p[-1].b[14] = 6;
    p[-1].h[6] = -0x8000;
    p[-1].b[11] = 0;
    __asm__ volatile("sqc2 $vf25,%0\n\tsqc2 $vf26,%1\n\tsqc2 $vf27,%2\n\tsqc2 $vf28,%3"
                     : "=m"(p[0].q), "=m"(p[1].q), "=m"(p[2].q), "=m"(p[3].q));
    __asm__ volatile("sqc2 $vf29,%0" : "=m"(p[4].q));
    __asm__ volatile("sqc2 $vf30,%0" : "=m"(p[5].q));
    p[6].q = 0;
    p[6].b[15] = 0x14;
    p[6].h[6] = 4;
    func_001C8658(p + 7, 3);
}
