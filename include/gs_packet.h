#ifndef GS_PACKET_H
#define GS_PACKET_H

#include "common.h"

/*
 * One entry of a packet for the graphics chip: a value and the number of the register it goes to; the first entry of a
 * packet is the tag. A union, since the stores are never moved over other loads and stores (func_0034FC00). The names
 * are guesses.
 */
typedef union {
    s64 l[2];
    f32 f[4];
    s32 w[4];
    s16 h[8];
    s8 b[16];
    s128 q;
} GsEntry; /* size 0x10 */

#endif
