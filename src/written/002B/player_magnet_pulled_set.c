#include "common.h"
#include "m2c_macros.h"

s32 player_set_state(s32, s32);
void player_start_motion(s32, s32, f32, s32);
s32 sound_play(s32);
void sound_stop(s32);
extern s32 D_004D4220[];

s32 player_magnet_pulled_set(s32 on, s32 value) {
    s32 self = (s32)D_004D4220;

    if (on) {
        if (M2C_FIELD(self, s32 *, 0x364) != 0x21) {
            return 1;
        }
        M2C_FIELD(self, s32 *, 0x7D4) = value;
        player_start_motion(self, 0xAE, 1.3f, 2);
        player_set_state(self, 0x23);
        if (M2C_FIELD(self, s32 *, 0x108C) < 0) {
            M2C_FIELD(self, s32 *, 0x108C) = sound_play(0x8B1);
        }
    } else {
        M2C_FIELD(self, s32 *, 0x7D4) = 0;
        sound_stop(M2C_FIELD(self, s32 *, 0x108C));
        M2C_FIELD(self, s32 *, 0x108C) = -1;
    }
    return 0;
}
