#ifndef PACKED_INTERLEAVE_H
#define PACKED_INTERLEAVE_H
#include "mmi.h"

/* Matching device for func_00172FC0. Interleave the two low words
 * with the current axis in place, before rotating and joining. */
#define packed_interleave_into(dst, src) __asm__("pextlw %0,%1,%0" : "+r"(dst) : "r"(src))

#endif
