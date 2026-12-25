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
void func_0013AA58(s32, s128, s32, f32, f32);
void func_0013E588(s32);
void func_0013E6E8(s32, s128);
s32 func_0013E748(s32, s128);
void func_0013EC60(s32, f32);
void func_0013EC78(s32);
s128 func_0017D058(s128);
s128 func_001B79C0(s32);
s32 func_001DA910(s32, s32);
void func_001DAC60(s32);
s128 func_0017C378(s128, s128);
f32 func_0017C4C0(s128, s128);
s128 func_0017C778(void);
s128 func_0013E678(s32);

s128 func_0017B000(s32 arg0) {
    s32 self = func_001DA910(arg0, 0);
    s128 step;

    func_0013AA58(M2C_FIELD(M2C_FIELD(self, s32 *, 0x73C), s32 *, 0), func_0013E678(self), 0, M2C_FIELD(self, f32 *, 0x75C), M2C_FIELD(self, f32 *, 0x75C) / M2C_FIELD(self, f32 *, 0x744) * M2C_FIELD(self, f32 *, 0x748));
    switch (M2C_FIELD(self, u32 *, 0x734)) {
    case 0:
        func_001B79C0(0x2580);
        M2C_FIELD(self, s32 *, 0x734)++;
        break;
    case 1: {
        s128 to = vec_with_y(func_0017C778(), M2C_FIELD(self, f32 *, 0x74C));
        step = vec_scale(func_0017C378(func_0013E678(self), to), M2C_FIELD(self, f32 *, 0x740));

        func_0013E748(self, step);
        if (func_0017C4C0(to, func_0013E678(self)) < 5.0f) {
            M2C_FIELD(self, s32 *, 0x734)++;
        }
        break;
    }
    case 2: {
        step = vec_only_y(M2C_FIELD(self, f32 *, 0x750));
        func_00139C28(self + 0x2A0, 0);
        func_0013E748(self, step);
        if (low_float(prot3w(func_0013E678(self))) <= 5.0f) {
            func_0013E6E8(self, func_0017D058(func_0013E678(self)));
            func_0013E748(self, vec_only_y(5.0f));
            M2C_FIELD(self, s32 *, 0x738) = M2C_FIELD(self, s32 *, 0x758);
            M2C_FIELD(self, s32 *, 0x734)++;
        }
        break;
    }
    case 3:
        if (--M2C_FIELD(self, s32 *, 0x738) <= 0) {
            func_001B79C0(0x2581);
            M2C_FIELD(self, s32 *, 0x734)++;
        }
        break;
    case 4:
        M2C_FIELD(self, f32 *, 0x75C) -= M2C_FIELD(self, f32 *, 0x754);
        if (M2C_FIELD(self, f32 *, 0x75C) <= 1.0f) {
            M2C_FIELD(self, s32 *, 0x734)++;
        }
        func_0013EC60(self, M2C_FIELD(self, f32 *, 0x75C) / M2C_FIELD(self, f32 *, 0x744) * M2C_FIELD(self, f32 *, 0x760));
        break;
    case 5:
        func_0013EC78(self);
        func_001DAC60(arg0);
        break;
    }
    func_0013E588(self);
    return 0;
}
