#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

s128 sound_play(s32);
void sound_set_volume(s64, f32);
s32 effect_make(s128, s128);
s32 effect_follow(s32, s32, s32, s32, s128);
s128 effect_set_floor(s32, f32);
s32 shots_end(s32);
void player_set_motion(void *, s32, s32, s32, f32);
void player_stop_vibration(s32, s32);
void player_punch_reset(s32);
void player_gadget_exit(void);
void player_stop_sounds(void);
void player_set_face(s32);
extern s128 D_0051F5E0;
extern s128 D_0051F5F0;

void player_swim_start(void *arg0) {
    VecUnion sp0;
    VecUnion sp10;
    f32 temp_f20;
    s128 temp_a1;
    s128 temp_v0;
    s128 temp_v0_2;
    s128 temp_v0_3;
    s128 temp_v0_4;

    temp_f20 = M2C_FIELD(arg0, f32 *, 0xA20) + 0.99999995f;
    player_gadget_exit();
    if (M2C_FIELD(arg0, s32 *, 0x97C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x8F0) = 0;
        M2C_FIELD(arg0, f32 *, 0x8F8) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xA08) = float_clamp(M2C_FIELD(arg0, f32 *, 0x9A4) * 0.3f, -0.69999993f, -0.1f);
    } else {
        temp_v0 = M2C_FIELD(arg0, s128 *, 0x8F0);
        temp_v0_2 = vec_normalize(vec_with_y(temp_v0, 0.0f));
        sp0.v = temp_v0_2;
        sp10.v = vec_length(temp_v0_2);
        if ((sp10.f[0] < 0.009999998f) || (sp10.f[0] > 10.0f)) {
            sp0.v = M2C_FIELD(arg0, s128 *, 0x8E0);
        }
        M2C_FIELD(arg0, f32 *, 0xA08) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x8F0) = (f32) (sp0.f[0] * 0.99999995f);
        M2C_FIELD(arg0, f32 *, 0x8F8) = (f32) (sp0.f[2] * 0.99999995f);
        M2C_FIELD(arg0, f32 *, 0x8A0) = (f32) (M2C_FIELD(arg0, f32 *, 0x8A0) + (sp0.f[0] * 3.9999998f));
        M2C_FIELD(arg0, f32 *, 0x8A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x8A8) + (sp0.f[2] * 3.9999998f));
    }
    temp_v0_3 = (s128) 0;
    M2C_FIELD(arg0, s32 *, 0x8F4) = 0;
    M2C_FIELD(arg0, s128 *, 0x570) = temp_v0_3;
    M2C_FIELD(arg0, s128 *, 0x9A0) = temp_v0_3;
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA30) = 0;
    temp_a1 = M2C_FIELD(arg0, s128 *, 0x8A0);
    effect_set_floor(effect_make(D_0051F5E0, vec_with_y(temp_a1, temp_f20)), temp_f20);
    effect_follow(effect_make(D_0051F5F0, (s128) 0), (s32) (arg0 + 0x8A0), 0, 0, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    player_stop_sounds();
    M2C_FIELD(arg0, s8 *, 0xA05) = -1;
    M2C_FIELD(arg0, s32 *, 0xA14) = 0xA;
    sound_play(0x44);
    sound_set_volume(sound_play(0x35), 2.0f);
    shots_end(4);
    shots_end(5);
    player_stop_vibration((s32) arg0, -1);
    player_stop_sounds();
    M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
    temp_v0_4 = (s128) 0;
    M2C_FIELD(arg0, s32 *, 0xC10) = 0;
    M2C_FIELD(arg0, s128 *, 0x9C0) = temp_v0_4;
    M2C_FIELD(arg0, s8 *, 0x986) = 0;
    M2C_FIELD(arg0, s8 *, 0x9E0) = 0;
    M2C_FIELD(arg0, s8 *, 0x9E1) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC5) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x364) != 0x2D) {
        player_set_motion((s32) arg0, 0xBF, 1, 4, 0.5f);
        player_set_face(0);
        player_punch_reset((s32) arg0);
    }
}
