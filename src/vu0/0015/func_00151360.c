#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_00139C28(s32, s32);
s32 func_0013A9D0(s32, s128, s128, f32);
s128 func_0013E678(s32);
s32 func_0013E748(s32, s128);
void func_0013EC78(s32);
s32 func_0013EF20(s32, f32);
void func_0017F140(s32, s128, s32, s32);
s128 func_001B79C0(s32);
s32 func_001DA910(s32, s32);
void func_001DAC60(s32);
void func_00281910(s32, s128, s128, s32, s32);
extern s128 D_004EFB90[];
extern s128 D_004EFBA0[];
extern s128 D_004EFBB0[];
static inline s128 vec_with_y_v(s128 v, f32 y) {
    s128 low, high;

    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(y));
    high = pcpyud(v, v);
    v = pcpyld(high, low);
    return v;
}

s128 func_00151360(s32 arg0) {
    s32 self = func_001DA910(arg0, 0);
    s32 me = self;
    s128 from = vec_add(func_0013E678(self), M2C_FIELD(self, s128 *, 0x850));
    s128 to = vec_add(func_0013E678(self), M2C_FIELD(me, s128 *, 0x860));

    if (func_0013A9D0(0, from, to, M2C_FIELD(self, f32 *, 0x3CC)) != 0) {
        func_0017F140(arg0, vec_with_z((s128) 0, 1.0f), 0, 0);
        func_001B79C0(M2C_FIELD(self, s32 *, 0x82C));
    }
    if (low_float(pcpyud_a0(func_0013E678(self))) >= 300.0f) {
        M2C_FIELD(self, s32 *, 0x734) = 4;
    }
    switch (M2C_FIELD(self, u32 *, 0x734)) {
    case 0:
        func_00139C28(self + 0x2A0, 0);
        func_0013E748(self, vec_with_y_v((s128) 0, -M2C_FIELD(self, f32 *, 0x748)));
        if (low_float(prot3w(func_0013E678(self))) <= 74.0f) {
            M2C_FIELD(self, s32 *, 0x734) = 3;
        }
        break;
    case 1:
        func_00139C28(self + 0x2A0, 0);
        if (func_0013EF20(self, M2C_FIELD(self, f32 *, 0x748)) != 0) {
            M2C_FIELD(self, s32 *, 0x734)++;
        }
        break;
    case 2:
        func_0013E748(self, vec_with_y((s128) 0, M2C_FIELD(self, f32 *, 0x748)));
        if (low_float(prot3w(func_0013E678(self))) > 95.0f) {
            M2C_FIELD(self, s32 *, 0x734)++;
        }
        break;
    case 3:
        func_00139C28(self + 0x2A0, 0);
        func_0013EF20(self, M2C_FIELD(self, f32 *, 0x748));
        break;
    case 4:
        func_0013EC78(self);
        func_001DAC60(arg0);
        break;
    }
    from = vec_with_w(from, 1.0f);
    to = vec_with_w(to, 1.0f);
    func_00281910(M2C_FIELD(self, s32 *, 0x3D0), D_004EFB90[0], from, 0, 1);
    func_00281910(M2C_FIELD(self, s32 *, 0x3D0), D_004EFBA0[0], func_0013E678(self), 0, 1);
    func_00281910(M2C_FIELD(self, s32 *, 0x3D0), D_004EFBB0[0], to, 0, 1);
    return 0;
}
