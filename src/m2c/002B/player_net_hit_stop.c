#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s16 player_set_motion(s32, s16, s64, s64, f32);

void player_net_hit_stop(Player *self) {
    s32 value1;
    s32 value2;

    value1 = self->shake;
    if (1 == value1) {
        self->shake = 0;
        if ((self->unkAF8) == value1) {
            if (0x8C == (self->motion)) {
                player_set_motion((s32) self, 0x93, 1, 0, -0.35f);
            } else {
                self->unk530 = -1.0f;
            }
        }
    }
    self->speed.v = 0;
}
