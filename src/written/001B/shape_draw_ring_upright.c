#include "vu0_clip.h"
#include "vu0.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s128 unk0;
    s128 bottom, top;
    u8 pad30[0x20];
    s32 bottom_color, top_color;
    f32 bottom_radius, top_radius;
    u8 pad60[8];
    s32 count, period;
    u8 pad70[8];
    f32 angle;
    u8 pad7C[0x14];
    s128 fade;
} Ring;

/* A difference per byte that stops at 0. */
#define psubub(a, b) ({ s128 r_; __asm__("psubub %0,%1,%2" : "=r"(r_) : "r"(a), "r"(b)); r_; })

#define CIRCLE ((s128 *) 0x70001000)

void func_001C8ED8(f32);

/* Draws a band between two circles; after a number of pieces the colors start again. */
void shape_draw_ring_upright(Ring *ring) {
    Entry *list;
    Triangles *packet;
    s128 texture, bottom_color, top_color;
    s32 i;
    f32 step = 6.2831852f / ring->count;
    s128 *circle = CIRCLE;

    for (i = 0; i < ring->count; i++) {
        func_001C8ED8(i * step - ring->angle);
        __asm__ volatile("vmove.yw $vf1,$vf0");
        __asm__ volatile("sqc2 $vf1,%0" : "=m"(circle[i]));
    }
    CIRCLE[i] = *circle;
    list = depth_list_get(1);
    packet = frame_memory_begin();
    texture = depth_list_locked_texture(0x1001);
    vu0_set_matrix((s128 *) 0x70003000);
    bottom_color = pextlb_0b(ring->bottom_color);
    bottom_color = pextlh_0b(bottom_color);
    top_color = pextlb_0b(ring->top_color);
    top_color = pextlh_0b(top_color);
    for (i = 0; i < ring->count; i++) {
        Value *data;
        s128 a, b, c, d;
        s64 corners;

        if (i % ring->period == 0) {
            bottom_color = pextlb_0b(ring->bottom_color);
            bottom_color = pextlh_0b(bottom_color);
            top_color = pextlb_0b(ring->top_color);
            top_color = pextlh_0b(top_color);
        }
        /* matching device: in a variable that is set here, the number is loaded before the loop. */
        corners = 4;
        a = vec_scale(CIRCLE[i], ring->bottom_radius);
        b = vec_scale(CIRCLE[i + 1], ring->bottom_radius);
        c = vec_scale(CIRCLE[i], ring->top_radius);
        d = vec_scale(CIRCLE[i + 1], ring->top_radius);
        long_set(VU0_VALUE(0), corners);
        data = VU0_VALUE(0);
        data[1].q = vec_add(a, ring->bottom);
        data[3].q = bottom_color;
        data[4].q = vec_add(c, ring->top);
        data[6].q = top_color;
        bottom_color = psubub(bottom_color, ring->fade);
        top_color = psubub(top_color, ring->fade);
        data[7].q = vec_add(d, ring->top);
        data[9].q = top_color;
        data[10].q = vec_add(b, ring->bottom);
        data[12].q = bottom_color;
        if (!vu0_clip()) {
            TRIANGLES_DRAW(packet, texture, list, 0x4D);
        }
    }
    frame_memory_end(packet);
}
