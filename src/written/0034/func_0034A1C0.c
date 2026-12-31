#include "gs_packet.h"
#include "m2c_macros.h"

s128 *func_001C8570(void);
void func_001C8658(s128 *, int);
extern s128 D_003DD2A0[];

/* Each load names its address itself, so the game computes it every time.
   Matching device: volatile writes keep the final VIF command after the quadword clear. */
void func_0034A1C0(s128 *source) {
    s128 *p = func_001C8570();

    M2C_FIELD(p, s16 *, -0x10) = 0x11;
    M2C_FIELD(p, s8 *, -1) = 0x6C;
    M2C_FIELD(p, s8 *, -0xD) = 0x10;
    M2C_FIELD(p, s8 *, -2) = 0x10;
    M2C_FIELD(p, s16 *, -4) = -0x8000;
    M2C_FIELD(p, s8 *, -5) = 0;
    /* Upload the matrix first, then the three leading vectors. */
    __asm__ volatile("lqc2 $vf18,%0" : : "m"(source[4]));
    __asm__ volatile("lqc2 $vf19,%0" : : "m"(source[5]));
    __asm__ volatile("lqc2 $vf20,%0" : : "m"(source[6]));
    __asm__ volatile("lqc2 $vf21,%0" : : "m"(source[7]));
    __asm__ volatile("lqc2 $vf22,%0" : : "m"(source[0]));
    __asm__ volatile("lqc2 $vf23,%0" : : "m"(source[1]));
    __asm__ volatile("lqc2 $vf24,%0" : : "m"(source[2]));
    __asm__ volatile("sqc2 $vf18,%0" : "=m"(p[0]));
    __asm__ volatile("sqc2 $vf19,%0" : "=m"(p[1]));
    __asm__ volatile("sqc2 $vf20,%0" : "=m"(p[2]));
    __asm__ volatile("sqc2 $vf21,%0" : "=m"(p[3]));
    __asm__ volatile("sqc2 $vf22,%0" : "=m"(p[4]));
    __asm__ volatile("sqc2 $vf23,%0" : "=m"(p[5]));
    __asm__ volatile("sqc2 $vf24,%0" : "=m"(p[6]));
    p += 7;

    __asm__ volatile("lqc2 $vf25,%0" : : "m"(D_003DD2A0[0]));
    __asm__ volatile("lqc2 $vf26,%0" : : "m"(D_003DD2A0[1]));
    __asm__ volatile("lqc2 $vf27,%0" : : "m"(D_003DD2A0[2]));
    __asm__ volatile("lqc2 $vf28,%0" : : "m"(D_003DD2A0[3]));
    __asm__ volatile("lqc2 $vf29,%0" : : "m"(D_003DD2A0[4]));
    __asm__ volatile("lqc2 $vf30,%0" : : "m"(D_003DD2A0[5]));
    __asm__ volatile("sqc2 $vf25,%0" : "=m"(p[0]));
    __asm__ volatile("sqc2 $vf26,%0" : "=m"(p[1]));
    __asm__ volatile("sqc2 $vf27,%0" : "=m"(p[2]));
    __asm__ volatile("sqc2 $vf28,%0" : "=m"(p[3]));
    __asm__ volatile("sqc2 $vf29,%0" : "=m"(p[4]));
    __asm__ volatile("sqc2 $vf30,%0" : "=m"(p[5]));
    p += 6;

    __asm__ volatile("lqc2 $vf15,0(%0)" : : "r"(0x70003000));
    __asm__ volatile("lqc2 $vf16,16(%0)" : : "r"(0x70003000));
    __asm__ volatile("lqc2 $vf17,32(%0)" : : "r"(0x70003000));
    __asm__ volatile("sqc2 $vf15,%0" : "=m"(p[0]));
    __asm__ volatile("sqc2 $vf16,%0" : "=m"(p[1]));
    __asm__ volatile("sqc2 $vf17,%0" : "=m"(p[2]));
    p += 3;

    {
        s128 zero = 0;
        ((volatile GsEntry *)p)->q = zero;
    }
    ((GsEntry *)p)->b[11] = 0x14;
    ((volatile GsEntry *)p)->h[4] = 6;
    func_001C8658(p + 1, 3);
}
