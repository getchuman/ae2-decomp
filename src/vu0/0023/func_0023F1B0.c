#include "common.h"
#include "mmi.h"

void func_001BCEC8(s128);
s32 func_0023E6A0(void);
void func_002414A8(s32, s32, s128);
void func_00241D68(void);
void func_00246578(void);

void func_0023F1B0(s32 arg0) {
  s32 t0;
  s128 temp_v0;
  func_00241D68();
  temp_v0 = ppacw(0x3F800000, 0x3F800000);
  func_001BCEC8(vec_set(1.0f, 1.0f, 1.0f, 0.0f));
  if (func_0023E6A0() == 0) {
    return;
  }
  func_00246578();
  func_001BCEC8(vec_set(1.0f, 1.0f, 1.0f, 1.0f));
  t0 = 1;
  do {
  } while (0);
  func_002414A8(arg0, 0, vec_words(t0, 0, 0, 0));
}
