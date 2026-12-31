#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void sound_stop(s32);
void player_stop_vibration(s32, s32);
void player_set_face(s32);

s32 player_struggle_exit(Player *self) {
    s32 var_v0;

    var_v0 = 1;
    if (0x2C != self->state) {
        return var_v0;
    }
    player_set_face(0);
    sound_stop(self->unk1098);
    var_v0 = 0;
    self->unk1098 = -1;
    player_stop_vibration((s32) self, 6);
    return var_v0;
}
