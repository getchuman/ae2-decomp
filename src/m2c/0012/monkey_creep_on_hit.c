#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_hit(s32);

s32 monkey_creep_on_hit(s32 arg0) {
  if (!(0 == M2C_FIELD(func_001FEE58(arg0), s32 *, 0x50)))
  {
    return 6;
  }
  else
  {
    return monkey_task_hit(arg0);
  }
}
