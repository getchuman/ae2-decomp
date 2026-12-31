#include "gs_packet.h"

/* Pixels from the middle of the screen to the units of the graphics chip: sixteenths, the middle at 2048. */
static inline s16 to_fixed(f32 pixels) {
    return (u32) ((pixels + 2048.0f) * 16.0f);
}

/* One corner; returns the entry after it. */
static inline GsEntry *put_corner(GsEntry *entry, f32 x, f32 y, s32 z, s64 reg) {
    entry->h[0] = to_fixed(x);
    entry->h[1] = to_fixed(y);
    entry->w[1] = z;
    entry->l[1] = reg;
    return entry + 1;
}

/* Turn colour clamping off and set the colour and two corners of a shape.
 * The names are guesses. */
GsEntry *func_001CCB48(GsEntry *p, u32 color) {
    p->l[0] = 0x46;
    p->l[1] = 0;
    p++;
    p->l[0] = color;
    p->l[1] = 1;
    p++;
    p = put_corner(p, -256.0f, -224.0f, -1, 0xD);
    return put_corner(p, 256.0f, 224.0f, -1, 5);
}
