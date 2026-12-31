#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
void func_0013D7A0(s32);
void object_set_position(s32, s128);
void object_set_direction(s32, s128);

void boss_common_update(s32 arg0) {
  s128 temp_a1;
  s128 temp_a1_2;
  s128 temp_v1;
  s128 temp_v1_2;
  temp_a1 = M2C_FIELD(arg0, s128 *, 0x10);
  temp_v1 = M2C_FIELD(arg0, s128 *, 0x20);
  temp_a1_2 = vec_with_w(temp_a1, 1.0f);
  temp_v1_2 = vec_with_w(temp_v1, 0.0f);
  M2C_FIELD(arg0, s128 *, 0x10) = temp_a1_2;
  M2C_FIELD(arg0, s128 *, 0x20) = temp_v1_2;
  object_set_position(M2C_FIELD(arg0, s32 *, 0), temp_a1_2);
  object_set_direction(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s128 *, 0x20));
  func_0013D7A0(arg0);
}
