#include "common.h"
#include "m2c_macros.h"

void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
void pipocchi_ride_start(void);
void player_start_motion(s32, s32, f32, s32);
void player_vibrate(s32, s32);
s32 player_get(s32);
void player_show_gadget(s32);
extern M2C_UNK D_0051FD70[];
extern M2C_UNK D_0051FD80[];

void vehicle_tank_enter(s32 arg0) {
    f32 temp_f21;
    s32 temp_s0;
    void *temp_v1;

    temp_s0 = player_get(0);
    player_show_gadget(0);
    player_start_motion(temp_s0, 0xE8, 0.25f, 0);
    pipocchi_ride_start();
    temp_f21 = 1.2f;
    camera_shake(0.8f, 10.0f, 0.0f, 0xF);
    player_vibrate(temp_s0, 0x10);
    effect_make_turned(M2C_FIELD((void *)D_0051FD70, s128 *, 0), M2C_FIELD(temp_s0, s128 *, 0x8A0), 0, temp_f21);
    effect_make_turned(M2C_FIELD((void *)D_0051FD80, s128 *, 0), M2C_FIELD(temp_s0, s128 *, 0x8A0), 0, temp_f21);
    temp_v1 = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(temp_v1, f32 *, 0x214) = 0.0f;
    M2C_FIELD(temp_v1, f32 *, 0x218) = 0.0f;
    M2C_FIELD(temp_s0, f32 *, 0xFE0) = 0.0f;
    M2C_FIELD(temp_v1, s32 *, 0x210) = 0;
}
