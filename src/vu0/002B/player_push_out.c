#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"

extern s128 D_004D4120[];
s32 func_001D38E8(s128, s128, s128 *, s128 *, s32, s64);

void player_push_out(Player *self) {
    s128 out[2];
    s128 offset[2];
    s32 i;
    u64 id = (u32) (s32) self;

    offset[0] = D_004D4120[0];
    offset[1] = D_004D4120[2];
    for (i = 0; i < 2; i++) {
        s128 v = vec_with_y(vec_add(self->speed.v, self->carried.v), 0.0f);
        s128 from, step;
        s32 r;

        if (vec_x(vec_length(v)) < 0.3f) {
            v = self->direction.v;
        }
        step = vec_with_length(v, self->radius);
        from = vec_add(self->position.v, offset[i]);
        r = func_001D38E8(from, vec_add(from, step), &out[0], &out[1], 8, id);
        if (r == 1) {
            f32 x = low_float(step);
            f32 z = low_float(pcpyud_a0(step));

            self->carried.f[0] += x * -0.25f;
            self->carried.f[2] += z * -0.25f;
            self->speed.w[0] = 0;
            self->speed.w[2] = 0;
            self->jump_speed.w[0] = 0;
            self->jump_speed.w[2] = 0;
        } else if (r == 2) {
            s128 d = vec_sub(out[0], step);
            f32 x = low_float(d);
            f32 z = low_float(pcpyud_a0(d));

            self->speed.w[0] = 0;
            self->speed.w[2] = 0;
            self->jump_speed.w[0] = 0;
            self->jump_speed.w[2] = 0;
            self->carried.f[0] += x - self->position.f[0];
            self->carried.f[2] += z - self->position.f[2];
        }
    }
}
