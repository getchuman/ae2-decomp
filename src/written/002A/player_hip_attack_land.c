#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
void player_set_motion(s32, s32, s32, s32, f32);
void player_land_dust(s32, f32);
void player_slide_dust(s32, f32, f32, f32);
void player_land_sound(s32, s32);
void player_vibrate(s32, s32);

void player_hip_attack_land(s32 arg0) {
    player_set_motion(arg0, 0x7D, 1, 2, 0.6f);
    M2C_FIELD(arg0, s128 *, 0x9A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s32 *, 0x964) = 0;
    M2C_FIELD(arg0, s32 *, 0x960) = 0;
    M2C_FIELD(arg0, s32 *, 0x95C) = 0;
    M2C_FIELD(arg0, s8 *, 0x56B) = 0;
    sound_play(0x1C5);
    sound_play(0x30);
    player_land_sound(arg0, 3);
    player_vibrate(arg0, 0xF);
    camera_shake(1.0f, 15.0f, 3.2f, 0x18);
    /* The original computes this vector but never stores it. */
    (void) vec_add(M2C_FIELD(arg0, s128 *, 0x8A0), vec_set(0.0f, 0.0f, 2.9999998f, 0.0f));
    player_slide_dust(arg0, 1.0f, 1.0f, 1.0f);
    player_slide_dust(arg0, 1.0f, 1.0f, 1.0f);
    player_land_dust(arg0, 1.0f);
}
