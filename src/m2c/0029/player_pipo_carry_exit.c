#include "common.h"
#include "m2c_macros.h"
#include "player.h"

f32 camera_set_roll(s32, f32);
s32 effect_make_turned(s128, s128, s128, f32);
void pipocchi_fall_start(void);
s128 player_fall(s32, s32, f32, f32);
extern M2C_UNK D_0051F110[];

s32 player_pipo_carry_exit(Player *self) {
    f32 temp_f20;
    s32 var_v0;
    if (self->state != 0x10) {
        return 1;
    }
    pipocchi_fall_start();
    temp_f20 = 0.3f;
    effect_make_turned(M2C_FIELD((void *)D_0051F110, s128 *, 0), self->unkFC0.v, 0, temp_f20);
    self->position.f[1] = (f32) (self->position.f[1] - 16.249999f);
    self->state = -1;
    player_fall((s32) self, 1, 0.0f, temp_f20);
    self->unkEC5 = 2;
    camera_set_roll(-1, 0.0f);
    return 0;
}
