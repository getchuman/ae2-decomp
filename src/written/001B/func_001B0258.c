#include "vu0_clip.h"
#include "vu0.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x50];
    s32 bottom_color, top_color;
    f32 bottom_radius, top_radius;
    u8 pad60[8];
    s32 count;
    u8 pad6C[0xC];
    f32 height, texture_start;
} Ring;

#define CIRCLE ((s128 *) 0x70001000)

/* matching device: as functions, the addresses are made again for every corner. */
static inline s128 circle_at(s32 i) {
    return CIRCLE[i];
}

static inline s128 circle_next(s32 i) {
    return CIRCLE[i + 1];
}

void func_001C8ED8(f32);
s32 texture_find(s128);
s128 depth_list_texture(s32);

extern s128 D_004FAEB0;

/* Draws a band with a texture between two circles, one above the other. */
void func_001B0258(Ring *ring) {
    Entry *list;
    Triangles *packet;
    s128 texture, bottom, top, bottom_color, top_color;
    f32 start;
    s32 i;
    f32 step = 6.2831852f / ring->count;
    s128 *circle = CIRCLE;

    for (i = 0; i < ring->count; i++) {
        func_001C8ED8(i * step);
        __asm__ volatile("vmove.yw $vf1,$vf0");
        __asm__ volatile("sqc2 $vf1,%0" : "=m"(circle[i]));
    }
    CIRCLE[i] = *circle;
    list = depth_list_get(1);
    packet = frame_memory_begin();
    texture = depth_list_texture(texture_find(D_004FAEB0));
    vu0_set_matrix((s128 *) 0x70003000);
    bottom_color = pextlb_0b(ring->bottom_color);
    bottom_color = pextlh_0b(bottom_color);
    top_color = pextlb_0b(ring->top_color);
    top_color = pextlh_0b(top_color);
    bottom = 0;
    top = vec_with_y(bottom, ring->height);
    start = ring->texture_start;
    for (i = 0; i < ring->count; i++) {
        s128 *data;
        /* matching device: in a variable, the number is loaded before the loop. */
        s64 corners = 4;

        long_set(VU0_VALUE(0), corners);
        data = (s128 *) VU0_DATA;
        data[1] = vec_add(bottom, vec_scale(circle_at(i), ring->bottom_radius));
        data[3] = bottom_color;
        data[2] = vec_set(start, (f32) i / ring->count, 1.0f, 1.0f);
        data[4] = vec_add(bottom, vec_scale(circle_next(i), ring->bottom_radius));
        data[6] = bottom_color;
        data[5] = vec_set(start, (f32) (i + 1) / ring->count, 1.0f, 1.0f);
        data[7] = vec_add(top, vec_scale(circle_next(i), ring->top_radius));
        data[9] = top_color;
        data[8] = vec_set(start + 1.0f, (f32) (i + 1) / ring->count, 1.0f, 1.0f);
        data[10] = vec_add(top, vec_scale(circle_at(i), ring->top_radius));
        data[12] = top_color;
        data[11] = vec_set(start + 1.0f, (f32) i / ring->count, 1.0f, 1.0f);
        if (!vu0_clip()) {
            TRIANGLES_DRAW_TEXTURED(packet, texture, list, 0x302EC00000008000LL);
        }
    }
    frame_memory_end(packet);
}
