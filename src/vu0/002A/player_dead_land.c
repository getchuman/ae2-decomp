#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
void player_land_dust(s32, f32);
void player_land_sound(s32, s32);

void player_dead_land(s32 arg0) {
    s128 temp_v0;
    s128 temp_v1;
    s32 var_s0;

    var_s0 = arg0;
    temp_v0 = M2C_FIELD(var_s0, s128 *, 0x8F0);
    temp_v1 = vec_with_y(temp_v0, 0.0f);
    M2C_FIELD(var_s0, f32 *, 0x534) = 1.0f;
    M2C_FIELD(var_s0, s128 *, 0x9A0) = temp_v1;
    M2C_FIELD(var_s0, s32 *, 0x97C) = 0;
    M2C_FIELD(var_s0, f32 *, 0x530) = (f32) 0.8f;
    camera_shake(0.8f, 14.0f, 0.0f, 0xD);
    player_land_dust(var_s0, 0.5f);
    sound_play(0x70);
    player_land_sound(var_s0, 2);
}
