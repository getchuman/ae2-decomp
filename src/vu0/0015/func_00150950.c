#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_001B7A88(s32, s128, f32);
s32 func_002812C0(s128, s128, s128, f32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_001B7A88(s32, s128, f32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_001B7A88(s32, s128, f32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_001B7A88(s32, s128, f32);
s32 func_002812C0(s128, s128, s128, f32);
void func_00139C28(s32, s32);
void func_0013E588(s32);
s128 func_0013E678(s32);
void func_0013E6E8(s32, s128);
s32 func_0013E948(s32, s128, s32);
void func_0013EC78(s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
void func_0013ED10(s32, f32);
s32 func_0013ED70(s32);
void func_0013EDA0(s32);
void func_0014F188(s32);
void func_00150D98(s32);
void func_00150DD0(s32);
void func_00150F38(s32);
s32 func_001B7A88(s32, s128, f32);
s32 func_001DA910(s32, s32);
void func_001DAC18(s32);
void func_001DAC60(s32);
void func_00272058(f32, f32, f32, s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_0013EB78(s32);
s32 func_0013EB08(s32, s128, s32, s32, f32, f32, f32, s32);
extern s128 D_004EFAB0[];
static inline s128 vec_high(s128 v) {
    __asm__("pcpyud %0,%1,$0" : "=r"(v) : "r"(v));
    return v;
}
static inline void down(s32 *n) {
    s32 v = *n;

    if (v-- <= 0) {
        v = 0;
    }
    *n = v;
}

s128 func_00150950(s32 arg0) {
    s32 self = func_001DA910(arg0, 0);
    s32 low = 0;

    switch (M2C_FIELD(self, u32 *, 0x734)) {
    case 0:
        M2C_FIELD(self, s32 *, 0x734)++;
        break;
    case 1:
        func_0013EB08(self, M2C_FIELD(self, s128 *, 0x840), 0, 1, 0.0f, 0.0f, 120.0f, 0);
        func_0013ECF8(self, 4.0f, 0.0f, 0.0f, 120.0f);
        M2C_FIELD(self, s32 *, 0x738) = 0x78;
        M2C_FIELD(self, s32 *, 0x734)++;
        break;
    case 2:
        if (--M2C_FIELD(self, s32 *, 0x738) <= 0) {
            func_0013EDA0(self);
            func_0013EB78(self);
            M2C_FIELD(self, s32 *, 0x738) = 0x10;
            M2C_FIELD(self, s32 *, 0x734)++;
        }
        break;
    case 3:
        if (M2C_FIELD(self, s32 *, 0x738)-- <= 0) {
            func_0013ECF8(self, 0.0f, M2C_FIELD(self, f32 *, 0x744), 40.0f, 0.0f);
            func_0013ED10(self, 0.0f);
            func_0014F188(M2C_FIELD(self, s32 *, 0x810));
            M2C_FIELD(self, s32 *, 0x734)++;
        }
        break;
    case 4:
        func_00139C28(self + 0x2A0, 0);
        if (M2C_FIELD(M2C_FIELD(self, s32 *, 0x810), s32 *, 0x488) == 0 && func_0013E948(self, (s128) 0, 0) != 0) {
            M2C_FIELD(self, s32 *, 0x820) = 1;
        }
        if (low_float(vec_high(func_0013E678(self))) < -30.0f && low_float(prot3w(func_0013E678(self))) < 64.0f) {
            low = 1;
        }
        if (func_0013ED70(self) == 0 || low != 0) {
            if (low_float(prot3w(func_0013E678(self))) < 64.0f) {
                func_0013E6E8(self, vec_with_y(func_0013E678(self), 64.0f));
            }
            func_0013ECF8(self, 0.0f, M2C_FIELD(self, f32 *, 0x744), M2C_FIELD(self, f32 *, 0x740), 0.0f);
            func_0013ED10(self, 0.0f);
            func_00272058(0.6f, 14.0f, 0.0f, 0xF);
            func_002812C0(D_004EFAB0[0], func_0013E678(self), (s128) 0, 2.0f);
            if (M2C_FIELD(self, s32 *, 0x814) == 1) {
                func_001B7A88(M2C_FIELD(self, s32 *, 0x7E8), func_0013E678(self), 2.0f);
            } else {
                func_001B7A88(M2C_FIELD(self, s32 *, 0x7EC), func_0013E678(self), 2.0f);
            }
            M2C_FIELD(self, s32 *, 0x81C) = 1;
        } else {
            M2C_FIELD(self, s32 *, 0x81C) = 0;
        }
        switch (M2C_FIELD(self, s32 *, 0x814)) {
        case 0:
            func_00150D98(self);
            break;
        case 1:
            func_00150F38(self);
            break;
        case 2:
            func_00150DD0(self);
            break;
        }
        down((s32 *) (self + 0x80C));
        if (low_float(vec_high(func_0013E678(self))) >= 150.0f) {
            M2C_FIELD(self, s32 *, 0x734)++;
        }
        break;
    case 5:
        func_0013EC78(self);
        func_001DAC18(arg0);
        func_001DAC60(arg0);
        break;
    }
    func_0013E588(self);
    return 0;
}
