#include "common.h"
#include "m2c_macros.h"
#include "gs_packet.h"

void depth_target_init(GsEntry *p, s32 a, s32 b, s32 c) {
    p[2].l[1] = 0x4E;
    p[0].q = 0;
    p[0].b[3] = 0x60;
    p[0].b[11] = 0x11;
    p[0].h[0] = 2;
    p[0].b[15] = 0x50;
    p[2].l[0] = a | (b << 24 | (s64)c << 32);
    p[0].h[6] = 2;
    p[1].l[0] = 0x1000000000008001LL;
    p[1].l[1] = 0xE;
}
