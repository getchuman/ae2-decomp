#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void sound_stop(void *);
void effect_kill(void *);
void player_stop_vibration(s32, s32);
void player_radar_clear(u32);
extern s32 D_00535A00;
extern s32 D_005366D8;

void player_radar_stop(Player *self) {
    s32 value1;
    if (D_00535A00 != 0) {
        effect_kill(D_00535A00);
        D_00535A00 = 0;
    }
    value1 = self->unk1074;
    D_005366D8 = 0;
    sound_stop(value1);
    self->unk1074 = -1;
    sound_stop(self->unk1078);
    self->unk1078 = -1;
    self->volume = 1.0f;
    player_stop_vibration((s32) self, 7);
    player_radar_clear((s32) self);
}
