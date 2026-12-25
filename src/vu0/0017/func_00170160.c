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
s32 func_002812C0(s128, s128, s128, f32);
void func_00137AE0(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s128 func_001383B8(s32);
f32 func_00138518(s32);
s128 func_00138B18(s32, s128);
void func_0013D2C0(s32);
void func_0013D2C8(s32);
void func_0013D548(s32, s128);
s128 func_0013E678(s32);
s128 func_0013E6B0(s32);
void func_0013E710(s32, s128);
void func_0013E718(s32, s128);
void func_0013E840(s32, s128);
void func_0013E848(s32, s128);
s32 func_0013EBB8(s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
void func_0013EDA0(s32);
void func_0013EF50(s32, s128);
void func_0013EFD8(s32);
s128 func_0017C3B0(s128, s128);
f32 func_0017C480(s128, s128);
s128 func_0017C778(void);
s128 func_0017CCA8(s128, s128, f32);
void func_0017EA30(s128);
s128 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
extern s128 D_004F5440[];
extern s128 D_004F5450[];
extern s128 D_004F5460[];
extern s128 D_004F5470[];
static inline s128 up4(s128 v, f32 y) {
    s128 low, high;
    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(y));
    high = pcpyud(v, v);
    __asm__("pcpyld %0,%2,%1" : "=r"(v) : "r"(low), "r"(high));
    return v;
}
static inline s128 ahead2(s128 v, f32 z) {
    s128 high = pcpyud(v, v);
    __asm__("pextlw %0,%2,%1" : "=r"(high) : "r"(high), "r"(z));
    high = prot3w(high);
    __asm__("pcpyld %0,%2,%1" : "=r"(v) : "r"(v), "r"(high));
    return v;
}

s32 func_00170160(s32 arg0) {
    s32 self = arg0 + 0xD40;
    s32 who = M2C_FIELD(arg0, s32 *, 0);
    s32 off;
    s128 at, way;

    switch (M2C_FIELD(arg0, u32 *, 0x147C)) {
    case 0:
    case 3:
        break;
    case 1:
        if (func_00138518(who) >= 50.0f) {
            at = func_0017C778();
            at = vec_add(at, vec_scale(func_0017C3B0(func_0017C778(), func_001383B8(who)), 20.0f));
        } else {
            at = func_0017C778();
            at = vec_add(at, vec_scale(func_0017C3B0(func_001383B8(who), func_0017C778()), 20.0f));
        }
        func_0013D2C0(who);
        func_0013EFD8(self);
        func_0013E710(self, (s128) 0);
        func_0013EB08(self, at, 4.0f, -0.1f, 0.0f, 0, 0, 1);
        func_0013ECF8(self, 2.8f, -0.2f, 0.0f, 0.0f);
        func_00137CF8(who, M2C_FIELD(arg0, s128 *, 0x410), 1, 0xA);
        func_0013E840(self, vec_with_z((s128) 0, 1.0f));
        func_0013E718(self, func_0017C3B0(func_0013E678(self), func_0017C778()));
        off = random_below(2) != 0 ? 0x4F0 : 0x4F4;
        func_00137AE0(who, M2C_FIELD(arg0 + off, s32 *, 0));
        func_001B79C0(M2C_FIELD(arg0, s32 *, 0x59C));
        M2C_FIELD(arg0, s32 *, 0x1478) = 1;
        M2C_FIELD(arg0, s32 *, 0x147C)++;
        break;
    case 2:
        func_0013E848(self, func_0017CCA8(func_0013E6B0(self), vec_with_y((s128) 0, -1.0f), 0.05f));
        if (low_float(prot3w(func_0013E678(self))) < 0.0f) {
            func_0013EDA0(self);
        }
        if (func_0013EBB8(self) == 0) {
            func_0013E848(self, up4((s128) 0, -1.0f));
            M2C_FIELD(arg0, s32 *, 0x147C)++;
        }
        if (func_00137DE8(who) == 0) {
            func_00137CF8(who, M2C_FIELD(arg0, s128 *, 0x420), -1, 0xA);
        }
        break;
    case 4:
        func_0013EB08(self, func_00138B18(who, D_004F5440[0]), 4.0f, 0.4f, 0.0f, 0, 0, 1);
        func_0013E718(self, vec_with_z((s128) 0, 1.0f));
        M2C_FIELD(arg0, s32 *, 0x147C)++;
        break;
    case 5:
        func_0013E848(self, func_0017CCA8(func_0013E6B0(self), ahead2((s128) 0, 1.0f), 0.1f));
        if (func_0013EBB8(self) == 0) {
            func_0013D2C8(who);
            func_0013E848(self, vec_with_z((s128) 0, 1.0f));
            func_0013EF50(self, D_004F5450[0]);
            func_0013E710(self, (s128) 0);
            func_0013D548(who, D_004F5460[0]);
            func_002812C0(D_004F5470[0], func_0013E678(self), vec_with_x((s128) 0, 1.0f), 1.0f);
            func_001B79C0(M2C_FIELD(arg0, s32 *, 0x5A0));
            M2C_FIELD(arg0, s32 *, 0x1478) = 0;
            M2C_FIELD(arg0, s32 *, 0x147C) = 0;
        }
        at = func_0013E678(self);
        if (func_0017C480(at, func_0017C778()) < 10.0f) {
            func_0017EA30(vec_scale(vec_with_z((s128) 0, 1.0f), 10.0f));
        }
        break;
    }
    return M2C_FIELD(arg0, s32 *, 0x147C);
}
