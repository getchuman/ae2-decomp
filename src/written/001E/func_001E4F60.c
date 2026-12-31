#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "globals/D_00553730.h"

s128 func_00202818(s32, s128, s128, s32, s32);
s128 func_00207D60(s32);
void func_00207D68(s32, s128);
f32 func_00207D80(s32);
void func_00207E68(s32, f32);
s32 func_002C3208(void);

/* The place the object moves to; the names are guesses. */
static inline s128 next_position(s32 self, s128 position) {
    s32 timer = M2C_FIELD(self, s32 *, 0x24);
    s128 move;

    if (timer != 0) {
        move = vec_scale(M2C_FIELD(self, s128 *, 0x10), 2.0f * (f32) timer * 0.041666665f);
    } else if (M2C_FIELD(self, s32 *, 0x28) != 0) {
        move = 0;
    } else {
        VecUnion distance;
        f32 speed;

        move = vec_drop_y(vec_sub(M2C_FIELD(func_002C3208(), s128 *, 0x10), position));
        distance.v = vec_length(move);
        if (distance.f[0] < 10.0f) {
            speed = 0.0f;
        } else {
            speed = D_00553730.speed * M2C_FIELD(self, f32 *, 0x34);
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

void func_001E4F60(s32 arg0, s32 self) {
    s32 model = M2C_FIELD(self, s32 *, 0x40);
    s128 position = func_00207D60(model);
    f32 angle = func_00207D80(model);
    s128 target = next_position(self, position);
    target = collide(M2C_FIELD(self, s32 *, 4), position, target, (s128 *) (self + 4));
    angle += (M2C_FIELD(self, f32 *, 0x38) * 6.2831851f) / (f32) D_00553730.period;
    func_00207D68(M2C_FIELD(self, s32 *, 0x40), target);
    func_00207E68(M2C_FIELD(self, s32 *, 0x40), angle);
}
