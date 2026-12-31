#include "common.h"
#include "m2c_macros.h"

s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
void player_start_motion(s32, s32, f32, s32);
s32 player_get(s32);
void player_show_gadget(s32);
void vehicle_boat_rock(s32);
extern M2C_UNK D_0051FEA0[];
extern M2C_UNK D_0051FEB0[];

void vehicle_boat_enter(s32 arg0) {
    f32 temp_f20;
    s32 temp_s0;
    temp_s0 = player_get(0);
    player_show_gadget(0);
    temp_f20 = 1.2f;
    effect_make_turned(M2C_FIELD((void *)D_0051FEA0, s128 *, 0), M2C_FIELD(temp_s0, s128 *, 0x8A0), 0, temp_f20);
    effect_make_turned(M2C_FIELD((void *)D_0051FEB0, s128 *, 0), M2C_FIELD(temp_s0, s128 *, 0x8A0), 0, temp_f20);
    camera_shake(0.5f, 8.25f, 1.2999999523162842f, 0xF);
    player_start_motion(temp_s0, 0xE4, 1.0f, 0);
    M2C_FIELD(temp_s0, f32 *, 0x534) = (f32) 0.45f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x28) = 0;
    sound_play(0x35);
    sound_play(0x44);
    vehicle_boat_rock(arg0);
}
