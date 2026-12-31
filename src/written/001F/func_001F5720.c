#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The places of an area. The names are guesses. */
typedef struct {
    s32 area;
    s32 pad4[3];
    s128 places[32];
    s32 count;
} Grid;

s128 func_00201CE8(s32);
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
s32 func_001DB9E0(s32);
void func_00201BD8(s32, s128 *, s128 *, f32 *, f32 *);
s32 box_touches_ball(s32, s128, f32);
s32 func_001D2D68(s128, s128, s128 *, s128 *);
extern s128 D_00512760[];

static inline s32 is_blocked(s32 area) {
    s64 found[32];
    s32 blocked = 0;
    s32 i = 0;
    s32 count = map_find_hulls(func_00201CE8(area), 0.0f, 0x80, found, 32);

    for (; i < count; i++) {
        s64 id = found[i];
        s32 flags = func_001DB9E0((s32) id);

        if (flags & 2) {
            return 0;
        }
        blocked |= flags & 1;
    }
    return blocked;
}

/* vec_unit_w as a function: the result gets another register than from the macro. */
static inline s128 vec_origin(void) {
    return vec_unit_w();
}

/* Fills the area with places one apart that stand on the ground. */
void func_001F5720(Grid *self) {
    s128 start;
    s128 end;
    f32 low;
    f32 high;
    s128 hit;
    f32 x;
    f32 z;
    f32 endX;
    f32 endZ;

    self->count = 0;
    if (is_blocked(self->area)) {
        return;
    }
    func_00201BD8(self->area, &start, &end, &low, &high);
    endX = low_float(end);
    endZ = low_float(pcpyud_a0(end));
    for (x = low_float(start); x < endX && self->count < 32; x += 1.0f) {
        for (z = low_float(pcpyud_a0(start)); z < endZ && self->count < 32; z += 1.0f) {
            s128 place = vec_add(vec_add(vec_scale(D_00512760[0], x), vec_scale(D_00512760[2], z)), vec_origin());

            place = vec_with_y_in_high(place, (low + high) * 0.5f);
            if (box_touches_ball(self->area, place, 0.0f)) {
                if (func_001D2D68(vec_with_y_in_high(place, high + 10.0f), vec_with_y_in_high(place, low - 10.0f), &hit, &hit) != 2) {
                    self->places[self->count++] = place;
                }
            }
        }
    }
}
