#include "common.h"
#include "m2c_macros.h"

s32 monkey_banana_release_start(s32);
s32 monkey_banana_release_update(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E5EB0[];
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
s32 monkey_get_profile(s32);
s32 monkey_model(s32);
s32 monkey_task_has_child(s32);
void monkey_banana_approach(s32, s128, s128, s32);
f32 boomerang_smell(void);
s32 func_001E0BA8(void);
s32 monkey_task_run(s32, s32);
void monkey_task_set_step(s32, s32);
void monkey_banana_capture(s32, s128, s128);
void monkey_brake(s32);
void func_001E0140(s32, s32, s128);

void monkey_banana_release(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_004E5EB0, 0, (s32) monkey_banana_release_start, (s32) monkey_banana_release_update, 0);
}

s32 monkey_banana_charmed_update(s32 arg0, s32 arg1) {
  s32 self;
  s32 work;
  s32 state;
  s32 set;
  s32 body;
  s32 near;
  self = monkey_task_owner(arg0);
  work = func_001FEE58(arg0);
  state = monkey_task_step(arg0);
  set = monkey_get_profile(self);
  body = monkey_model(self);
  if ((arg1 & 3) && (monkey_task_has_child(arg0) == 0))
    return 2;
  if (state == 0) {
    if (monkey_task_has_child(arg0) == 0)
      monkey_banana_approach(arg0, M2C_FIELD(work, s128 *, 0), M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x20));
    near = (M2C_FIELD(work, s32 *, 0x24) != 0) && (boomerang_smell() > 0.0f);
    M2C_FIELD(work, s32 *, 0x24) = near;
    if ((near == 0) || (func_001E0BA8() != 0))
      monkey_task_run(arg0, arg1 | 1);
    else
      monkey_task_run(arg0, arg1);
    if (monkey_task_has_child(arg0) == 0) {
      if (func_001E0BA8() != 0)
        return 2;
      monkey_task_set_step(arg0, state + 1);
      return monkey_banana_charmed_update(arg0, arg1);
    }
    return 1;
  }
  if (state == 1) {
    if (M2C_FIELD(work, s32 *, 0x24) != 0) {
      if (monkey_task_has_child(arg0) == 0)
        monkey_banana_capture(arg0, M2C_FIELD(work, s128 *, 0), M2C_FIELD(work, s128 *, 0x10));
      if (boomerang_smell() <= 0.0f)
        monkey_task_run(arg0, arg1 | 1);
      else
        monkey_task_run(arg0, arg1);
    } else {
      if (monkey_task_has_child(arg0) == 0) {
        if (!(arg1 & 0x20))
          monkey_brake(arg0);
        func_001E0140(body, set, 0);
      }
      monkey_task_run(arg0, arg1);
    }
    if (monkey_task_has_child(arg0) == 0) {
      monkey_task_set_step(arg0, state + 1);
      return monkey_banana_charmed_update(arg0, arg1);
    }
    return 1;
  }
  if (state == 2) {
    if (((monkey_task_has_child(arg0) == 0) && (!(arg1 & 0x20))) && (func_001E0BA8() == 0))
      monkey_banana_release(arg0);
    monkey_task_run(arg0, arg1);
    if (monkey_task_has_child(arg0) == 0) {
      monkey_task_set_step(arg0, state + 1);
      return monkey_banana_charmed_update(arg0, arg1);
    }
    return 1;
  }
  return 3;
}
