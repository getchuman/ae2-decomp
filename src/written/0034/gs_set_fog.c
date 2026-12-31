#include "gs_packet.h"

GsEntry *packet_open(void);
void packet_close(GsEntry *, s32);

void gs_set_fog(u32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    GsEntry *p = packet_open();

    p[-1].h[0] = 6;
    p[-1].b[3] = 0x10;
    p[-1].b[15] = 0x6C;
    p[-1].b[14] = 5;
    p[-1].h[6] = -0x8000;
    p[-1].b[11] = 0;
    p[0].l[0] = 0x1000000000008004LL;
    p[0].l[1] = 0xE;
    p[1].l[0] = arg1;
    p[1].l[1] = 0x1A;
    p[2].l[0] = arg0;
    p[2].l[1] = 0x1B;
    p[3].l[0] = (u64)arg2 << 56;
    p[3].l[1] = 0xA;
    p[4].l[0] = arg3;
    p[4].l[1] = 0x3D;
    p[5].b[3] = 0;
    p[5].b[7] = 0;
    p[5].b[11] = 0;
    p[5].b[15] = 0x14;
    p[5].b[14] = 0;
    p[5].h[6] = 2;
    packet_close(p + 6, 3);
}
