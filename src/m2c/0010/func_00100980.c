#include "common.h"
#include "m2c_macros.h"

s32 func_00100560(s32);
s32 func_001006D0(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533F98[];
s32 func_001FE678(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
void func_00207E68(s32, f32);
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);

void func_00100980(s32 arg0) {
    func_001FEEB8(arg0, (s32) (void *)D_00533F98, 0, (s32) func_00100560, (s32) func_001006D0, 0);
}

s32 func_00100BC8(s32 arg0, s32 arg1) {
  s32 owner;
  s32 work;
  s32 state;
  s32 body;
  owner = func_001FEE50(arg0);
  work = func_001FEE58(arg0);
  state = func_001FEE60(arg0);
  body = func_001FE678(owner);
  if ((func_001FEEA8(arg0) == 0) && (arg1 & 2)) {
    return 2;
  }
  if (state == 0) {
    if (func_001FEEA8(arg0) == 0) {
      func_00100980(arg0);
    }
    func_001FEFB8(arg0, arg1);
    if (func_001FEEA8(arg0) == 0) {
      func_001FEE68(arg0, 1);
      return func_00100BC8(arg0, arg1);
    }
    return 1;
  }
  if (state == 1) {
    M2C_FIELD(work, s32 *, 0x1C) = func_00208480(body, M2C_FIELD(work, s128 *, 0x0));
    M2C_FIELD(work, s32 *, 0x20) = 0;
    func_00208588(body, 0.0f);
    func_001FEE68(arg0, 2);
    return func_00100BC8(arg0, arg1);
  }
  if (state == 2) {
    M2C_FIELD(work, s32 *, 0x20) += 1;
    if (M2C_FIELD(work, s32 *, 0x20) < M2C_FIELD(work, s32 *, 0x1C)) {
      func_00207E68(body, M2C_FIELD(work, f32 *, 0x10) + (M2C_FIELD(work, f32 *, 0x18) * (((f32) M2C_FIELD(work, s32 *, 0x20)) / ((f32) M2C_FIELD(work, s32 *, 0x1C)))));
    } else
      if (M2C_FIELD(work, s32 *, 0x20) == M2C_FIELD(work, s32 *, 0x1C)) {
      func_00207E68(body, M2C_FIELD(work, f32 *, 0x14));
    } else {
      func_001FEE68(arg0, 3);
      return func_00100BC8(arg0, arg1);
    }
    return 1;
  }
  return 3;
}
