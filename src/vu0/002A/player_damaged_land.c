#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"

void player_land_sound(s32, s32);
s32 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
void player_set_motion(s32, s32, s32, s32, f32);
void player_land_dust(s32, f32);
void player_stop_vibration(s32, s32);

void player_damaged_land(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x97C) == 4 || arg1 != 0) {
        M2C_FIELD(arg0, s128 *, 0x9A0) = vec_scale(M2C_FIELD(arg0, s128 *, 0x9A0), 0.5f);
        M2C_FIELD(arg0, s32 *, 0x97C) = 5;
        if (arg1 != 0) {
            M2C_FIELD(arg0, s32 *, 0x380) = 0;
            M2C_FIELD(arg0, s8 *, 0x373) = 0;
            if (M2C_FIELD(arg0, s32 *, 0x364) == 0x28 || M2C_FIELD(arg0, s32 *, 0x364) == 0x2A || M2C_FIELD(arg0, s32 *, 0x364) == 0x2B) {
                M2C_FIELD(arg0, s32 *, 0x364) = -1;
            }
            send_message_8(arg0, 0, arg0, 0x17, 0x80005, (s128) 0, (s128) 0);
        } else if (M2C_FIELD(arg0, s8 *, 0xAD4) != 0) {
            M2C_FIELD(arg0, f32 *, 0x9A4) = 0.6f;
            player_set_motion(arg0, 0xC6, 1, 0, 1.2f);
            camera_shake(0.7f, 14.5f, 0.0f, 14);
            player_land_dust(arg0, 1.0f);
            sound_play(0x72);
        } else {
            player_set_motion(arg0, 0xC6, 1, 0, 2.0f);
            M2C_FIELD(arg0, s128 *, 0x9A0) = 0;
            M2C_FIELD(arg0, s32 *, 0x97C) = 0;
            camera_shake(0.7f, 14.5f, 0.0f, 14);
            player_land_dust(arg0, 1.0f);
            sound_play(0x72);
            player_land_sound(arg0, 3);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x97C) == 5) {
        M2C_FIELD(arg0, s128 *, 0x9A0) = vec_scale(M2C_FIELD(arg0, s128 *, 0x9A0), 0.5f);
        M2C_FIELD(arg0, s32 *, 0x97C) = 6;
        M2C_FIELD(arg0, f32 *, 0x9A4) = 0.3f;
        player_land_sound(arg0, 3);
    } else {
        M2C_FIELD(arg0, s32 *, 0x97C) = 0;
        M2C_FIELD(arg0, s128 *, 0x9A0) = 0;
    }
    player_stop_vibration(arg0, 5);
}
