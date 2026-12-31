#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "any_field.h"

s32 sound_play(s32);
void sound_stop(s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
void pipocchi_ride_start(void);
void player_start_motion(s32, s32, f32, s32);
void player_vibrate(s32, s32);
s32 player_get(s32);
void player_show_gadget(s32);
void vehicle_submarine_rock(s32);
s32 motion_find(s128);
s32 model_find(s128);

typedef struct { u8 p0[0x20]; s128 f20; } T004D5DA0;
extern T004D5DA0 D_004D5DA0;
typedef struct { u8 p0[0x20]; s128 f20; } T004D5DD0;
extern T004D5DD0 D_004D5DD0;
extern s128 D_0051FEF0;
extern s128 D_0051FF00;

void vehicle_submarine_enter(s32 arg0) {
    f32 scale;
    s32 temp_s2;
    void *temp_s1;
    temp_s2 = player_get(0);
    player_show_gadget(0);
    sound_stop(M2C_FIELD(temp_s2, s32 *, 0x1060));
    M2C_FIELD(temp_s2, s32 *, 0x1060) = -1;
    temp_s1 = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(temp_s1, AnyField *, 0x44).w = model_find(M2C_MEMBER(&D_004D5DA0, AnyField *, 0x20).v);
    M2C_FIELD(temp_s1, s32 *, 0x40) = motion_find(D_004D5DD0.f20);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x140) = 0;
    player_start_motion(temp_s2, 0xE9, 0.25f, 0);
    mat_identity((void *) (arg0 + 0x2A0));
    pipocchi_ride_start();
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x144) = 0;
    scale = 1.1999999284744263f;
    effect_make_turned(D_0051FEF0, M2C_FIELD(temp_s2, AnyField *, 0x8A0).v, (s128) 0, scale);
    effect_make_turned(D_0051FF00, M2C_FIELD(temp_s2, s128 *, 0x8A0), (s128) 0, scale);
    player_vibrate(temp_s2, 0x10);
    camera_shake(0.7f, 8.25f, 1.3f, 0x13);
    sound_play(0x21D0);
    vehicle_submarine_rock(arg0);
}
