#include "common.h"
#include "m2c_macros.h"

void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
void player_start_motion(s32, s32, f32, s32);
s32 player_get(s32);
void player_show_gadget(s32);
void vehicle_set_motion(s32, s32, s32, s32, s32, f32);
extern M2C_UNK D_004D5E80[];
extern M2C_UNK D_00520020[];

void vehicle_robot_enter(s32 arg0) {
    s32 temp_v0;

    player_show_gadget(0);
    temp_v0 = player_get(0);
    player_start_motion(temp_v0, 0xEB, 0.25f, 4);
    effect_make_turned(M2C_FIELD((void *)D_00520020, s128 *, 0), M2C_FIELD(temp_v0, s128 *, 0x8A0), 0, 1.0f);
    vehicle_set_motion(arg0, (s32) (void *)D_004D5E80, 1, 1, 0, 1.0f);
    camera_shake(0.8f, 10.0f, 0.0f, 8);
    M2C_FIELD(arg0, s8 *, 0x55E) = 0;
}
