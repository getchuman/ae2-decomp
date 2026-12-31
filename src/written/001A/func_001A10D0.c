#include "common.h"
#include "m2c_macros.h"
#include "gs_packet.h"

s64 func_001A0FC0(u64);

/* Builds a packet that draws the texture over the whole target: the area of the target, the texture, and one sprite of
   the size of the target. func_001A1388 passes one more value, which is not used. The names are guesses. */
void func_001A10D0(GsEntry *p, s32 target, s32 texture, s32 depth, s32 width, s32 height, s32 texture_width,
                   s32 texture_height, s32 unused) {
    GsEntry *e = p + 2;

    e[0].l[0] = ((width >> 6) << 16) | target | 0xFF00000000000000;
    e[0].l[1] = 0x4C;
    e[1].l[0] = (((0x1000 - width) >> 1) << 4) | ((((u64) 0x1000 - height) >> 1) << 36);
    e[1].l[1] = 0x18;
    e[2].l[0] = depth | 0x130000000;
    e[2].l[1] = 0x4E;
    e[3].l[0] = 0x30000;
    e[3].l[1] = 0x47;
    e[4].l[0] = 0x44;
    e[4].l[1] = 0x42;
    e[5].l[0] = (func_001A0FC0(texture_height) << 30) |
                ((texture << 5) | (((texture_width >> 6) << 14) | ((func_001A0FC0(texture_width) << 26) | (3LL << 34))));
    e[5].l[1] = 6;
    e[6].l[0] = 0x60;
    e[6].l[1] = 0x14;
    e[7].l[0] = 5;
    e[7].l[1] = 8;
    e[8].l[0] = (((u64) height - 1) << 48) | (((u64) width - 1) << 16);
    e[8].l[1] = 0x40;
    e[9].l[0] = 0x116;
    e[9].l[1] = 0;
    e[10].l[0] = 8;
    e[10].l[1] = 3;
    e[11].l[0] = ((((u64) 0x1000 - height) >> 1) << 20) | ((((u64) 0x1000 - width) >> 1) << 4);
    e[11].l[1] = 5;
    e[12].l[0] = (texture_height << 20) | (texture_width * 16 + 8);
    e[12].l[1] = 3;
    e[13].l[0] = ((((u64) 0x1000 + height) >> 1) << 20) | ((((u64) 0x1000 + width) >> 1) << 4);
    e[13].l[1] = 5;
    p[0].q = 0;
    p[0].b[3] = 0x60;
    p[0].b[11] = 0x13;
    p[0].b[15] = 0x50;
    p[0].h[0] = 15;
    p[0].h[6] = 15;
    p[1].l[0] = 0x100000000000800E;
    p[1].l[1] = 0xE;
    M2C_SYNC();
}
