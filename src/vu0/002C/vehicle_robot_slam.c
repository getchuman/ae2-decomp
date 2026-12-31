#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
void player_start_motion(s32, s32, f32, s32);
void player_vibrate(s32, s32);
s32 player_get(s32);
void vehicle_set_motion(s32, s32, s32, s32, s32, f32);
void vehicle_turn_to(s32, s128, f32);
extern M2C_UNK D_004D5E80[];
extern M2C_UNK D_00520090[];

void vehicle_robot_slam(s32 arg0) {
    M2C_FIELD(arg0, s128 *, 0x250) = vec_scale(M2C_FIELD(arg0, s128 *, 0x250), 0.9f);
    if (M2C_FIELD(arg0, f32 *, 0x208) >= 60.0f) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x38) != 0) {
            effect_make_turned(M2C_FIELD((void *)D_00520090, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x230), (s128) 0, 4.0f);
            camera_shake(3.0f, 15.0f, 0.5f, 0x20);
            sound_play(0x1A7);
            sound_play(0x1C7);
            sound_play(0x72);
            sound_play(0x281);
            player_vibrate(player_get(0), 0xF);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x38) = 0;
        }
    }
    if ((M2C_FIELD(arg0, f32 *, 0x208) >= 70.0f) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x3C) != 0)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, f32 *, 0x584) = (f32) 73.999993f;
    }
    vehicle_turn_to(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s128 *, 0x20), 0.13962633f);
    if (M2C_FIELD(arg0, s8 *, 0x200) != 0) {
        vehicle_set_motion(arg0, (s32) (void *)D_004D5E80, 3, 0, 5, 1.0f);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0) = -1;
        player_start_motion(player_get(0), 0xEB, 0.25f, 5);
    }
}
