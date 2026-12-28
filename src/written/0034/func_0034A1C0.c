#include "gs_packet.h"
#include "m2c_macros.h"

s128 *func_001C8570(void);
void func_001C8658(s128 *, int);
extern s128 D_003DD2A0[];

/* Matching device: alternate pinned addresses for the individual VU0 loads.
   Volatile writes keep the final VIF command after the quadword clear. */
void func_0034A1C0(s128 *source) {
    register s128 *p __asm__("$2") = func_001C8570();
    register s128 *even __asm__("$4");
    register s128 *odd __asm__("$3");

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

    even = D_003DD2A0;
    __asm__ volatile("lqc2 $vf25,%0" : : "m"(even[0]));
    odd = D_003DD2A0;
    __asm__ volatile("lqc2 $vf26,%0" : : "m"(odd[1]));
    even = D_003DD2A0;
    __asm__ volatile("lqc2 $vf27,%0" : : "m"(even[2]));
    odd = D_003DD2A0;
    __asm__ volatile("lqc2 $vf28,%0" : : "m"(odd[3]));
    even = D_003DD2A0;
    __asm__ volatile("lqc2 $vf29,%0" : : "m"(even[4]));
    odd = D_003DD2A0;
    __asm__ volatile("lqc2 $vf30,%0" : : "m"(odd[5]));
    __asm__ volatile("sqc2 $vf25,%0" : "=m"(p[0]));
    __asm__ volatile("sqc2 $vf26,%0" : "=m"(p[1]));
    __asm__ volatile("sqc2 $vf27,%0" : "=m"(p[2]));
    __asm__ volatile("sqc2 $vf28,%0" : "=m"(p[3]));
    __asm__ volatile("sqc2 $vf29,%0" : "=m"(p[4]));
    __asm__ volatile("sqc2 $vf30,%0" : "=m"(p[5]));
    p += 6;

    even = (s128 *)0x70003000;
    __asm__ volatile("lqc2 $vf15,%0" : : "m"(even[0]));
    odd = (s128 *)0x70003000;
    __asm__ volatile("lqc2 $vf16,%0" : : "m"(odd[1]));
    even = (s128 *)0x70003000;
    __asm__ volatile("lqc2 $vf17,%0" : : "m"(even[2]));
    __asm__ volatile("sqc2 $vf15,%0" : "=m"(p[0]));
    __asm__ volatile("sqc2 $vf16,%0" : "=m"(p[1]));
    __asm__ volatile("sqc2 $vf17,%0" : "=m"(p[2]));
    p += 3;

    {
        register s128 zero __asm__("$5") = 0;
        ((volatile GsEntry *)p)->q = zero;
    }
    ((GsEntry *)p)->b[11] = 0x14;
    ((volatile GsEntry *)p)->h[4] = 6;
    func_001C8658(p + 1, 3);
}
