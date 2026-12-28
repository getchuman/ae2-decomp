/* Adapted from ae3-decomp for the earlier MPEG bit reader and stream callbacks. */
#include "mpeg_bit_reader.h"

int _pack_header(BitReader *r, MpegPackHeader *p)
{
    u32 high, middle, low, stuffing, i;
    func_00376A70(r, 34);
    high = func_00376A70(r, 3);
    func_00376AC0(r);
    middle = func_00376A70(r, 15);
    func_00376AC0(r);
    low = func_00376A70(r, 15);
    func_00376AC0(r);
    p->clockExtension = func_00376A70(r, 9);
    func_00376A70(r, 30);
    stuffing = func_00376A70(r, 3);
    p->clockLow = (high << 30) | (middle << 15) | low;
    p->clockHigh = (high >> 2) & 1;
    for (i = 0; i < stuffing; i++)
        func_00376A70(r, 8);
    if (func_003769B8(r, 32) == 0x1bb) {
        p->hasSystemHeader = 1;
        _system_header(r, p);
    } else {
        p->hasSystemHeader = 0;
    }
    return 1;
}
