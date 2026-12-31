#include "common.h"
#include "float_minmax.h"
#include "gs_packet.h"
#include "version.h"

GsEntry *packet_open_direct(s32);
void packet_close(GsEntry *, s32);

/* Pixels from the middle of the screen to the units of the graphics chip: sixteenths, the middle at 2048. */
static inline s16 to_fixed(f32 pixels) {
    return (u32) ((pixels + 2048.0f) * 16.0f);
}

/* One corner; returns the entry after it. The European picture is square, and there the units are worked out before the call. */
#ifdef VERSION_SCES_50885
#define CORNER(pixels) to_fixed(pixels)
static inline GsEntry *put_corner(GsEntry *entry, s16 x, s16 y, s32 z, s64 reg) {
    entry->h[0] = x;
    entry->h[1] = y;
    entry->w[1] = z;
    entry->l[1] = reg;
    return entry + 1;
}
#else
#define CORNER(pixels) (pixels)
static inline GsEntry *put_corner(GsEntry *entry, f32 x, f32 y, s32 z, s64 reg) {
    entry->h[0] = to_fixed(x);
    entry->h[1] = to_fixed(y);
    entry->w[1] = z;
    entry->l[1] = reg;
    return entry + 1;
}
#endif

/* Covers the middle 512 x 448 pixels of the screen with black; the argument (0 to 1) says how dark. The names are guesses. */
void func_001CB0C8(f32 dark) {
    s32 alpha = int_min(dark * 128.0f, 128);
    GsEntry *packet = packet_open_direct(0x13);
    GsEntry *entry = packet + 1;

    entry->l[0] = 0;
    entry->l[1] = 0x47;
    entry++;
    entry->l[0] = 0x44;
    entry->l[1] = 0x42;
    entry++;
    entry->w[0] = alpha << 24;
    entry->f[1] = 1.0f;
    entry->l[1] = 1;
    entry++;
    entry->l[0] = 0x46;
    entry->l[1] = 0;
    entry++;
    entry = put_corner(entry, CORNER(-256.0f), CORNER(-SCREEN_HEIGHT / 2), -1, 0xD);
    entry = put_corner(entry, CORNER(256.0f), CORNER(SCREEN_HEIGHT / 2), -1, 5);
    packet->l[0] = (entry - packet - 1) | 0x1000000000008000LL;
    packet->l[1] = 0xE;
    packet_close(entry, 1);
}
