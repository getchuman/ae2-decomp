#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
void func_0013D7A0(s32);
void func_001DA890(s32, s128);
void func_001DA8A0(s32, s128);

void func_00137110(s32 arg0) {
  /* Match register allocation of the vectors before the two setters. */
  s128 temp_a1;
  register s128 temp_a1_2 __asm__("$5");
  s128 temp_v1;
  s128 temp_v1_2;
  temp_a1 = M2C_FIELD(arg0, s128 *, 0x10);
  temp_v1 = M2C_FIELD(arg0, s128 *, 0x20);
  temp_a1_2 = vec_with_w(temp_a1, 1.0f);
  temp_v1_2 = vec_with_w(temp_v1, 0.0f);
  M2C_FIELD(arg0, s128 *, 0x10) = temp_a1_2;
  M2C_FIELD(arg0, s128 *, 0x20) = temp_v1_2;
  func_001DA890(M2C_FIELD(arg0, s32 *, 0), temp_a1_2);
  func_001DA8A0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s128 *, 0x20));
  func_0013D7A0(arg0);
}
