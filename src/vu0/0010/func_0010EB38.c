#include "common.h"
#include "m2c_macros.h"

s32 func_0010E870(s32);
s32 func_0010E898(s32, s32);
void func_0010EAE8(s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E62F0[];

#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

s32 func_001FEFB8(s32, s32);
s64 func_001FE698(s32) __attribute__((pure));

static inline void send(s32 object, s32 zero, s32 id, s32 kind) {
    if (M2C_FIELD(object, s32 *, 0x3C) != 0) {
        script_begin();
        script_push(script_int(zero));
        script_push(script_int(id));
        script_push(script_int(kind));
        script_push((s128) 0);
        script_push((s128) 0);
        SCRIPT_RECEIVER(object)(object, 0xB, (s128) 0);
        script_end();
    }
}

s32 func_001DA8C8(s32);
s32 func_001DA978(s32);
s32 func_001FE660(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
s32 func_001FEEA8(s32);
void func_0010AD48(s32, s128, s128, s128, s32);
void func_00124638(s32, s128, s32);
void func_001E32E0(s32, s32);
void func_001FEE68(s32, s32);

static inline void func_0010AD48_inline(s32 a0, s128 a1, s128 a2, s128 a3, s32 a4) {
    func_0010AD48(a0, a1, a2, a3, a4);
}

static inline s32 func_001DA8C8_inline(s32 a0) {
    return func_001DA8C8(a0);
}

static inline s32 func_001FE660_inline(s32 a0) {
    return func_001FE660(a0);
}

static inline s64 func_001FE698_inline(s32 a0) {
    return func_001FE698(a0);
}

static inline s32 func_001FEEA8_inline(s32 a0) {
    return func_001FEEA8(a0);
}

static inline s32 func_001FEFB8_inline(s32 a0, s32 a1) {
    return func_001FEFB8(a0, a1);
}

void func_0010EB38(s32 arg0) {
    func_001FEEB8(arg0, (s32) (void *)D_004E62F0, 0, (s32) func_0010E870, (s32) func_0010E898, (s32) func_0010EAE8);
}

s32 func_0010EC20(s32 arg0, s32 arg1) {
  s32 arg1_ = (s32) arg1;
  s32 arg0_ = arg0;
  s32 tmp409;
  u32 next;
  s32 owner;
  s32 tmp405;
  s32 tmp395;
  s32 tmp394;
  s32 tmp407;
  s32 tmp398;
  s128 tmp410;
  s32 tmp404;
  s32 tmp406;
  s32 work;
  s128 tmp390;
  s32 tmp392;
  s128 tmp402;
  s32 object;
  s32 flags;
  s32 tmp408;
  s32 target;
  s16 state;
  s32 tmp389;
  s32 tmp393;
  tmp394 = func_001FEE50(arg0_);
  work = func_001FEE58(arg0_);
  tmp393 = func_001FEE60(arg0_);
  target = func_001FE660_inline(tmp394);
  tmp408 = 0 == tmp393;
  tmp405 = tmp393;
  if (tmp408)
  {
    flags = 0;
    next = M2C_FIELD(work, s32 *, 8);
    if ((func_001DA8C8_inline(M2C_FIELD(work, s32 *, 0)) & 0x10000) && (!(M2C_FIELD(work, s32 *, 0xC) & 0x100)))
    {
      M2C_FIELD(work, s32 *, 0xC) = M2C_FIELD(work, s32 *, 0xC) | 0x100;
      flags = 3;
    }
    if (8 == M2C_FIELD(work, s32 *, 8))
    {
      if (0 == func_001FEEA8(arg0_))
      {
        tmp407 = work;
        func_00124638(arg0_, 0, M2C_FIELD(tmp407, s32 *, 0xC));
      }
      next = 0;
    }
    else
      if (M2C_FIELD(work, s32 *, 0xC) & 6)
    {
      flags |= 3;
      next = 8;
    }
    else
      if ((M2C_FIELD(work, s32 *, 8) == 0) && (0 == func_001FEEA8_inline(arg0_)))
    {
      func_0010EB38(arg0_);
    }
    func_001FEFB8(arg0_, arg1_ | flags);
    if (0 == func_001FEEA8_inline(arg0_))
    {
      if ((M2C_FIELD(work, s32 *, 0xC) & 0x100) && (next != 8))
      {
        tmp409 = 1;
        func_001FEE68(arg0_, tmp393 + tmp409);
      }
      else
      {
        tmp406 = work;
        M2C_FIELD((u32) tmp406, s32 *, 8) = next;
      }
      return func_0010EC20(arg0_, arg1_);
    }
    object = func_001DA978(M2C_FIELD(work, s32 *, 4));
    send(object, 0, func_001FE698_inline(tmp394), 0x16);
    func_001E32E0(target, 7);
    M2C_FIELD(work, s32 *, 0xC) &= 0x121;
    return 1;
  }
  if (1 == tmp405)
  {
    tmp392 = 0;
    if (tmp392 == func_001FEEA8_inline(arg0_))
    {
      tmp410 = (s128) 0;
      tmp402 = tmp410;
      tmp410 = tmp402;
      func_0010AD48_inline(arg0_, (s128) 0, (s128) 0, tmp410, 3);
    }
    func_001FEFB8_inline(arg0_, arg1_);
    tmp398 = work;
    M2C_FIELD(tmp398, s32 *, 0xC) &= 0x121;
    return 1;
  }
  return 3;
}
