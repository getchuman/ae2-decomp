#ifndef PACKED_COPY_H
#define PACKED_COPY_H
#include "mmi.h"

/* A full-width copy, the zero-source form of por. Matching device: GCC's
 * common subexpression elimination would otherwise reuse the destination
 * for a later reference to the source. */
#define por_0b(b) ({ s128 r_; __asm__("por %0,$0,%1" : "=r"(r_) : "r"(b)); r_; })

#endif
