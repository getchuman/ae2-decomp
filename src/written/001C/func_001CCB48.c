#include "gs_packet.h"
#include "version.h"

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

/* Turn colour clamping off and set the colour and two corners of a shape.
 * The names are guesses. */
GsEntry *func_001CCB48(GsEntry *p, u32 color) {
    p->l[0] = 0x46;
    p->l[1] = 0;
    p++;
    p->l[0] = color;
    p->l[1] = 1;
    p++;
    p = put_corner(p, CORNER(-256.0f), CORNER(-SCREEN_HEIGHT / 2), -1, 0xD);
    return put_corner(p, CORNER(256.0f), CORNER(SCREEN_HEIGHT / 2), -1, 5);
}
