#include "common.h"

s32 disc_queue_is_empty(void);
void disc_update(void);
s64 SleepThread(void);
extern s32 D_00534458;

s32 disc_wait(void) {
  goto loop_3;
  block_2:
  disc_update();

  SleepThread();
  loop_3:
  if (disc_queue_is_empty() == 0) {
    goto block_2;
  }

  if (D_00534458 == 0) {
    goto block_6;
  }
  loop_5:
  disc_update();

  SleepThread();
  if (D_00534458 != 0) {
    goto loop_5;
  }
  block_6:
  return 1;

}
