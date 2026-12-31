#include "common.h"

void func_001B0258(s32);
void shape_draw_fan(s32);
void shape_draw_line(s32);
void shape_draw_bolt(s32);
void shape_draw_ring_upright(s32);
void shape_draw_circle(s32);
void shape_draw_ring(s32);
void func_001B2000(s32);
void func_001B2048(s32);

void shape_draw(s32 arg0) {
    s32 temp_v0;

    temp_v0 = *(s32 *)arg0;
    switch (temp_v0) {
    case 1:
        shape_draw_ring(arg0);
        return;
    case 2:
        shape_draw_ring_upright(arg0);
        return;
    case 3:
        shape_draw_line(arg0);
        return;
    case 4:
        shape_draw_fan(arg0);
        return;
    case 5:
        shape_draw_bolt(arg0);
        return;
    case 6:
        shape_draw_circle(arg0);
        return;
    case 7:
        func_001B0258(arg0);
        return;
    case 8:
        func_001B2000(arg0);
        return;
    case 9:
        func_001B2048(arg0);
        return;
    default:
        return;
    }
}
