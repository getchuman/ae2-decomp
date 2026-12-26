#ifndef SHAPE_MATRIX_H
#define SHAPE_MATRIX_H

/* Matching device: mat_mul with fixed pointer registers for the scratchpad
 * matrices and the shape on the stack. */
static inline void shape_multiply(void *dest, void *left, void *right) {
    register void *a __asm__("$4") = left;
    register void *b __asm__("$3") = right;
    register void *d __asm__("$2") = dest;
    __asm__ volatile(
        "lqc2 $vf1,0(%2)\n\t"
        "lqc2 $vf2,16(%2)\n\t"
        "lqc2 $vf3,32(%2)\n\t"
        "lqc2 $vf4,48(%2)\n\t"
        "lqc2 $vf5,0(%1)\n\t"
        "lqc2 $vf6,16(%1)\n\t"
        "lqc2 $vf7,32(%1)\n\t"
        "lqc2 $vf8,48(%1)\n\t"
        "vmulax.xyzw ACC,$vf1,$vf5x\n\t"
        "vmadday.xyzw ACC,$vf2,$vf5y\n\t"
        "vmaddaz.xyzw ACC,$vf3,$vf5z\n\t"
        "vmaddw.xyzw $vf5,$vf4,$vf5w\n\t"
        "vmulax.xyzw ACC,$vf1,$vf6x\n\t"
        "vmadday.xyzw ACC,$vf2,$vf6y\n\t"
        "vmaddaz.xyzw ACC,$vf3,$vf6z\n\t"
        "vmaddw.xyzw $vf6,$vf4,$vf6w\n\t"
        "vmulax.xyzw ACC,$vf1,$vf7x\n\t"
        "vmadday.xyzw ACC,$vf2,$vf7y\n\t"
        "vmaddaz.xyzw ACC,$vf3,$vf7z\n\t"
        "vmaddw.xyzw $vf7,$vf4,$vf7w\n\t"
        "vmulax.xyzw ACC,$vf1,$vf8x\n\t"
        "vmadday.xyzw ACC,$vf2,$vf8y\n\t"
        "vmaddaz.xyzw ACC,$vf3,$vf8z\n\t"
        "vmaddw.xyzw $vf8,$vf4,$vf8w\n\t"
        "sqc2 $vf5,0(%0)\n\t"
        "sqc2 $vf6,16(%0)\n\t"
        "sqc2 $vf7,32(%0)\n\t"
        "sqc2 $vf8,48(%0)"
        : : "r"(d), "r"(b), "r"(a) : "memory");
}

#endif
