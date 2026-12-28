/* Adapted from ae3-decomp for the earlier MPEG bit reader and stream callbacks. */
#include "mpeg_bit_reader.h"

int _system_header(BitReader *r, MpegPackHeader *p)
{
    func_00376A70(r, 56);
    func_00376A70(r, 40);
    while (func_003769B8(r, 1) == 1)
        func_00376A70(r, 24);
    return 1;
}
