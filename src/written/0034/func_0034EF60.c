#include "gs_packet.h"

extern GsEntry D_005FE910[];
void FlushCache(s32);

void func_0034EF60(void)
{
    GsEntry *p = D_005FE910;

    p[0].l[0] = 0x1000000000008006LL;
    p[0].l[1] = 0xE;
    p[1].l[0] = 0x804010;
    p[1].l[1] = 0x3D;
    p[2].l[0] = 0x60;
    p[2].l[1] = 0x14;
    p[3].l[0] = 0x60;
    p[3].l[1] = 0x15;
    p[4].l[0] = 0xFF00000049LL;
    p[4].l[1] = 0x42;
    p[5].l[0] = 0x6000000049LL;
    p[5].l[1] = 0x43;
    p[6].l[0] = 0;
    p[6].l[1] = 8;
    while (*(volatile u32 *)0x1000A000 & 0x100) {}
    *(volatile u32 *)0x1000A020 = 7;
    *(volatile u32 *)0x1000A010 = (u32)D_005FE910;
    FlushCache(0);
    *(volatile u32 *)0x1000A000 = 0x101;
}
