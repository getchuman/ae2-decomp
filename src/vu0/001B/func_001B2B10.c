#include "common.h"

/* The matrix of a rotation, from a quaternion. The result is in $vf6 to $vf8. */
void func_001B2B10(s128 rotation) {
    s128 a, b, c;

    __asm__ volatile("qmtc2 %0,$vf5" : : "r"(rotation));
    __asm__ volatile("mtsah $0,4\n\tqfsrv %0,%1,%1" : "=r"(b) : "r"(rotation));
    __asm__ volatile("pexcw %0,%2\n\tqfsrv %0,%0,%0\n\tpexcw %0,%0\n\tqfsrv %1,%0,%0" : "=&r"(c), "=r"(a) : "r"(rotation));
    __asm__ volatile("vaddw.xyzw $vf1,$vf0,$vf0w\n\t"
                     "vadd.xyzw $vf8,$vf5,$vf5");
    __asm__ volatile("qmtc2 %0,$vf2\n\tqmtc2 %1,$vf3\n\tqmtc2 %2,$vf4" : : "r"(a), "r"(b), "r"(c));
    __asm__ volatile("vsub.xy $vf2,$vf0,$vf2\n\t"
                     "vsub.yz $vf3,$vf0,$vf3\n\t"
                     "vsub.xz $vf4,$vf0,$vf4\n\t"
                     "vmulay.xyzw ACC,$vf4,$vf8y\n\t"
                     "vmaddaw.x ACC,$vf1,$vf0w\n\t"
                     "vmsubz.xyzw $vf6,$vf3,$vf8z\n\t"
                     "vmulaz.xyzw ACC,$vf2,$vf8z\n\t"
                     "vmaddaw.y ACC,$vf1,$vf0w\n\t"
                     "vmsubx.xyzw $vf7,$vf4,$vf8x\n\t"
                     "vmulax.xyzw ACC,$vf3,$vf8x\n\t"
                     "vmaddaw.z ACC,$vf1,$vf0w\n\t"
                     "vmsuby.xyzw $vf8,$vf2,$vf8y");
}
