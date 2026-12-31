#include "common.h"
#include "m2c_macros.h"
#include "player.h"

M2C_UNK sound_play();
void player_set_motion(void *, s32, s32, s32, f32);
M2C_UNK player_set_face();

s32 player_diving_head_enter(Player *self) {
    if (self->unk86C != 0) return 1;
    self->state = 0xA;
        player_set_motion((s32) self, 0x75, 1, 0, 0.4f);
        self->jump_speed.v = 0;
        self->unk56C = (f32) -2.9999998f;
        M2C_FIELD((s32) self, s32 *, 0x978) = 0;
        self->air = 0;
        if (self->unk950 > 0) {
            self->unk950 = 1;
        }
        self->foot = 0;
        player_set_face(3);
        sound_play(0xD2);
    return 0;
}
