#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "player.h"

void sound_stop(s32);
void effect_kill(s32);
void player_stop_vibration(s32, s32);
s32 player_magnet_let_go(s32);

extern s32 D_005359F8;

s32 player_magnet_exit(Player *self) {
    s32 state = self->unk368;

    if (state == 0x21 || state == 0x23 || state == 0x22 || state == 0x24) {
        return 1;
    }
    player_magnet_let_go((s32) self);
    self->unkF40.v = 0;
    if (D_005359F8 != 0) {
        effect_kill(D_005359F8);
        D_005359F8 = 0;
    }
    player_stop_vibration((s32) self, 9);
    sound_stop(self->unk1088);
    self->unk1088 = -1;
    sound_stop(self->unk108C);
    self->unk108C = -1;
    sound_stop(self->unk1090);
    self->unk1090 = -1;
    sound_stop(self->unk1094);
    self->unk1094 = -1;
    M2C_MEMBER((s32) self, s32 *, 0xF00) = 0;
    self->unkF0C = 0;
    self->unkF10 = 0;
    self->unkF08 = 0;
    return 0;
}
