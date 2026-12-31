#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s32 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
void player_set_motion(void *, s32, s32, s32, f32);
void player_land_dust(s32, f32);
void player_vibrate(s32, u32);
void player_reset_camera(void);

void *player_dam_fall_enter(Player *self) {
    player_reset_camera();
    self->jump_speed.f[1] = (f32) 0.4f;
    M2C_FIELD((s32) self, u32 *, 0x97C) = 5;
    player_set_motion((s32) self, 0xCB, 1, 0, 0.9f);
    camera_shake(0.6f, 8.5f, 0x1.733332p+2f, 0x26);
    player_land_dust((s32) self, 1.0f);
    sound_play(0x1824);
    sound_play(0x1C1);
    sound_play(0x72);
    self->state = 0x29;
    player_vibrate((s32) self, 2);
    return 0;
}
