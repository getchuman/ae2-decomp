#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "player.h"

s32 sound_play(s32);
f32 camera_roll(s32);
f32 camera_set_roll(s32, f32);
void player_start_trail(s32, f32, f32, s32, s128, s128);

void player_net_slow(Player *self) {
    self->run_time = 0x3E7;
    self->idle_time = 0;
    self->dash_time = 0;
    self->lean.f[0] = (f32) (self->lean.f[0] * 0.6f);
    self->lean.f[2] = (f32) (self->lean.f[2] * 0.9f);
    self->walk_time = 0;
    if ((u32) (self->motion - 0x91) >= 2U) {
        player_start_trail((s32) self, 0.0f, 9999.0f, 6, vec_words(0x8C, 0x96, 0xBE, 0x5A), vec_words(0x5A, 0x1E, 0xB4, 0x28));
    }
    if (self->unk10C0 != 0) {
        if (--self->unk10C0 <= 0) {
            sound_play(0x810);
        }
    }
    if (self->missed == 0) {
        camera_set_roll(-1, camera_roll(-1) * 0.9f);
        self->lean.f[0] = (f32) (self->lean.f[0] * 0.95f);
        self->lean.f[2] = (f32) (self->lean.f[2] * 0.95f);
    }
}
