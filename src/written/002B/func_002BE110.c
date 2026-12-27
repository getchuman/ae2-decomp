#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_001B79C0(s32);
void func_00272058(f32, f32, f32, s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_002B3FC8(s32, s32);
s32 func_002C3258(s32);

extern M2C_UNK D_0051F990[];

void func_002BE110(s32 arg0) {
  s32 temp_s1;
  f32 value;
  temp_s1 = func_002C3258(0);
  value = 0x1.fffffep-1f;
  if (arg0 != 0) {
    func_00272058(0x1.fffffep+0f, 16.0f, 0.0f, 0x10);
    func_001B79C0(0x8B5);
  } else {
    func_00272058(value, 10.0f, 0.0f, 0x10);
    func_001B79C0(0x8B4);
  }
  func_002B3FC8(temp_s1, 9);
  func_002812C0(M2C_FIELD((void *) D_0051F990, s128 *, 0), M2C_FIELD(temp_s1, s128 *, 0xBB0), vec_scale_xyz(M2C_FIELD(temp_s1, s128 *, 0x8E0), -1.0f), 1.0f);
}
