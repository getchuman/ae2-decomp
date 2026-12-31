#include "common.h"
#include "gs_packet.h"

s32 gs_memory_take_locked(s32, s32);
s32 gs_pages(s32, s32, s32);
s32 packet_open_direct(s32);
void packet_close(s32, s32);

/* matching device: the word and float stores keep their relative order. */
typedef union { s32 w; f32 f; } Word;
extern Word D_005E7F90[];
extern f32 D_003DD300[], D_003DD2A0[];

s32 func_0034A7E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 a, b;
    GsEntry *p;

    a = gs_memory_take_locked(gs_pages(arg0, arg2, arg3), 0x1003);
    b = gs_memory_take_locked(gs_pages(arg1, arg2, arg3), 0x1003);
    p = (GsEntry *) packet_open_direct(0x13);
    p[0].l[0] = 0x100000000000800ALL;
    p[0].l[1] = 0xE;
    p[1].l[0] = (s64) a | (((s64) arg0 << 24) | ((s64) (arg2 >> 6) << 16));
    p[1].l[1] = 0x4C;
    p[2].l[0] = ((s64) (0x800 - (s64) (arg2 >> 1)) << 4) | ((s64) (0x800 - (s64) (arg3 >> 1)) << 36);
    p[2].l[1] = 0x18;
    p[3].l[0] = ((s64) (arg2 - 1) << 16) | ((s64) (arg3 - 1) << 48);
    p[3].l[1] = 0x40;
    p[4].l[0] = (s64) b | ((s64) arg1 << 24);
    p[4].l[1] = 0x4E;
    p[5].l[0] = 0x30000;
    p[5].l[1] = 0x47;
    p[6].l[0] = 6;
    p[6].l[1] = 0;
    p[7].l[0] = 0;
    p[7].l[1] = 1;
    p[8].l[0] = ((s64) (0x800 - (s64) (arg3 >> 1)) << 20) | (s64) ((0x800 - (arg2 >> 1)) << 4);
    p[8].l[1] = 5;
    p[9].l[0] = (s64) (((arg2 >> 1) + 0x800) << 4) | ((s64) ((s64) (arg3 >> 1) + 0x800) << 20);
    p[9].l[1] = 5;
    p[10].l[0] = 0x50000;
    p[10].l[1] = 0x47;
    packet_close((s32) (p + 11), 1);
    D_003DD2A0[16] = arg2 / 2;
    D_003DD2A0[17] = arg3 / 2;
    D_003DD300[64] = arg2 / 2;
    D_003DD300[65] = arg3 / 2;
    D_005E7F90[0].w = a;
    D_005E7F90[1].w = b;
    D_005E7F90[2].w = arg0;
    D_005E7F90[3].w = arg1;
    D_005E7F90[4].w = arg2;
    D_005E7F90[5].w = arg3;
    return a;
}
