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

/* Matching device: preserve VU0 matrix registers across packet allocation.
   Pins and the final barrier reproduce the VIF command setup. */
void func_00359E90(s128 *source) {
    register s128 *matrix __asm__("$2");
    register s128 *first __asm__("$2");
    register s128 *second __asm__("$3");
    GsEntry *p;

    __asm__ volatile("lqc2 $vf17,%0" : : "m"(source[0]));
    __asm__ volatile("lqc2 $vf18,%0" : : "m"(source[1]));
    __asm__ volatile("lqc2 $vf19,%0" : : "m"(source[2]));
    __asm__ volatile("lqc2 $vf20,%0" : : "m"(source[3]));
    matrix = D_003DD3C0;
    __asm__ volatile("lqc2 $vf21,%0" : : "m"(matrix[0]));
    __asm__ volatile("lqc2 $vf22,%0" : : "m"(matrix[1]));
    __asm__ volatile("lqc2 $vf23,%0" : : "m"(matrix[2]));
    __asm__ volatile("lqc2 $vf24,%0" : : "m"(matrix[3]));
    MUL_COLUMN(25, 17);
    MUL_COLUMN(26, 18);
    MUL_COLUMN(27, 19);
    MUL_COLUMN(28, 20);
    first = D_003DD300;
    __asm__ volatile("lqc2 $vf29,%0" : : "m"(first[16]));
    second = D_003DD300;
    __asm__ volatile("lqc2 $vf30,%0" : : "m"(second[17]));

    p = func_001C8570();
    p[-1].h[0] = 7;
    p[-1].b[3] = 0x10;
    p[-1].b[15] = 0x6C;
    p[-1].b[14] = 6;
    p[-1].h[6] = -0x8000;
    p[-1].b[11] = 0;
    __asm__ volatile("sqc2 $vf25,%0" : "=m"(p[0].q));
    __asm__ volatile("sqc2 $vf26,%0" : "=m"(p[1].q));
    __asm__ volatile("sqc2 $vf27,%0" : "=m"(p[2].q));
    __asm__ volatile("sqc2 $vf28,%0" : "=m"(p[3].q));
    __asm__ volatile("sqc2 $vf29,%0" : "=m"(p[4].q));
    __asm__ volatile("sqc2 $vf30,%0" : "=m"(p[5].q));
    {
        register s128 zero __asm__("$5");
        register s32 imm __asm__("$4");
        register s32 cmd __asm__("$3");
        __asm__ volatile("" ::: "$3", "$4", "$5");
        imm = 4;
        zero = 0;
        cmd = 0x14;
        p[6].q = zero;
        p[6].h[6] = imm;
        p[6].b[15] = cmd;
    }
    func_001C8658(p + 7, 3);
}
