/* Adapted from ae3-decomp for the earlier MPEG bit reader and stream callbacks. */
#include "mpeg_bit_reader.h"

void func_003769D8(BitReader *, int);

/* Jump to another byte position in the ring and refill the bit window. */
void func_00376B08(BitReader *r, int count)
{
    r->buffer = 0;
    r->bits = 0;
    r->consumed += count * 8;
    r->next = r->origin + (int)(r->consumed >> 3);
    if (r->next >= r->end)
        r->next -= r->ringSize;
    func_003769D8(r, 0);
}
