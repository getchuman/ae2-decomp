#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void func_002C2720(Player *self) {
    f32 temp_f1;

    temp_f1 = self->jump_speed.f[1] * 0.82f;
    self->jump_speed.f[1] = temp_f1;
    if (temp_f1 < self->unk3DC) {
        self->air = 0xD;
    }
    self->jump_speed.f[0] = (f32) (self->jump_speed.f[0] * 0.5f);
    self->jump_speed.f[2] = (f32) (self->jump_speed.f[2] * 0.5f);
}
