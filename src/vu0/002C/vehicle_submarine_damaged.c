#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

extern s128 D_0051FF40;
void func_00246628(s32);
void camera_shake(f32, f32, f32, s32);
s128 sound_play(s32);
s32 effect_make(s128, s128);
s32 player_get(s32);
void sound_stop(s32);
void player_set_revivable(s32);
void player_die(s32, s32);
void vehicle_stop_sounds(s32);

s32 vehicle_submarine_damaged(s32 arg0) {
    s32 t = player_get(0);
    s32 i;

    if (M2C_FIELD(arg0, s32 *, 0x60) > 0) {
        sound_play(0x21D5);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(t, s32 *, 0x364) = 0x11;
    player_die(t, 1);
    func_00246628(1);
    for (i = 0; i < 4; i++) {
        effect_make(D_0051FF40, vec_add_xyz(M2C_FIELD(arg0, s128 *, 0x230), vec_scale(vec_random_box(), 10.0f)));
    }
    camera_shake(1.0f, 15.0f, 2.4f, 0x1E);
    sound_play(0x21D5);
    player_set_revivable(0);
    M2C_FIELD(t, s32 *, 0xF98) = 0;
    M2C_FIELD(t, s8 *, 0x701) = 0;
    vehicle_stop_sounds(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x5DC) >= 0) {
        sound_stop(M2C_FIELD(arg0, s32 *, 0x5DC));
        M2C_FIELD(arg0, s32 *, 0x5DC) = -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5E0) >= 0) {
        sound_stop(M2C_FIELD(arg0, s32 *, 0x5E0));
        M2C_FIELD(arg0, s32 *, 0x5E0) = -1;
    }
    return 1;
}
