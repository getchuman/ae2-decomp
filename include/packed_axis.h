#ifndef PACKED_AXIS_H
#define PACKED_AXIS_H

#include "mmi.h"

/* Matching device: shift and rotate a matrix axis in its original
 * EE register as each successive row is written. */
#define axis_half(v) __asm__ volatile("pcpyud %0,%0,$0" : "+r"(v))
#define axis_rotate(v) __asm__ volatile("prot3w %0,%0" : "+r"(v))

#endif
