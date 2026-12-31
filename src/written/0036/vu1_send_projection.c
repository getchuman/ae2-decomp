#include "gs_packet.h"

GsEntry *packet_open(void);
void packet_close(GsEntry *, s32);
extern u8 D_000001D0[];

void vu1_send_projection(s128 *src)
{
    GsEntry *p = packet_open();
    GsEntry *tag = p - 1;
    tag->h[0] = 7;
    tag->b[3] = 0x10;
    tag->b[11] = 0x11;
    tag->b[15] = 0x6C;
    tag->b[14] = 6;
    tag->h[6] = -0x8000;
    p[0].q = src[0];
    p[1].q = src[1];
    p[2].q = src[2];
    p[3].q = src[3];
    p[4].q = src[4];
    p[5].q = src[5];
    p[6].q = 0;
    p[6].b[3] = 0x14;
    p[6].h[0] = (u32)D_000001D0 >> 3;
    packet_close(p + 7, 3);
}
