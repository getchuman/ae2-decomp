#include "vu0_clip.h"

/* What the function shows of the structure (shape_draw picks the drawing function by the kind; this is kind 3). The names are
   guesses. */
typedef struct {
    s32 kind;
    u8 pad4[0xC];
    s128 from, to;
    u8 pad30[0x20];
    s32 from_color, to_color;
} Line;

/* The four bytes of a color as four words. */
static inline s128 color_words(s32 color) {
    s128 halves = pextlb_0b(color);

    return pextlh_0b(halves);
}

/* Draws a line between two places, with a color at each end. */
void shape_draw_line(Line *line) {
    Entry *list = depth_list_get(1);
    Triangles *packet = frame_memory_begin();
    s128 texture = depth_list_locked_texture(0x1001);

    vu0_set_matrix((s128 *) 0x70003000);
    {
        s128 from_color = color_words(line->from_color);
        s128 to_color = color_words(line->to_color);
        s128 *data = (s128 *) VU0_DATA;

        long_set(VU0_VALUE(0), 2);
        VU0_VALUE(4)->w = 1;
        data[1] = line->from;
        data[3] = from_color;
        data[4] = line->to;
        data[6] = to_color;
    }
    if (!vu0_clip()) {
        TRIANGLES_DRAW(packet, texture, list, 0xCA);
    }
    frame_memory_end(packet);
}
