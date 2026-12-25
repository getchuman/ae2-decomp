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
s128 func_0013E678(s32);
void func_0013E6E8(s32, s128);
s32 func_0013E748(s32, s128);
void func_0013ECF8(s32, f32, f32, f32, f32);
s32 func_0013ED58(s32);
s32 func_0013ED88(s32);
void func_0013EDA0(s32);
s128 func_0013EFE0(s32, s128);
void func_00170FC0(s32, s32);
void func_00173450(s32, s128);
s32 func_001B79C0(s32);
void func_001B7AF0(s32);
void func_00272058(s32, f32, f32, f32);
f32 func_0017C4C0(s128, s128);
s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void);
extern s128 D_003B36B0[];

void func_001725D8(s32 arg0, s32 arg1) {
    switch (M2C_FIELD(arg1, u32 *, 0x734)) {
    case 0:
        M2C_FIELD(arg1, s32 *, 0xA60) = 0;
        M2C_FIELD(arg1, f32 *, 0xA64) = M2C_FIELD(arg1, f32 *, 0x748);
        M2C_FIELD(arg1, s32 *, 0x11A0) = 0;
        M2C_FIELD(arg1, s32 *, 0x11D0) = func_001B79C0(M2C_FIELD(arg1, s32 *, 0x9E4));
        M2C_FIELD(arg1, s32 *, 0x738) = M2C_FIELD(arg1, s32 *, 0x744);
        M2C_FIELD(arg1, s32 *, 0x734)++;
        break;
    case 1: {
        f32 far = func_0017C4C0(func_0013E678(arg1), func_0017C778());
        s128 step = vec_scale(func_0017C3B0(func_0013E678(arg1), func_0017C778()), M2C_FIELD(arg1, f32 *, 0xA64));

        M2C_FIELD(arg1, f32 *, 0xA64) += M2C_FIELD(arg1, f32 *, 0x74C);
        if (M2C_FIELD(arg1, f32 *, 0xA64) < M2C_FIELD(arg1, f32 *, 0x750)) {
            M2C_FIELD(arg1, f32 *, 0xA64) = M2C_FIELD(arg1, f32 *, 0x750);
        }
        func_00139C28(arg1 + 0x2A0, 0);
        if (M2C_FIELD(arg1, f32 *, 0xA64) < far) {
            func_0013E748(arg1, step);
        } else {
            func_0013E6E8(arg1, vec_with_y(func_0017C778(), low_float(prot3w(func_0013E678(arg1)))));
        }
        if (--M2C_FIELD(arg1, s32 *, 0x738) <= 0) {
            func_0013ECF8(arg1, M2C_FIELD(arg1, f32 *, 0x754), M2C_FIELD(arg1, f32 *, 0x758), 0.0f, 0.0f);
            func_001B7AF0(M2C_FIELD(arg1, s32 *, 0x11D0));
            M2C_FIELD(arg1, s32 *, 0x734)++;
        }
        break;
    }
    case 2:
        if (func_0013ED58(arg1) != 0) {
            func_0013ECF8(arg1, M2C_FIELD(arg1, f32 *, 0x75C), -0.04f, 0.0f, 0.0f);
            func_00170FC0(M2C_FIELD(arg1, s32 *, 0xA20), random_below(3) + 0xD);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x9C4));
            M2C_FIELD(arg1, s32 *, 0x734)++;
        }
        break;
    case 3:
        if (low_float(prot3w(func_0013E678(arg1))) < 30.0f) {
            s32 i;

            for (i = 0; i < 8; i++) {
                func_00173450(arg1, func_0013EFE0(arg1, D_003B36B0[i]));
            }
            M2C_FIELD(arg1, s32 *, 0x11A0) = 1;
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x9C8));
            func_00272058(0xF, 0.6f, 14.0f, 2.0f);
            M2C_FIELD(arg1, s32 *, 0x734)++;
        }
        break;
    case 4:
        if (func_0013ED88(arg1) != 0 || low_float(prot3w(func_0013E678(arg1))) < 0.0f) {
            func_0013EDA0(arg1);
            M2C_FIELD(arg1, s32 *, 0x738) = 0x1E;
            M2C_FIELD(arg1, s32 *, 0x734)++;
        }
        break;
    case 5:
        if (--M2C_FIELD(arg1, s32 *, 0x738) <= 0) {
            M2C_FIELD(arg1, s32 *, 0x734)++;
        }
        break;
    case 6:
        func_0013E748(arg1, vec_only_y(M2C_FIELD(arg1, f32 *, 0x760)));
        if (M2C_FIELD(arg1, f32 *, 0x740) <= low_float(prot3w(func_0013E678(arg1)))) {
            M2C_FIELD(arg1, s32 *, 0x734)++;
        }
        break;
    case 7:
        M2C_FIELD(arg1, s32 *, 0xA60) = 1;
        break;
    }
}
