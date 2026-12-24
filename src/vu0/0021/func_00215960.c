#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_00214458(s32);
void func_00214938(s32, s32);
void func_00214948(s32, s32);
s32 func_00224510(s32);
s32 func_00224DB0(s128);
void func_0026A3F8(s32, s32);
Pair64 func_0026B108(s32);
void func_0026B3B8(s32, s128);
void func_0026B630(s32, f32);
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00215960(s32 arg0) {
  s32 t0;
  Pair64 c_0;
  VecUnion v_10;
  s128 temp_v0_2;
  s128 temp_v0_3;
  s32 temp_v1;
  temp_v1 = M2C_FIELD(arg0, s32 *, 8);
  switch (temp_v1) {
    case 0x64:
      M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
      M2C_FIELD(arg0, Vector *, 0x20).q = vec_set(751.3567f, 3.0f, -274.32276f, 0.0f);
      M2C_FIELD(arg0, Vector *, 0x30).q = vec_set(294.694f, -13.0f, -315.32276f, 0.0f);
      if (M2C_FIELD(arg0, s32 *, 0xC) == 0x14) {
      c_0 = func_0026B108(func_00224510((M2C_FIELD(arg0, s32 *, 0x2B4) == 0) ? (0x7F) : (0x80)));
      {
        s64 a_ = M2C_FIELD(&c_0, s64 *, 0);
        s64 b_ = M2C_FIELD(&c_0, s64 *, 8);
        M2C_FIELD(arg0, s64 *, 0x2c0) = a_;
        M2C_FIELD(arg0, s64 *, 0x2c8) = b_;
      }
      func_00214458(arg0 + 0x2C0);
      func_0026B3B8(arg0 + 0x2C0, vec_set(0.1f, 0.2f, 0.0f, 0.0f));
      t0 = 0x2C0;
      func_0026A3F8(arg0 + t0, 1);
      func_0026B630(arg0 + 0x2C0, 65530.0f);
      func_00214938(arg0, 0x67);
    }
      return;

    case 0x67:
      temp_v0_2 = vec_set(282.35672f, 3.0f, -274.32276f, 0.0f);
      v_10.v = temp_v0_2;
      temp_v0_3 = vec_add(M2C_FIELD(arg0, Vector *, 0x20).q, vec_scale(vec_sub(temp_v0_2, M2C_FIELD(arg0, Vector *, 0x20).q), 0.04f));
      M2C_FIELD(arg0, Vector *, 0x20).q = temp_v0_3;
      if (vec_x(vec_distance(v_10.v, temp_v0_3)) < 0.2f) {
      M2C_FIELD(arg0, Vector *, 0x20).q = v_10.v;
      func_00214948(arg0, 0x99395);
    }
      break;

  }

}
