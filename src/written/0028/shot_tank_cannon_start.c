#include "any_field.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 effect_make(s128, s128);
void *effect_follow(void *, s32, s32, s32, s128);
void shot_set_motion(s32, s32, s32, s32, s32, f32);

extern M2C_UNK D_004D19A0[];
extern M2C_UNK D_0051E620[];

void shot_tank_cannon_start(s32 arg0, s128 arg1) {
  M2C_FIELD(arg0, AnyField *, 0x3F0).v = vec_scale(arg1, 9.9999991f);
  M2C_FIELD(arg0, f32 *, 0x3F4) = (f32) (M2C_FIELD(arg0, f32 *, 0x3F4) + 0.99999995f);
  shot_set_motion(arg0, (s32) ((void *) D_004D19A0), 0, 0, 0, 0.0f);
  M2C_FIELD(arg0, s32 *, 0x30C) = (s32) effect_follow((void *) effect_make(M2C_FIELD((void *) D_0051E620, s128 *, 0), (s128) 0), arg0 + 0x330, arg0 + 0x20, 0, vec_only_y(1.9999999f));
}
