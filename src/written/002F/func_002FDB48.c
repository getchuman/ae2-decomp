#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

void func_002FDAD8(s32, s32);
s32 func_0032F1D8(s32);
s32 func_0032F250(s32);
s128 func_00334C68(s32);
s32 func_00334DB0(s32);

extern f32 D_00532BE0;
extern f32 D_00532BE4;

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002FDB48(s32 arg0, s32 arg1) {
  f32 temp_f0;
  f32 temp_f0_2;
  s128 temp_v0_2;
  s128 temp_v0_4;
  s32 temp_s0;
  s32 temp_v0;
  s32 temp_v0_3;
  void *temp_s4;
  void *active;
  temp_s4 = M2C_FIELD(arg0, void **, 0x730);
  if (M2C_FIELD(arg0, s32 *, 0x728) != M2C_FIELD(arg0, s32 *, 0x724)) {
    func_002FDAD8(arg0, func_0032F1D8(func_0032F250(M2C_FIELD(arg0, s32 *, 0x724))));
  }
  temp_s0 = M2C_FIELD(temp_s4, s32 *, 0x86C);

  if (temp_s0 == 0) {
    goto block_13;
  }
  if (temp_s0 == 2) {
    goto block_8;
  }
  if (temp_s0 >= 3) {
    goto block_13;
  }
  if (temp_s0 != 1) {
    goto block_13;
  }
  temp_v0 = func_00334DB0(arg0 + 0x780);
  if (temp_v0 != temp_s0) {
    goto block_13;
  }
  temp_v0_2 = func_00334C68(arg0 + 0x780);
  active = M2C_FIELD(arg0, void **, 0x730);
  M2C_FIELD(arg0, s32 *, 0x810) = temp_v0;
  M2C_FIELD(active, Vector *, 0x870).q = temp_v0_2;
  M2C_FIELD(temp_s4, s32 *, 0x86C) = 2;
  return;
  block_8:

  temp_v0_3 = func_00334DB0(arg0 + 0x780);
  if (temp_v0_3 != 1) {
    goto block_10;
  }
  temp_v0_4 = func_00334C68(arg0 + 0x780);
  active = M2C_FIELD(arg0, void **, 0x730);
  M2C_FIELD(arg0, s32 *, 0x810) = temp_v0_3;
  M2C_FIELD(active, Vector *, 0x870).q = temp_v0_4;
  block_10:
  if (arg1 != 0) {
    goto block_12;
  }

  temp_f0 = M2C_FIELD(temp_s4, f32 *, 0x864);
  M2C_FIELD(temp_s4, f32 *, 0x864) = (f32) (temp_f0 + ((1.0f - temp_f0) * D_00532BE0));
  block_12:
  temp_f0_2 = M2C_FIELD(temp_s4, f32 *, 0x868) + D_00532BE4;

  M2C_FIELD(temp_s4, f32 *, 0x868) = (f32) float_mod(temp_f0_2, 2.0f);
  block_13:
  return;

}
