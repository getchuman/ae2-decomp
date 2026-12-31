#include "common.h"
#include "m2c_macros.h"

s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
void player_start_motion(s32, s32, f32, s32);
void player_land_dust(s32, f32);
void player_land_sound(s32, s32);

void player_diving_head_land(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x510);
    if (temp_v1 != 0x75) {
        goto block_3;
    }
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    return;
block_3:
    if (temp_v1 == 0x77) {
        goto block_5;
    }
    goto block_8;
block_5:
    M2C_FIELD(arg0, f32 *, 0x9A4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x9A0) = (f32) (M2C_FIELD(arg0, f32 *, 0x9A0) * 0.6f);
    M2C_FIELD(arg0, f32 *, 0x9A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x9A8) * 0.6f);
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s32 *, 0x518) = 0;
    camera_shake(0.8f, 14.0f, M2C_FIELD(arg0, f32 *, 0x9A4), 0xD);
    player_land_sound(arg0, 0);
    sound_play(0x71);
    sound_play(0xD3);
    return;
block_8:
    if (M2C_FIELD(arg0, s32 *, 0x97C) != 9) {
        goto block_11;
    }
    M2C_FIELD(arg0, f32 *, 0x9A4) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x570) = 0;
    M2C_FIELD(arg0, s32 *, 0x578) = 0;
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, f32 *, 0x9A0) = (f32) (M2C_FIELD(arg0, f32 *, 0x9A0) * 0.9f);
    M2C_FIELD(arg0, f32 *, 0x9A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x9A8) * 0.9f);
    M2C_FIELD(arg0, s32 *, 0x964) = 0;
    M2C_FIELD(arg0, s32 *, 0x960) = 0;
    M2C_FIELD(arg0, s32 *, 0x95C) = 0;
    player_start_motion(arg0, 0x77, 1.0f, 2);
    camera_shake(0.8f, 14.0f, 0.0f, 0xD);
    player_land_sound(arg0, 0);
    sound_play(0x71);
    sound_play(0xD3);
    player_land_dust(arg0, 0.9f);
    return;
block_11:
    return;
}
