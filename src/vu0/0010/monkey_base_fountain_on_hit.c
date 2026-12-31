#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_hit(s32);

s32 monkey_base_fountain_on_hit(s32 arg0) {
  s32 p = func_001FEE58(arg0);
  if (vec_is_zero(M2C_FIELD(p, s128 *, 0x10))) {
    M2C_FIELD(p, s128 *, 0x10) = script_arg(5);
    return 4;
  }
  return monkey_task_hit(arg0);
}
