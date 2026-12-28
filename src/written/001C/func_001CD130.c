#include "gs_packet.h"

/* One UV/XYZ2 register pair in a tile. Coordinates are in sixteenths. */
#define VERTEX(u, v, x, y) { \
    p->l[0] = (u32)((((row * 256) + (v)) << 16) | ((col << 8) + (u))); \
    p->l[1] = (u32)((((row * 128) + (y)) << 16) | ((col << 7) + (x))); \
    p++; \
}

s32 func_001CD130(s32 addr) {
    GsEntry *p = (GsEntry *)addr;
    s32 row, col;

    for (row = 0; row < 4; row++) {
        for (col = 0; col < 8; col++) {
            p->l[0] = 0x4400000000008006ULL;
            p->l[1] = 0x53D3;
            p++;

            VERTEX(0x088, 0x08, 0x00, 0x00);
            VERTEX(0x108, 0x28, 0x80, 0x20);
            VERTEX(0x0C8, 0x48, 0x00, 0x20);
            VERTEX(0x108, 0x68, 0x40, 0x40);
            VERTEX(0x088, 0x48, 0x40, 0x20);
            VERTEX(0x0C8, 0x68, 0x80, 0x40);
            VERTEX(0x088, 0x88, 0x00, 0x40);
            VERTEX(0x108, 0xA8, 0x80, 0x60);
            VERTEX(0x0C8, 0xC8, 0x00, 0x60);
            VERTEX(0x108, 0xE8, 0x40, 0x80);
            VERTEX(0x088, 0xC8, 0x40, 0x60);
            VERTEX(0x0C8, 0xE8, 0x80, 0x80);
        }
    }
    return (s32)p;
}

#undef VERTEX
