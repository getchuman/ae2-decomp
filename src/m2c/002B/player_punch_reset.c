#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s128 player_punch_reset(Player *self) {

    M2C_FIELD((s32) self, s32 *, 0xF80) = 0;
    self->unkF70.v = 0;
    self->unkBE0.v = (s128) ((self->direction.v));
    self->unkF88 = self->unkF84 = 0;
    M2C_FIELD((s32) self, s32 *, 0xF8C) = 0;
    self->unkF94 = 1.0f;
    self->unkF90 = 1.0f;
    return;
}
