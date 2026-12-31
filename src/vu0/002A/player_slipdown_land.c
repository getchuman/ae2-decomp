#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
void player_set_motion(s32, u8, s32, s32, f32);
void player_land_sound(s32, s32);
extern M2C_UNK D_0051F2F0[];
extern M2C_UNK D_0051F300[];
extern M2C_UNK D_0051F310[];

s128 player_slipdown_land(s32 arg0) {
    s128 temp_s1;
    s128 temp_v0;

    temp_v0 = (s128) 0;
    temp_s1 = vec_add(M2C_FIELD(arg0, s128 *, 0x6A0), vec_with_y(temp_v0, -4.9999996f));
    M2C_FIELD(arg0, s128 *, 0x8F0) = (s128) M2C_FIELD(arg0, s128 *, 0x9A0);
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s32 *, 0x8F4) = 0;
    player_set_motion(arg0, 0xCE, 1, 2, 1.0f);
    camera_shake(0.6f, 10.0f, 5.5f, 0x18);
    effect_make_turned(M2C_FIELD((void *)D_0051F2F0, s128 *, 0), temp_s1, (s128) 0, 1.0f);
    effect_make_turned(M2C_FIELD((void *)D_0051F300, s128 *, 0), temp_s1, (s128) 0, 1.5f);
    effect_make_turned(M2C_FIELD((void *)D_0051F310, s128 *, 0), temp_s1, (s128) 0, 0.4f);
    sound_play(0x72);
    sound_play(0xD2);
    player_land_sound(arg0, 3);
}
