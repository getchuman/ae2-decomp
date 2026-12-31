#include "common.h"
#include "m2c_macros.h"

s32 packet_open_direct(s32);
void packet_close(s32, s32);
#include "gs_packet.h"

void func_0034A600(u64 arg0, u64 arg1, u64 arg2) {
    GsEntry *p;
    p = (GsEntry *) packet_open_direct(0x13);
    p[0].l[0] = 0x1000000000008007LL;
    p[0].l[1] = 0xE;
    p[1].l[0] = 0x31001;
    p[1].l[1] = 0x47;
    p[2].l[0] = 0x6A;
    p[2].l[1] = 0x42;
    p[3].l[0] = 0x46;
    p[3].l[1] = 0;
    p[4].l[0] = arg2 << 24;
    p[4].l[1] = 1;
    p[5].l[0] = ((0x800 - (arg1 >> 1)) << 20) | ((0x800 - (arg0 >> 1)) << 4);
    p[5].l[1] = 5;
    p[6].l[0] = (((arg1 >> 1) + 0x800) << 20) | (((arg0 >> 1) + 0x800) << 4);
    p[6].l[1] = 5;
    p[7].l[0] = 0x50000;
    p[7].l[1] = 0x47;
    packet_close((s32) (p + 8), 1);
}
