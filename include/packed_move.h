#ifndef PACKED_MOVE_H
#define PACKED_MOVE_H
#include "mmi.h"

/* Matching device: unlike por_0b, write the full-width copy directly
 * into the specified EE register after the matrix stores. */
#define packed_move(dst, src) __asm__ volatile("por %0,$0,%1" : "=&r"(dst) : "r"(src))

#endif
