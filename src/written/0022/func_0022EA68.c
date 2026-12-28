#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "any_field.h"

void func_00222458(s32, s32);

void func_0022EA68(void *arg0) {
  /* Matching device: keep the delta in f0 and order the handle load
   * before the final angle update. */
  u8 sp[0x10];
  s32 handle;
  register f32 delta __asm__("$f0");
  f32 minusPi;
  f32 plusPi;
  register f32 step __asm__("$f0");
  f32 current;
  f32 wrapped;
  delta = M2C_FIELD(arg0, f32 *, 0x64);
  current = M2C_FIELD(arg0, f32 *, 0x60);
  delta -= current;
  if (delta < 0.0f) {
    minusPi = delta - 3.1415926f;
    wrapped = float_mod(minusPi, 6.2831851f) + 3.1415926f;
  } else {
    plusPi = delta + 3.1415926f;
    wrapped = float_mod(plusPi, 6.2831851f) - 3.1415926f;
  }
  M2C_FIELD(sp, s32 *, 0x8) = 0;
  M2C_FIELD(sp, s32 *, 0xC) = 0;
  M2C_FIELD(sp, volatile f32 *, 0) = 1.5707963f;
  handle = M2C_FIELD(arg0, volatile s32 *, 4);
  step = wrapped * 0.1f;
  __asm__("" : "+f"(current) : "r"(handle));
  step = current + step;
  M2C_FIELD(arg0, AnyField *, 0x60).f = step;
  M2C_FIELD(sp, f32 *, 0x4) = step;
  func_00222458(handle, (s32) sp);
}
