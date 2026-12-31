#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "globals/D_00553730.h"
#include "objects/mech_den.h"
#include "version.h"

s128 func_00202818(s32, s128, s128, s32, s32);
s128 body_place(s32);
void body_set_place(s32, s128);
f32 func_00207D80(s32);
void func_00207E68(s32, f32);
s32 player_first(void);

/* The place the object moves to; the names are guesses. */
static inline s128 next_position(s32 self, s128 position) {
    s32 timer = M2C_FIELD(self, s32 *, 0x24);
    s128 move;

    if (timer != 0) {
        move = vec_scale(M2C_FIELD(self, s128 *, 0x10), 2.0f * (f32) timer * (1.0f / FRAMES(24)));
    } else if (M2C_FIELD(self, s32 *, 0x28) != 0) {
        move = 0;
    } else {
        VecUnion distance;
        f32 speed;

        move = vec_drop_y(vec_sub(M2C_FIELD(player_first(), s128 *, 0x10), position));
        distance.v = vec_length(move);
        if (distance.f[0] < 10.0f) {
            speed = 0.0f;
        } else {
            speed = PER_FRAME(D_00553730.speed * M2C_FIELD(self, f32 *, 0x34));
            if (distance.f[0] < 20.0f) {
                speed *= (distance.f[0] - 10.0f) * 0.1f;
            }
        }
        move = vec_scale(move, speed / distance.f[0]);
    }
    return vec_add(position, move);
}

static inline s128 collide(s32 stage, s128 from, s128 to, s128 *normal) {
    s128 spare;
    s128 hit;

    return func_00202818(stage, from, to, (s32) (normal == NULL ? &spare : normal), (s32) &hit);
}

void mech_den_move(s32 arg0, MechDen *self) {
    s32 model = self->unk40;
    s128 position = body_place(model);
    f32 angle = func_00207D80(model);
    s128 target = next_position((s32) self, position);
    target = collide(self->unk4, position, target, (s128 *) ((s32) self + 4));
    angle += (PER_FRAME(self->unk38 * 6.2831851f)) / (f32) D_00553730.period;
    body_set_place(self->unk40, target);
    func_00207E68(self->unk40, angle);
}
