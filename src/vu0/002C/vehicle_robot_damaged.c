#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 sound_play(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 sound_play_inline(s32 a0) { return sound_play(a0); }
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
void player_set_motion(s32, u8, s32, s32, f32);
s32 player_vehicle_set(s32, s32);
s32 player_get(s32);
void vehicle_return_home(s32);
void vehicle_set_motion(s32, void *, s32, s32, s32, f32);
extern M2C_UNK D_004D5E80[];
extern M2C_UNK D_00520030[];

u8 vehicle_robot_damaged(s32 arg0) {
    s32 value1;
    s128 temp_v0;

    vehicle_set_motion(arg0, (s32) ((void *) D_004D5E80), 7, 1, 0, 1.1f);
    temp_v0 = vec_scale(M2C_FIELD(arg0, s128 *, 0x280), -2.9999998f);
    M2C_FIELD(arg0, s128 *, 0x250) = vec_with_y(temp_v0, 0.0f);
    value1 = M2C_FIELD(arg0, s32 *, 0x60);
    if (value1 <= 0) {
        effect_make_turned(M2C_FIELD((void *) D_00520030, s128 *, 0), vec_add_xyz(M2C_FIELD(arg0, s128 *, 0x230), vec_with_y((s128) 0, 30.0f)), (s128) 0, 3.2f);
        camera_shake(2.0f, 15.0f, 0.5f, 0x1C);
        sound_play_inline(0x179);
        player_vehicle_set(0, 0);
        vehicle_return_home(arg0);
        return 1;
    } else {
        player_set_motion(player_get(0), 0xEC, 1, 4, 1.0f);
        return 0;
    }
}
