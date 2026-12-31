#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_hit(s32);

s32 monkey_banana_capture_on_hit(u32 arg0) {
  s64 tmp1;
  if (M2C_FIELD(func_001FEE58(arg0), s32 *, 0x34) == 0)
  {
    return monkey_task_hit(arg0);
  }
  return 6;
}
