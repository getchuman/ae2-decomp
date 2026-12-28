#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

Handle func_0024CB90(s32, s128, s128);
s32 func_00237678();
s32 func_0024B0B8(Handle *);
void func_00238890(void *, s32, s128);
void func_0024C020(Handle *, s128);
void func_00238658(void *, s128);
extern s128 D_00519160;
extern s128 D_00519170;
extern s128 D_00519180;
extern s128 D_00519190;

typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;

Handle func_00238348(s128 arg1, s128 arg2, s128 arg3) {
  Handle t;
  /* Matching device: preserve the local copy of the incoming vector. */
  volatile s128 spill;
  s32 o;
  t = func_0024CB90((s32) func_00237678, arg2, arg3);
  spill = arg1;
  o = func_0024B0B8(&t);
  M2C_FIELD(o, s128 *, 0x30) = arg1;
  M2C_FIELD(o, s128 *, 0x20) = D_00519160;
  func_00238890(&t, 0, 0);
  M2C_FIELD(o, f32 *, 0x48) = 1.0f;
  M2C_FIELD(o, s16 *, 0x44) = 0;
  M2C_FIELD(o, s128 *, 0x230) = vec_set(-0.049999f, -0.06599899381399155f, -0.012999999336898327f, 0.0f);
  func_0024C020(&t, D_00519170);
  func_00238658(&t, D_00519180);
  M2C_FIELD(o, s32 *, 0x94) = 0;
  M2C_FIELD(o, s32 *, 0x98) = 0;
  M2C_FIELD(o, VU *, 0x220).v = D_00519190;
  M2C_FIELD(o, VU *, 0x240).f[0] = 0.0f;
  M2C_FIELD(o, f32 *, 0x244) = 0.0f;

  return t;
}
