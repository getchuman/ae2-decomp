#include "common.h"
#include "gs_packet.h"

static inline void sync_wait(void) {
    __asm__ volatile("sync"); /* no C gives this instruction */
}

/* One corner: x and y in pixels, reg 0xD only sets it, 5 also draws. The names are guesses. */
static inline void xyz_set(GsEntry *entry, s32 x, s32 y, s32 z, s64 reg) {
    entry->l[0] = (x * 16) | ((s64) (y * 16) << 16) | ((s64) z << 32);
    entry->l[1] = reg;
}

/*
 * Builds a packet that draws a width x height rectangle around the middle of the screen in stripes of 64 pixels, with one color,
 * with the tests off at first and set to test afterwards. The third and fourth arguments are not used. The names are
 * guesses.
 */
void func_001A0C98(GsEntry *packet, s32 test, s32 unk2, s32 unk3, s32 depth, s32 width, s32 height,
                   u8 r, u8 g, u8 b, u8 a) {
    GsEntry *entry = packet + 2;
    s32 number;
    s32 i;

    packet[0].q = 0;
    packet[1].q = 0;
    entry[0].l[0] = 0x30000;
    entry[0].l[1] = 0x47;
    entry[1].l[0] = r | ((s64) g << 8) | ((s64) b << 16) | ((s64) a << 24) | 0x3F80000000000000LL;
    entry[1].l[1] = 1;
    entry[2].l[0] = 6;
    entry[2].l[1] = 0;

    number = 3;
    for (i = 0; i < width / 64; i++) {
        s32 x = ((0x1000 - width) >> 1) + i * 64;
        s32 top = (0xFFE - height) >> 1;
        s32 bottom = (height + 0x1002) >> 1;

        xyz_set(&entry[number], x, top, depth, 0xD);
        number++;
        xyz_set(&entry[number], x + 64, bottom, depth, 5);
        number++;
    }
    entry[number].l[0] = ((s64) test << 17) | 0x10000;
    entry[number].l[1] = 0x47;
    number++;
    packet[0].q = 0;
    packet[0].h[0] = number + 1;
    packet[0].b[3] = 0x60;
    packet[0].b[15] = 0x50;
    packet[0].h[6] = number + 1;
    packet[1].l[0] = number | 0x1000000000008000LL;
    packet[1].l[1] = 0xE;
    sync_wait();
}
