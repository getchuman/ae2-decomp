#include "common.h"
#include "m2c_macros.h"

s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
void player_land_dust(s32, f32);
void player_land_sound(s32, s32);
void player_net_land(s32);
extern f32 D_00535944;

void player_somersault_land(s32 arg0) {
    M2C_FIELD(arg0, s128 *, 0x9A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s32 *, 0x964) = 0;
    M2C_FIELD(arg0, s32 *, 0x960) = 0;
    M2C_FIELD(arg0, s32 *, 0x95C) = 0;
    camera_shake(0.6f, 14.0f, 0.0f, 0xD);
    player_land_dust(arg0, 0.7f);
    sound_play(0x30);
    player_land_sound(arg0, 3);
    if (M2C_FIELD(arg0, s32 *, 0xB14) != 2) {
        return;
    }
    if (!(D_00535944 > 0.0f)) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x530) = 1.0f;
    player_net_land(arg0);
}
