#include "common.h"
#include "m2c_macros.h"

#include "gs_packet.h"

void draw_target_init(GsEntry *p, s32 base, s32 format, s32 width, s32 height, s32 mode) {
    s64 k;
    /* Matching devices: keep the GIF tag and count in saved registers and
     * delay count stores until the DMA tag bytes are ready. */
    register s64 tag __asm__("$19");
    register s32 count __asm__("$20");

    p[1].l[1] = 0xE;
    p->q = 0;
    p[2].l[1] = 0x4C;
    p[2].l[0] = (s32)(((u32)format << 24) | ((u32)(width >> 6) << 16) | base);
    p[3].l[1] = 0x18;
    p[3].l[0] = (((u64) 0x800 - (width >> 1)) << 4) | (((u64) 0x800 - (height >> 1)) << 36);
    p[4].l[1] = 0x40;
    p[4].l[0] = ((u64) (width - 1) << 16) | ((u64) (height - 1) << 48);
    p[5].l[1] = 0x1A;
    p[6].l[1] = 0x46;
    p[7].l[1] = 0x45;
    k = 0;
    if (format & 2) {
        k = 1;
    }
    p[7].l[0] = k;
    p[8].l[1] = 0x47;
    p[8].l[0] = ((s64) (mode & 3) << 17) | 0x10000;
    p[9].l[1] = 0x4A;
    p->b[3] = 0x60;
    p->b[0xF] = 0x50;
    tag = 0x1000000000008008LL;
    count = 9;
    __asm__ volatile("" : "+r"(count) : "m"(p->b[0xF]));
    p[1].l[0] = tag;
    p[6].l[0] = 1;
    p[5].l[0] = 1;
    p[9].l[0] = 0;
    p->h[0] = count;
    p->h[6] = count;
    M2C_SYNC();
}
