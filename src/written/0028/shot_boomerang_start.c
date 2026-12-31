#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "version.h"

void gadget_set_free(s32, s32);

extern s32 D_00536650;

void shot_boomerang_start(s32 arg0, s128 arg1) {
  s128 temp_v1;
  temp_v1 = vec_scale(arg1, 2.9999998f);
  M2C_FIELD(arg0, s128 *, 0x3F0) = temp_v1;
  M2C_FIELD(arg0, s32 *, 0x2FC) = FRAMES(0x78);
  M2C_FIELD(arg0, s32 *, 0x304) = 0;
  M2C_FIELD(arg0, f32 *, 0x308) = (f32) 1.0471974f;
  M2C_FIELD(arg0, s32 *, 0x2E4) = FRAMES(0xF0);
  M2C_FIELD(arg0, s32 *, 0x2E0) = FRAMES(0xF0);
  gadget_set_free(8, 1);
  D_00536650 = 0;
}
