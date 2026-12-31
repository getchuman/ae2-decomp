#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_callback128(s32);

s32 monkey_jump_callback128(u32 arg0) {
  if (M2C_FIELD(func_001FEE58(arg0), s32 *, 0x54) == 0)
  {
    return monkey_task_callback128(arg0);
  }
  return 6;
}
