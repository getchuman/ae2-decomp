/* Adapted from ae3-decomp for the earlier MPEG bit reader and stream callbacks. */
#include "mpeg_bit_reader.h"

void func_003769D8(BitReader *r, int count)
{
    r->buffer <<= count;
    r->bits -= count;
    while (r->bits <= 56) {
        r->buffer |= (u64)*r->next++ << (56 - r->bits);
        if (r->next >= r->end)
            r->next = r->begin;
        r->bits += 8;
    }
    r->consumed += count;
}
