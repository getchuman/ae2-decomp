#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void sound_stop(s32);

void player_watergun_stop(Player *self) {
    self->unkEF8 = (f32) 0.10471974f;
    self->blow = 0;
    self->unkDCC = 0;
    self->unk9D4 = 0;
    self->unkDD0 = 0;
    self->unkEF0 = 0;
    self->unkEF4 = 0;
    sound_stop(self->sounds[1]);
    self->sounds[1] = -1;
    sound_stop(self->sounds[0]);
    self->sounds[0] = -1;
    sound_stop(self->sounds[2]);
    self->sounds[2] = -1;
}
