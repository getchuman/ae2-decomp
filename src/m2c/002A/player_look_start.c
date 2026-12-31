#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s64 player_look_start(Player *self) {
    self->hold = 0;
    self->mode = 0;
    self->fade = 1.0f;
    self->unk1028 = 0;
    self->locked = 0;
    self->sounded = 0;
    self->pitch = -1.0f;
    return 0;
}
