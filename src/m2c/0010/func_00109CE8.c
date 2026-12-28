#include "common.h"
#include "m2c_macros.h"

s32 func_00109B90(s32);
s32 func_00109C38(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E5EB0[];
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
s32 func_001FE5C0(s32);
s32 func_001FE678(s32);
s32 func_001FEEA8(s32);
void func_001096A0(s32, s128, s128, s32);
f32 func_0028A348(void);
s32 func_001E0BA8(void);
s32 func_001FEFB8(s32, s32);
void func_001FEE68(s32, s32);
void func_00109B40(s32, s128, s128);
void func_00100980(s32);
void func_001E0140(s32, s32, s128);

void func_00109CE8(s32 arg0) {
    func_001FEEB8(arg0, (s32) (void *)D_004E5EB0, 0, (s32) func_00109B90, (s32) func_00109C38, 0);
}

s32 func_00109DE0(s32 arg0, s32 arg1) {
  s32 self;
  s32 work;
  s32 state;
  s32 set;
  s32 body;
  s32 near;
  self = func_001FEE50(arg0);
  work = func_001FEE58(arg0);
  state = func_001FEE60(arg0);
  set = func_001FE5C0(self);
  body = func_001FE678(self);
  if ((arg1 & 3) && (func_001FEEA8(arg0) == 0))
    return 2;
  if (state == 0) {
    if (func_001FEEA8(arg0) == 0)
      func_001096A0(arg0, M2C_FIELD(work, s128 *, 0), M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x20));
    near = (M2C_FIELD(work, s32 *, 0x24) != 0) && (func_0028A348() > 0.0f);
    M2C_FIELD(work, s32 *, 0x24) = near;
    if ((near == 0) || (func_001E0BA8() != 0))
      func_001FEFB8(arg0, arg1 | 1);
    else
      func_001FEFB8(arg0, arg1);
    if (func_001FEEA8(arg0) == 0) {
      if (func_001E0BA8() != 0)
        return 2;
      func_001FEE68(arg0, state + 1);
      return func_00109DE0(arg0, arg1);
    }
    return 1;
  }
  if (state == 1) {
    if (M2C_FIELD(work, s32 *, 0x24) != 0) {
      if (func_001FEEA8(arg0) == 0)
        func_00109B40(arg0, M2C_FIELD(work, s128 *, 0), M2C_FIELD(work, s128 *, 0x10));
      if (func_0028A348() <= 0.0f)
        func_001FEFB8(arg0, arg1 | 1);
      else
        func_001FEFB8(arg0, arg1);
    } else {
      if (func_001FEEA8(arg0) == 0) {
        if (!(arg1 & 0x20))
          func_00100980(arg0);
        func_001E0140(body, set, 0);
      }
      func_001FEFB8(arg0, arg1);
    }
    if (func_001FEEA8(arg0) == 0) {
      func_001FEE68(arg0, state + 1);
      return func_00109DE0(arg0, arg1);
    }
    return 1;
  }
  if (state == 2) {
    if (((func_001FEEA8(arg0) == 0) && (!(arg1 & 0x20))) && (func_001E0BA8() == 0))
      func_00109CE8(arg0);
    func_001FEFB8(arg0, arg1);
    if (func_001FEEA8(arg0) == 0) {
      func_001FEE68(arg0, state + 1);
      return func_00109DE0(arg0, arg1);
    }
    return 1;
  }
  return 3;
}
