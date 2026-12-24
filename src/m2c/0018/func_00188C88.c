#include "common.h"

s32 func_001873F8(void);
void func_00188D88(void);
s64 func_0039CA40(void);
extern s32 D_00534458;

s32 func_00188C88(void) {
  goto loop_3;
  block_2:
  func_00188D88();

  func_0039CA40();
  loop_3:
  if (func_001873F8() == 0) {
    goto block_2;
  }

  if (D_00534458 == 0) {
    goto block_6;
  }
  loop_5:
  func_00188D88();

  func_0039CA40();
  if (D_00534458 != 0) {
    goto loop_5;
  }
  block_6:
  return 1;

}
