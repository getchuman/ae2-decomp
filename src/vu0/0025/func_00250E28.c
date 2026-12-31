#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
#include "globals/D_0048E300.h"
Handle window_none(void);
void func_0026CA10(s32, s128);
void func_0026CA50(s32, f32);
void func_0026CBF0(s32, f32);
void func_0026CC30(s32);
Handle timer_window_make(void);

static inline void func_0026CA50_inline(s32 a0, f32 a1) {
    func_0026CA50(a0, a1);
}

static inline void func_0026CC30_inline(s32 a0) {
    func_0026CC30(a0);
}

static inline void func_0026CA10_inline(s32 a0, s128 a1) {
    func_0026CA10(a0, a1);
}

void func_00250E28(s32 arg0) {
  s128 tmp56;
  s128 tmp70_2;
  s128 tmp70;
  s128 tmp70_2_5;
  Handle c_0;
  s32 arg0_ = arg0;
  Handle c_10;
  Handle c_20;
  void *var_s0;
  var_s0 = arg0_;
  M2C_MEMBER(var_s0, s16 *, 0x3A802) = (M2C_MEMBER(arg0, s16 *, 0x3A800) = (M2C_MEMBER(arg0, s32 *, 0x3A754) = 0));
  c_0 = window_none();
  M2C_FIELD(arg0_, u32 *, 0x3AD60) = 0;
  M2C_FIELD(arg0, Handle *, 0x3ad50) = c_0;
  if ((D_0048E300.unk36280 == 2) || (D_0048E300.unk3D198 != 0)) {
    c_10 = window_none();
    {
      s64 a_ = M2C_MEMBER(&c_10, s64 *, 0);
      s64 b_ = M2C_FIELD(&c_10, s64 *, 8);
      M2C_FIELD(var_s0, s64 *, 0x3ad48) = b_;
      M2C_FIELD(arg0_, s64 *, 0x3ad40) = a_;
    }
    return;
  }
  c_20 = timer_window_make();
  {
    s64 a_ = M2C_MEMBER(&c_20, s64 *, 0);
    s64 b_ = M2C_MEMBER(&c_20, s64 *, 8);
    M2C_FIELD(arg0_, s64 *, 0x3ad48) = b_;
    M2C_MEMBER(var_s0, s64 *, 0x3ad40) = a_;
  }
  tmp56 = vec_set(0.5f, 0.91f, 0.0f, 0.0f);
  var_s0 += 0x3AD40;
  func_0026CA10_inline(var_s0, tmp56);
  func_0026CA50_inline(var_s0, 0.79f);
  func_0026CC30_inline(var_s0);
  func_0026CBF0(var_s0, 0.068f);
}
