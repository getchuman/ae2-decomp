#ifndef PACKED_HALVES_H
#define PACKED_HALVES_H
#include "mmi.h"

/* Matching device: express the packed operations with the destination
 * specified directly, retaining the original EE register allocation. */
#define packed_join_to(dst, hi, lo) __asm__("pcpyld %0,%1,%2" : "=r"(dst) : "r"(hi), "r"(lo))

#define packed_upper_to(dst, src) __asm__("pcpyud %0,%1,%1" : "=r"(dst) : "r"(src))

#endif
