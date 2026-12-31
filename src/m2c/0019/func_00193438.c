#include "common.h"
#include "version.h"
#include "m2c_macros.h"

s32 packet_open_direct(s32);
void packet_close(s32, s32);
#include "gs_packet.h"
#include "version.h"
extern s64 D_003DD4E0[];
extern s32 D_00534628;

void func_00193438(void) {
    s32 a = D_003DD4E0[0] & 0x1FF;
    u32 b = D_00534628;
    GsEntry *p = (GsEntry *) packet_open_direct(0x13);
    p[0].l[0] = 0x1000000000008005LL;
    p[0].l[1] = 0xE;
    p[1].l[0] = ((s64) a << 37) | ((u64) b << 5) | 0x0008000000080000LL;
    p[1].l[1] = 0x50;
    p[2].l[0] = ((s64) SCREEN_HEIGHT << 32) | 0x200;
    p[2].l[1] = 0x52;
    p[3].l[0] = 0;
    p[3].l[1] = 0x51;
    p[4].l[0] = 2;
    p[4].l[1] = 0x53;
    p[5].l[0] = 0;
    p[5].l[1] = 0x3F;
    packet_close((s32) (p + 6), 1);
}
