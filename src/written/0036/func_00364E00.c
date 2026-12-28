#include "gs_packet.h"

s32 func_001C87E8(s32);
void func_001C8658(s32, s32);

void func_00364E00(u64 left, u64 top, u64 width, u64 height, u64 alpha) {
    u64 y, x;
    GsEntry *p;
    /* Matching device: preserve the second test value across packet allocation. */
    register u64 end __asm__("$16");
    u64 tag;

    end = 0x50000;
    p = (GsEntry *) func_001C87E8(0x13);
    tag = 0x1000000000008012LL;
    y = top + height;
    x = left + width;
    p[0].l[0] = tag;
    p[0].l[1] = 0xE;
    p[1].l[0] = 0x6A;
    p[1].l[1] = 0x42;
    p[2].l[0] = 0x30000;
    p[2].l[1] = 0x47;
    p[3].l[0] = 0x46;
    p[3].l[1] = 0;
    p[4].l[0] = 0;
    p[4].l[1] = 1;
    p[5].l[0] = ((top << 16) | left);
    p[5].l[1] = 5;
    p[6].l[0] = ((y << 16) | x);
    p[6].l[1] = 5;
    p[7].l[0] = end;
    p[7].l[1] = 0x47;
    p[8].l[0] = 0x46;
    p[8].l[1] = 0;
    p[9].l[0] = 0x80000000LL;
    p[9].l[1] = 1;
    p[10].l[0] = ((top << 16) | left);
    p[10].l[1] = 5;
    p[11].l[0] = ((y << 16) | x) | 0x1010000000000000LL;
    p[11].l[1] = 5;
    p[12].l[0] = 0x54000;
    p[12].l[1] = 0x47;
    p[13].l[0] = 0x46;
    p[13].l[1] = 0;
    p[14].l[0] = (alpha << 32) | 0x62;
    p[14].l[1] = 0x42;
    p[15].l[0] = 0xFFFFFF;
    p[15].l[1] = 1;
    p[16].l[0] = ((top << 16) | left);
    p[16].l[1] = 5;
    p[17].l[0] = ((y << 16) | x) | 0x1018000000000000LL;
    p[17].l[1] = 5;
    p[18].l[0] = end;
    p[18].l[1] = 0x47;
    func_001C8658((s32) (p + 19), 1);
}
