#include "vu0_clip.h"
#include "vu0.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s128 unk0;
    s128 position;
    u8 pad20[0x10];
    s128 up, side;
    s32 bottom_color, top_color;
    f32 bottom_radius, top_radius;
    f32 bottom, top;
    s32 count;
} Ring;

#define CIRCLE ((s128 *) 0x70001000)

void func_001C8ED8(f32);
void func_001C9C38(s128 *, s32);

/* Draws a band between two circles that stand in a direction of their own. */
void shape_draw_ring(Ring *ring) {
    s128 matrix[4];
    Entry *list;
    Triangles *packet;
    s128 texture, bottom_color, top_color;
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
    matrix[0] = ring->side;
    matrix[1] = ring->up;
    func_001C9C38(matrix, 0);
    matrix[3] = vec_with_w(ring->position, 1.0f);
    texture = depth_list_locked_texture(0x1001);
    vu0_set_matrix(matrix);
    bottom_color = pextlb_0b(ring->bottom_color);
    bottom_color = pextlh_0b(bottom_color);
    top_color = pextlb_0b(ring->top_color);
    top_color = pextlh_0b(top_color);
    vec_normalize(ring->up);
    for (i = 0; i < ring->count; i++) {
        Value *data;
        s128 a, b, c, d;
        s64 corners;

        /* matching device: in a variable that is set here, the number is loaded before the loop. */
        corners = 4;
        a = vec_scale(CIRCLE[i], ring->bottom_radius);
        b = vec_scale(CIRCLE[i + 1], ring->bottom_radius);
        c = vec_scale(CIRCLE[i], ring->top_radius);
        d = vec_scale(CIRCLE[i + 1], ring->top_radius);
        long_set(VU0_VALUE(0), corners);
        data = VU0_VALUE(0);
        data[1].q = vec_add_to_y(a, ring->bottom);
        data[3].q = bottom_color;
        data[4].q = vec_add_to_y(c, ring->top);
        data[6].q = top_color;
        data[7].q = vec_add_to_y(d, ring->top);
        data[9].q = top_color;
        data[10].q = vec_add_to_y(b, ring->bottom);
        data[12].q = bottom_color;
        if (!vu0_clip()) {
            TRIANGLES_DRAW(packet, texture, list, 0x4D);
        }
    }
    frame_memory_end(packet);
}
