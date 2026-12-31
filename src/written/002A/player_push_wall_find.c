#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "player.h"
s32 func_001D38E8(s128, s128, s32, s32, s32, u64);

typedef struct { u8 p0[0x10]; s128 f10; } T004D4120;
extern T004D4120 D_004D4120;

/* Looks for a wall ahead, then for one across the way; returns its normal, or 0. */
s128 player_push_wall_find(Player *self, s128 way) {
    struct {
        s128 hit, normal, ends[2];
    } l;
    s128 from, to, side;
    f32 z, x;
    s32 found;

    from = vec_add_xyz(self->position.v, D_004D4120.f10);
    side = vec_scale_xyz(way, self->radius * 1.5f);
    to = vec_add_xyz(from, side);
    found = func_001D38E8(from, to, (s32) &l.hit, (s32) &l.normal, 0x100, (u32) (s32) self);
    if (found == 0) {
        return 0;
    }
    if (found == 1) {
        l.normal = vec_scale(self->direction.v, -1.0f);
    }
    side = vec_scale(way, self->radius * 0.6f);
    z = low_float(pcpyud_a0(side));
    x = low_float(side);
    l.ends[0] = vec_set(z, 0.0f, -x, 0.0f);
    l.ends[1] = vec_set(-z, 0.0f, x, 0.0f);
    side = vec_scale_xyz(way, self->radius * 3.0f);
    to = vec_add_xyz(from, side);
    if (func_001D38E8(vec_add(to, l.ends[0]), vec_add(to, l.ends[1]), (s32) &l.hit, (s32) &l.normal, 0x100, (u32) (s32) self) == 0) {
        return 0;
    }
    return l.normal;
}
