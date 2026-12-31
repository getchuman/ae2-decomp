#include "common.h"
#include "m2c_macros.h"

s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
void player_set_push(s32, s128, f32);
void player_vibrate(s32, s32);

void player_hoop_bump(s32 arg0, s128 arg1) {
    s32 temp_f1;

    player_set_push(arg0, arg1, 0.92f);
    camera_shake(0.4f, 13.3f, 1.3f, 0x10);
    sound_play(0x1C5);
    player_vibrate(arg0, 0xB);
    temp_f1 = (s32) ((f32) M2C_FIELD(arg0, s32 *, 0xD2C) - M2C_FIELD(arg0, f32 *, 0x418));
    M2C_FIELD(arg0, s32 *, 0xD2C) = temp_f1;
    if (temp_f1 <= 0) {
        M2C_FIELD(arg0, s32 *, 0xD2C) = 1;
    }
}
