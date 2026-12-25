#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_002812C0(s128, s128, s128, f32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_002812C0(s128, s128, s128, f32);
void func_0013E588(s32);
s128 func_0013E678(s32);
void func_0013E840(s32, s128);
s32 func_0013E948(s32, s128, s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
s32 func_0013ED70(s32);
void func_00169FD0(s32);
s128 func_0017C378(s128, s128);
f32 func_0017C4C0(s128, s128);
s128 func_001B79C0(s32);
s32 func_001DA910(s32, s32);
void func_001DAC60(s32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_0013E748(s32, s128);
extern s128 D_004F40F0[];
extern s128 D_004F4100[];

s128 func_00169C98(s32 arg0) {
    s32 hit = 0;
    s32 self = func_001DA910(arg0, 0);
    s128 step;

    if (M2C_FIELD(self, s32 *, 0x774) != 0) {
        func_00169FD0(self);
    }
    switch (M2C_FIELD(self, s32 *, 0x734)) {
    case 0:
        M2C_FIELD(self, s128 *, 0x750) = func_0017C378(func_0013E678(self), M2C_FIELD(self, s128 *, 0x780));
        M2C_FIELD(self, s32 *, 0x734)++;
        break;
    case 1:
        step = vec_scale(M2C_FIELD(self, s128 *, 0x750), M2C_FIELD(self, f32 *, 0x760));
        M2C_FIELD(self, f32 *, 0x760) += M2C_FIELD(self, f32 *, 0x764);
        if (M2C_FIELD(M2C_FIELD(self, s32 *, 0x790), s32 *, 0xB48) != 0 && M2C_FIELD(M2C_FIELD(self, s32 *, 0x790), s32 *, 0xC10) == 0) {
            hit = func_0013E948(self, (s128) 0, 1) != 0;
        }
        if (func_0013E748(self, step) != 0 || hit != 0) {
            func_0013E840(self, vec_with_x((s128) 0, -1.0f));
            func_0013ECF8(self, 4.0f, -0.2f, 0.0f, 0.0f);
            M2C_FIELD(self, f32 *, 0x760) *= 0.8f;
            func_002812C0(D_004F40F0[0], func_0013E678(self), vec_with_z((s128) 0, 1.0f), 2.0f);
            func_001B79C0(0x801);
        }
        if (M2C_FIELD(M2C_FIELD(self, s32 *, 0x790), s32 *, 0xB48) == 0 && func_0013ED70(self) == 0) {
            func_0013ECF8(self, 0.0f, -0.1f, 0.0f, 0.0f);
        }
        if (func_0017C4C0(func_0013E678(self), M2C_FIELD(self, s128 *, 0x780)) < 5.0f) {
            M2C_FIELD(self, s32 *, 0x734)++;
        }
        break;
    case 2:
        func_002812C0(D_004F4100[0], func_0013E678(self), vec_with_z((s128) 0, 1.0f), 2.0f);
        func_001B79C0(0x8A4);
        func_001DAC60(arg0);
        break;
    }
    func_0013E588(self);
    return 0;
}
