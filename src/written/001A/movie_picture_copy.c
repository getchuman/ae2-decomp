#include "common.h"

void FlushCache(s32);

void movie_picture_copy(u32 dst, u32 src, s32 bytes) {
    s128 *out = (s128 *)((dst << 4 >> 4) | 0x20000000);
    s128 *in = (s128 *)((src << 4 >> 4) | 0x30000000);
    s32 count = bytes / 16;
    s32 i;

    FlushCache(0);
    for (i = 0; i < count; i += 4) {
        s128 a = in[0];
        s128 b = in[1];
        s128 c = in[2];
        s128 d = in[3];

        out[0] = a;
        out[1] = b;
        out[2] = c;
        out[3] = d;
        in += 4;
        out += 4;
    }
}
