#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_001AD330(s32, s128, s32, s128 (*)(s32, s32, s128));
void func_00292210(s32);
s128 func_00292280(s32, s32, s128);
void func_00296D88(void);
s32 func_00392EC4(s32, s32, s32);
extern s128 D_005DF470[];

s128 func_00292330(s128 arg0, s128 arg1, s128 arg2) {
    s32 self = (s32) D_005DF470;

    func_00392EC4(self, 0, 0x430);
    func_001AD330(self, arg0, self, func_00292280);
    M2C_FIELD(self, s32 *, 0x3C) = 1;
    M2C_FIELD(self, s32 *, 0x50) = 1;
    M2C_FIELD(self, f32 *, 0x48) = 3.4999998f;
    M2C_FIELD(self, f32 *, 0x4C) = 3.9999998f;
    M2C_FIELD(self, s32 *, 0x334) = -1;
    M2C_FIELD(self, s8 *, 0x321) = -1;
    M2C_FIELD(self, s128 *, 0x60) = arg1;
    M2C_FIELD(self, s128 *, 0x10) = arg1;
    M2C_FIELD(self, s128 *, 0x70) = arg2;
    M2C_FIELD(self, s128 *, 0x20) = arg2;
    M2C_FIELD(self, s32 *, 0x54) = 0;
    M2C_FIELD(self, s32 *, 0x32C) = 0;
    M2C_FIELD(self, s32 *, 0x330) = 0;
    mat_identity((void *) (self + 0xD0));
    M2C_FIELD(self, s128 *, 0x300) = arg2;
    func_00296D88();
    M2C_FIELD(self, s32 *, 0x2F0) = 0;
    func_00292210(1);
    return 0;
}
