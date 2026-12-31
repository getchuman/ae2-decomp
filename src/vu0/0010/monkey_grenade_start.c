#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001E32E8(s32);
s32 func_001E32F0(s32);
void func_001E4540(s32);
s32 monkey_sensor(s32);
s32 monkey_vital(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s128 body_place(s32);
extern f32 D_00534544;
extern f32 D_00534548;

s32 monkey_grenade_start(s32 arg0) {
  s128 t0;
  s32 o = monkey_task_owner(arg0);
  s32 h = monkey_vital(o);
  s32 w = func_001FEE58(arg0);
  s32 m = monkey_model(o);
  s32 a = monkey_sensor(o);
  s128 pos = body_place(m);
  s32 t = func_001E32F0(a);
  s128 d;
  f32 len;
  if ((t != 0) && (M2C_FIELD(t, s32 *, 0x3C) != 0)) {
    d = M2C_FIELD(t, s128 *, 0x10);
  } else {
    d = func_001E32E8(a);
  }
  t0 = vec_drop_y(vec_sub(d, pos));
  len = vec_x(vec_length(t0));
  M2C_FIELD(w, s128 *, 0) = vec_add(pos, vec_scale(t0, float_clamp(len - 20.0f, D_00534544, D_00534548) / len));
  func_001E4540(h);
  return 1;
}
