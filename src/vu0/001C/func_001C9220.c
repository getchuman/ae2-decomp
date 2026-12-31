#include "common.h"

void func_001C8ED8(f32);

/* The matrix of a turn by an angle about the axis in vf1, which has the length 1. The result is in vf1 to vf4.
   vf7 to vf9 are a turn about x (func_001C8ED8 gives the sine and cosine), vf1 to vf3 get two directions at right angles to
   the axis, and vf4 to vf6 the transposed matrix of those three: the turn is the product of the three matrices. */
void func_001C9220(f32 angle) {
    s128 axis;

    __asm__ volatile("vsqd.xyzw $vf1,(--$vi14)");
    func_001C8ED8(angle);
    __asm__ volatile("vsub.xyzw $vf7,$vf0,$vf0\n\t"
                     "vsub.xyzw $vf8,$vf0,$vf0\n\t"
                     "vsub.xyzw $vf9,$vf0,$vf0\n\t"
                     "vaddw.x $vf7,$vf0,$vf0w\n\t"
                     "vaddx.y $vf8,$vf0,$vf1x\n\t"
                     "vmr32.yz $vf9,$vf1\n\t"
                     "vaddy.z $vf8,$vf0,$vf1y");
    __asm__ volatile("vlqi.xyzw $vf1,($vi14++)");
    {
        f32 x;

        __asm__ volatile("qmfc2 %0,$vf1" : "=r"(axis));
        __asm__("mtc1 %1,%0" : "=f"(x) : "r"(axis));
        if (x * x < 0.81f) {
            __asm__ volatile("vsub.xyzw $vf2,$vf2,$vf2\n\t"
                             "vsub.xyzw $vf3,$vf3,$vf3\n\t"
                             "vaddw.x $vf2,$vf0,$vf0w");
        } else {
            __asm__ volatile("vsub.xyzw $vf2,$vf2,$vf2\n\t"
                             "vsub.xyzw $vf3,$vf3,$vf3\n\t"
                             "vaddw.y $vf2,$vf0,$vf0w");
        }
    }
    __asm__ volatile("vopmula.xyz ACC,$vf1,$vf2\n\t"
                     "vopmsub.xyz $vf2,$vf2,$vf1\n\t"
                     "vmul.xyz $vf3,$vf2,$vf2\n\t"
                     "vaddy.x $vf3,$vf3,$vf3y\n\t"
                     "vaddz.x $vf3,$vf3,$vf3z\n\t"
                     "vrsqrt Q,$vf0w,$vf3x\n\t"
                     "vwaitq\n\t"
                     "vmulq.xyz $vf2,$vf2,Q\n\t"
                     "vopmula.xyz ACC,$vf1,$vf2\n\t"
                     "vopmsub.xyz $vf3,$vf2,$vf1");
    {
        s128 a, b, c, d, low, high;

        __asm__ volatile("qmfc2 %5,$vf1\n\tqmfc2 %4,$vf2\n\tqmfc2 %3,$vf3\n\tqmfc2 %2,$vf0\n\t"
                         "pextlw %1,%4,%5\n\tpextuw %0,%4,%5\n\t"
                         "pextlw %4,%2,%3\n\tpextuw %2,%2,%3\n\t"
                         "pcpyld %5,%4,%1\n\tpcpyud %4,%1,%4\n\t"
                         "pcpyld %3,%2,%0\n\tpcpyud %2,%0,%2\n\t"
                         "qmtc2 %5,$vf4\n\tqmtc2 %4,$vf5\n\tqmtc2 %3,$vf6\n\tqmtc2 %2,$vf0"
                         : "=&r"(high), "=&r"(low), "=&r"(d), "=&r"(c), "=&r"(b), "=&r"(a));
    }
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf7x\n\t"
                     "vmadday.xyzw ACC,$vf2,$vf7y\n\t"
                     "vmaddaz.xyzw ACC,$vf3,$vf7z\n\t"
                     "vmaddw.xyzw $vf7,$vf0,$vf7w\n\t"
                     "vmulax.xyzw ACC,$vf1,$vf8x\n\t"
                     "vmadday.xyzw ACC,$vf2,$vf8y\n\t"
                     "vmaddaz.xyzw ACC,$vf3,$vf8z\n\t"
                     "vmaddw.xyzw $vf8,$vf0,$vf8w\n\t"
                     "vmulax.xyzw ACC,$vf1,$vf9x\n\t"
                     "vmadday.xyzw ACC,$vf2,$vf9y\n\t"
                     "vmaddaz.xyzw ACC,$vf3,$vf9z\n\t"
                     "vmaddw.xyzw $vf9,$vf0,$vf9w\n\t"
                     "vmulax.xyzw ACC,$vf1,$vf0x\n\t"
                     "vmadday.xyzw ACC,$vf2,$vf0y\n\t"
                     "vmaddaz.xyzw ACC,$vf3,$vf0z\n\t"
                     "vmaddw.xyzw $vf0,$vf0,$vf0w");
    __asm__ volatile("vmulax.xyzw ACC,$vf7,$vf4x\n\t"
                     "vmadday.xyzw ACC,$vf8,$vf4y\n\t"
                     "vmaddaz.xyzw ACC,$vf9,$vf4z\n\t"
                     "vmaddw.xyzw $vf1,$vf0,$vf4w\n\t"
                     "vmulax.xyzw ACC,$vf7,$vf5x\n\t"
                     "vmadday.xyzw ACC,$vf8,$vf5y\n\t"
                     "vmaddaz.xyzw ACC,$vf9,$vf5z\n\t"
                     "vmaddw.xyzw $vf2,$vf0,$vf5w\n\t"
                     "vmulax.xyzw ACC,$vf7,$vf6x\n\t"
                     "vmadday.xyzw ACC,$vf8,$vf6y\n\t"
                     "vmaddaz.xyzw ACC,$vf9,$vf6z\n\t"
                     "vmaddw.xyzw $vf3,$vf0,$vf6w\n\t"
                     "vmulax.xyzw ACC,$vf7,$vf0x\n\t"
                     "vmadday.xyzw ACC,$vf8,$vf0y\n\t"
                     "vmaddaz.xyzw ACC,$vf9,$vf0z\n\t"
                     "vmaddw.xyzw $vf4,$vf0,$vf0w");
}
