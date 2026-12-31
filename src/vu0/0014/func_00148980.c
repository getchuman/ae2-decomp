#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"
#include "boss/boss_yellow.h"

void player_push(s128);

s32 func_00148980(BossYellow *self) {
    s32 var_v0;

    var_v0 = 1;
    if (!(!((self->unk3C0) <= 0.0f))) {
        return var_v0;
    }
    player_push(vec_scale(self->unk3B0.v, (self->unk3C0)));
    var_v0 = 0;
    self->unk3C0 = (f32) (self->unk3C0 + self->pushBrk);
    return var_v0;
}
