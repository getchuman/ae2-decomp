#include "common.h"
#include "m2c_macros.h"

s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
void player_start_motion(s32, s32, f32, s32);
void player_vibrate(s32, s32);
s32 player_get(s32);
void player_show_gadget(s32);
void vehicle_set_motion(s32, s32, s32, s32, s32, f32);
extern M2C_UNK D_004D5E10[];
extern M2C_UNK D_0051FF80[];

void vehicle_mobile_enter(s32 arg0) {
    s32 temp_s0;

    temp_s0 = player_get(0);
    player_show_gadget(0);
    vehicle_set_motion(arg0, (s32) (void *)D_004D5E10, 0, 1, 0, 1.0f);
    player_start_motion(temp_s0, 0xEA, 1.0f, 0);
    camera_shake(0.8f, 10.0f, 0.0f, 0xD);
    player_vibrate(temp_s0, 0x10);
    effect_make_turned(M2C_FIELD((void *)D_0051FF80, s128 *, 0), M2C_FIELD(temp_s0, s128 *, 0x8A0), 0, 1.0f);
    sound_play(0x21B7);
}
