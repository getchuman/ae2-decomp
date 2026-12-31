#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
void player_stop_vibration(s32, s32);
s32 player_get(s32);

extern M2C_UNK D_0051F990[];

void player_magnet_release_effect(s32 arg0) {
  s32 temp_s1;
  f32 value;
  temp_s1 = player_get(0);
  value = 0x1.fffffep-1f;
  if (arg0 != 0) {
    camera_shake(0x1.fffffep+0f, 16.0f, 0.0f, 0x10);
    sound_play(0x8B5);
  } else {
    camera_shake(value, 10.0f, 0.0f, 0x10);
    sound_play(0x8B4);
  }
  player_stop_vibration(temp_s1, 9);
  effect_make_turned(M2C_FIELD((void *) D_0051F990, s128 *, 0), M2C_FIELD(temp_s1, s128 *, 0xBB0), vec_scale_xyz(M2C_FIELD(temp_s1, s128 *, 0x8E0), -1.0f), 1.0f);
}
