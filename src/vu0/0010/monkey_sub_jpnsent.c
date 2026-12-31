#include "common.h"
#include "m2c_macros.h"

s32 monkey_sub_jpnsent_start(s32);
s32 monkey_sub_jpnsent_update(s32, s32);
void monkey_sub_jpnsent_end(s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E62F0[];

#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

s32 monkey_task_run(s32, s32);
s64 monkey_id(s32) __attribute__((pure));

static inline void send(s32 object, s32 zero, s32 id, s32 kind) {
    if (M2C_FIELD(object, s32 *, 0x3C) != 0) {
        script_begin();
        script_push(script_int(zero));
        script_push(script_int(id));
        script_push(script_int(kind));
        script_push((s128) 0);
        script_push((s128) 0);
        SCRIPT_RECEIVER(object)(object, 0xB, (s128) 0);
        script_end();
    }
}

s32 func_001DA8C8(s32);
s32 func_001DA978(s32);
s32 monkey_sensor(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
s32 monkey_task_has_child(s32);
void monkey_base_default(s32, s128, s128, s128, s32);
void monkey_damage(s32, s128, s32);
void func_001E32E0(s32, s32);
void monkey_task_set_step(s32, s32);

static inline void monkey_base_default_inline(s32 a0, s128 a1, s128 a2, s128 a3, s32 a4) {
    monkey_base_default(a0, a1, a2, a3, a4);
}

static inline s32 func_001DA8C8_inline(s32 a0) {
    return func_001DA8C8(a0);
}

static inline s32 monkey_sensor_inline(s32 a0) {
    return monkey_sensor(a0);
}

static inline s64 monkey_id_inline(s32 a0) {
    return monkey_id(a0);
}

static inline s32 monkey_task_has_child_inline(s32 a0) {
    return monkey_task_has_child(a0);
}

static inline s32 monkey_task_run_inline(s32 a0, s32 a1) {
    return monkey_task_run(a0, a1);
}

void monkey_sub_jpnsent(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_004E62F0, 0, (s32) monkey_sub_jpnsent_start, (s32) monkey_sub_jpnsent_update, (s32) monkey_sub_jpnsent_end);
}

s32 monkey_base_jpnsent_update(s32 arg0, s32 arg1) {
  s32 arg1_ = (s32) arg1;
  s32 arg0_ = arg0;
  s32 tmp409;
  u32 next;
  s32 owner;
  s32 tmp405;
  s32 tmp395;
  s32 tmp394;
  s32 tmp407;
  s32 tmp398;
  s128 tmp410;
  s32 tmp404;
  s32 tmp406;
  s32 work;
  s128 tmp390;
  s32 tmp392;
  s128 tmp402;
  s32 object;
  s32 flags;
  s32 tmp408;
  s32 target;
  s16 state;
  s32 tmp389;
  s32 tmp393;
  tmp394 = monkey_task_owner(arg0_);
  work = func_001FEE58(arg0_);
  tmp393 = monkey_task_step(arg0_);
  target = monkey_sensor_inline(tmp394);
  tmp408 = 0 == tmp393;
  tmp405 = tmp393;
  if (tmp408)
  {
    flags = 0;
    next = M2C_FIELD(work, s32 *, 8);
    if ((func_001DA8C8_inline(M2C_FIELD(work, s32 *, 0)) & 0x10000) && (!(M2C_FIELD(work, s32 *, 0xC) & 0x100)))
    {
      M2C_FIELD(work, s32 *, 0xC) = M2C_FIELD(work, s32 *, 0xC) | 0x100;
      flags = 3;
    }
    if (8 == M2C_FIELD(work, s32 *, 8))
    {
      if (0 == monkey_task_has_child(arg0_))
      {
        tmp407 = work;
        monkey_damage(arg0_, 0, M2C_FIELD(tmp407, s32 *, 0xC));
      }
      next = 0;
    }
    else
      if (M2C_FIELD(work, s32 *, 0xC) & 6)
    {
      flags |= 3;
      next = 8;
    }
    else
      if ((M2C_FIELD(work, s32 *, 8) == 0) && (0 == monkey_task_has_child_inline(arg0_)))
    {
      monkey_sub_jpnsent(arg0_);
    }
    monkey_task_run(arg0_, arg1_ | flags);
    if (0 == monkey_task_has_child_inline(arg0_))
    {
      if ((M2C_FIELD(work, s32 *, 0xC) & 0x100) && (next != 8))
      {
        tmp409 = 1;
        monkey_task_set_step(arg0_, tmp393 + tmp409);
      }
      else
      {
        tmp406 = work;
        M2C_FIELD((u32) tmp406, s32 *, 8) = next;
      }
      return monkey_base_jpnsent_update(arg0_, arg1_);
    }
    object = func_001DA978(M2C_FIELD(work, s32 *, 4));
    send(object, 0, monkey_id_inline(tmp394), 0x16);
    func_001E32E0(target, 7);
    M2C_FIELD(work, s32 *, 0xC) &= 0x121;
    return 1;
  }
  if (1 == tmp405)
  {
    tmp392 = 0;
    if (tmp392 == monkey_task_has_child_inline(arg0_))
    {
      tmp410 = (s128) 0;
      tmp402 = tmp410;
      tmp410 = tmp402;
      monkey_base_default_inline(arg0_, (s128) 0, (s128) 0, tmp410, 3);
    }
    monkey_task_run_inline(arg0_, arg1_);
    tmp398 = work;
    M2C_FIELD(tmp398, s32 *, 0xC) &= 0x121;
    return 1;
  }
  return 3;
}
