#ifndef PATH_CURVE_H
#define PATH_CURVE_H
#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

/* A cubic curve uses two matrix products. Its direction uses the next
   pair of matrices, starting at offset 0x40 instead of 0. */
typedef struct {
    s128 matrix[2][4];
    s128 value[2];
    s128 *basis;
    f32 t;
    s32 flags;
} PathCurve;

/* Pack the cubic monomials into a single EE vector. */
#define curve_powers(x, y, z, w) ({ \
    s128 low, high; \
    __asm__("ppacw %0,%3,%2\n\tppacw %1,%5,%4\n\tppacw %0,%1,%0" \
            : "=&r"(low), "=&r"(high) : "r"(x), "r"(y), "r"(z), "r"(w)); \
    low; \
})

/* Matching device: keep the coefficient matrix pointer in a1 for the VU loads. */
#define curve_apply(path, index, powers) ({ \
    register s128 *basis __asm__("$5"); \
    s128 result; \
    __asm__ volatile("qmtc2 %0,$vf9" : : "r"(powers)); \
    basis = (path)->basis; \
    __asm__ volatile("lqc2 $vf1,%0" : : "m"(basis[(index)*4 + 0])); \
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(basis[(index)*4 + 1])); \
    __asm__ volatile("lqc2 $vf3,%0" : : "m"(basis[(index)*4 + 2])); \
    __asm__ volatile("lqc2 $vf4,%0" : : "m"(basis[(index)*4 + 3])); \
    __asm__ volatile("lqc2 $vf5,%0" : : "m"((path)->matrix[index][0])); \
    __asm__ volatile("lqc2 $vf6,%0" : : "m"((path)->matrix[index][1])); \
    __asm__ volatile("lqc2 $vf7,%0" : : "m"((path)->matrix[index][2])); \
    __asm__ volatile("lqc2 $vf8,%0" : : "m"((path)->matrix[index][3])); \
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf9x"); \
    __asm__ volatile("vmadday.xyzw ACC,$vf2,$vf9y"); \
    __asm__ volatile("vmaddaz.xyzw ACC,$vf3,$vf9z"); \
    __asm__ volatile("vmaddw.xyzw $vf9,$vf4,$vf9w"); \
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf9x"); \
    __asm__ volatile("vmadday.xyzw ACC,$vf6,$vf9y"); \
    __asm__ volatile("vmaddaz.xyzw ACC,$vf7,$vf9z"); \
    __asm__ volatile("vmaddw.xyzw $vf9,$vf8,$vf9w"); \
    __asm__ volatile("qmfc2 %0,$vf9" : "=r"(result)); \
    result; \
})
#endif
