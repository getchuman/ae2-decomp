#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    s128 normal;
    f32 low, high;
} Slab; /* size 0x20 */

typedef struct {
    Slab *slabs;
    s32 count;
    s64 id;
    s32 flags;
} Shape;

typedef struct {
    void *tree;
    u8 pad4[0x1B01C];
} World; /* size 0x1B020 */

s32 func_001CE870(void *, s128, s128, Shape **, s32, f32);

extern World *D_005364F0;
extern s32 D_005364F4;

/* The shapes that the way of a ball between two points touches: cuts the way with one slab after another. */
s32 func_001D3608(s128 start, s128 end, f32 radius, s32 mask, s64 *hits, s32 most) {
    Shape **shapes = (Shape **) 0x70001000;
    s32 count = func_001CE870(D_005364F0[D_005364F4].tree, start, end, shapes, 0x400, radius);
    s32 found = 0;
    s32 i;

    for (i = 0; i < count; i++) {
        Shape *shape = shapes[i];
        Slab *slab = shape->slabs;
        s32 j = 0;
        s128 from = start;
        s128 to = end;

        if (!(shape->flags & mask)) {
            continue;
        }
        for (; j < shape->count; j++, slab++) {
            s128 way = vec_sub(to, from);
            VecUnion first, last;
            f32 a, b, low, high, t;

            first.v = vec_dot(from, slab->normal);
            a = first.f[0];
            last.v = vec_dot(to, slab->normal);
            b = last.f[0];
            high = slab->high + radius;
            low = slab->low - radius;
            if (b < a) {
                if (a < low) {
                    break;
                }
                if (high < b) {
                    break;
                }
                if (b < low) {
                    t = (low - a) / (b - a);
                    to = vec_add(from, vec_scale(way, t));
                }
                if (high < a) {
                    t = (high - a) / (b - a);
                    from = vec_add(from, vec_scale(way, t));
                }
            } else {
                if (high < a) {
                    break;
                }
                if (b < low) {
                    break;
                }
                if (high < b) {
                    t = (high - a) / (b - a);
                    to = vec_add(from, vec_scale(way, t));
                }
                if (a < low) {
                    t = (low - a) / (b - a);
                    from = vec_add(from, vec_scale(way, t));
                }
            }
        }
        if (j == shape->count) {
            *hits++ = shape->id;
            found++;
            if (found == most) {
                break;
            }
        }
    }
    return found;
}
