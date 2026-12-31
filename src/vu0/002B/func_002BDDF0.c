#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"

s32 map_hit_line(s128, s128, s128 *, s128 *, s32, s64);
s128 player_set_stand(s32, s32);
s32 player_set_state(s32, s32);
void player_set_motion(s32, s32, s32, s32, f32);

s32 func_002BDDF0(Player *self, s128 arg1, s128 arg2) {
    s128 out[2];
    VecUnion pos;
    s128 here, back, from, to;
    s32 r;

    here = vec_with_y(self->position.v, self->mouth.f[1]);
    if (map_hit_line(here, vec_add(arg1, vec_with_length(vec_sub(arg1, here), 4.9999996f)), &out[0], &out[1], 0x100, 0) == 2) {
        arg2 = out[1];
    }
    back = vec_scale(arg2, -1.0f);
    pos.v = self->position.v;
    to = vec_with_y(vec_sub_xyz(arg1, vec_scale(back, 7.9999996f)), self->mouth.f[1]);
    from = vec_sub(vec_with_y(arg1, low_float(prot3w(to))), vec_scale(back, 0.1f));
    r = map_hit_line(from, to, &out[0], &out[1], 3, 0);
    if (r == 0) {
        f32 x = low_float(to);
        f32 z = low_float(pcpyud_a0(to));

        pos.f[2] = z;
        pos.f[0] = x;
    } else if (r == 2) {
        pos.f[0] = ((VecUnion *) out)[0].f[0];
        pos.f[2] = ((VecUnion *) out)[0].f[2];
    } else if (r == 1) {
        r = map_hit_line(to, from, &out[0], &out[1], 3, 0);
        if (r == 2) {
            f32 x = low_float(to);
            f32 z = low_float(pcpyud_a0(to));

            pos.f[2] = z;
            pos.f[0] = x;
        }
    }
    if (vec_x(vec_length(vec_with_y(vec_sub(pos.v, arg1), 0.0f))) < 7.1999994f || r == 1) {
        player_set_stand((s32) self, 0xD);
        return 1;
    }
    if (self->state != 0x24) {
        player_set_motion((s32) self, 0xB6, 1, 0, 1.4f);
        self->frame = 4.0f;
        player_set_state((s32) self, 0x24);
    }
    self->position.v = pos.v;
    self->direction.v = back;
    self->way.v = back;
    self->speed.v = (s128) 0;
    return 0;
}
