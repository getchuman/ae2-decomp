#include "common.h"
#include "m2c_macros.h"

s32 monkey_brake_start(s32);
s32 monkey_brake_update(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533F98[];
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
void func_00207E68(s32, f32);
s32 body_set_motion(s32, s128);
void body_set_motion_time(s32, f32);

void monkey_brake(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_00533F98, 0, (s32) monkey_brake_start, (s32) monkey_brake_update, 0);
}

s32 monkey_turn_update(s32 arg0, s32 arg1) {
  s32 owner;
  s32 work;
  s32 state;
  s32 body;
  owner = monkey_task_owner(arg0);
  work = func_001FEE58(arg0);
  state = monkey_task_step(arg0);
  body = monkey_model(owner);
  if ((monkey_task_has_child(arg0) == 0) && (arg1 & 2)) {
    return 2;
  }
  if (state == 0) {
    if (monkey_task_has_child(arg0) == 0) {
      monkey_brake(arg0);
    }
    monkey_task_run(arg0, arg1);
    if (monkey_task_has_child(arg0) == 0) {
      monkey_task_set_step(arg0, 1);
      return monkey_turn_update(arg0, arg1);
    }
    return 1;
  }
  if (state == 1) {
    M2C_FIELD(work, s32 *, 0x1C) = body_set_motion(body, M2C_FIELD(work, s128 *, 0x0));
    M2C_FIELD(work, s32 *, 0x20) = 0;
    body_set_motion_time(body, 0.0f);
    monkey_task_set_step(arg0, 2);
    return monkey_turn_update(arg0, arg1);
  }
  if (state == 2) {
    M2C_FIELD(work, s32 *, 0x20) += 1;
    if (M2C_FIELD(work, s32 *, 0x20) < M2C_FIELD(work, s32 *, 0x1C)) {
      func_00207E68(body, M2C_FIELD(work, f32 *, 0x10) + (M2C_FIELD(work, f32 *, 0x18) * (((f32) M2C_FIELD(work, s32 *, 0x20)) / ((f32) M2C_FIELD(work, s32 *, 0x1C)))));
    } else
      if (M2C_FIELD(work, s32 *, 0x20) == M2C_FIELD(work, s32 *, 0x1C)) {
      func_00207E68(body, M2C_FIELD(work, f32 *, 0x14));
    } else {
      monkey_task_set_step(arg0, 3);
      return monkey_turn_update(arg0, arg1);
    }
    return 1;
  }
  return 3;
}
