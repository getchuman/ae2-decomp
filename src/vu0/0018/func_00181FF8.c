#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_00281290(s128, s128);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_0013DF20(s32, s128, s32);
s128 func_0013E678(s32);
s128 func_0013E680(s32);
s128 func_0013E6A8(s32);
s128 func_0013E6B0(s32);
void func_0013E848(s32, s128);
void func_0013E978(s32, s128);
void func_0013EA30(s32);
void func_0013EAC8(s32, f32);
void func_0013EB78(s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
void func_0013ED10(s32, f32);
s128 func_0017CA78(s128, f32);
s128 func_0017CAC8(s128, f32);
s128 func_0017CB68(s128, s128, s128, f32);
void func_00182570(s32);
s128 func_001B79C0(s32);
void func_001DAC60(s32);
s32 func_00281290(s128, s128);
s32 func_002919B0(s128, s128, s32, s32);
s128 func_0017C778(void);
void func_0013E748(s32, s128);
extern s128 D_004F7250[];

void func_00181FF8(s32 arg0, s32 arg1) {
    s128 way;

    switch (M2C_FIELD(arg1, s32 *, 0x734)) {
    case 0:
        way = func_0017CA78(vec_with_z((s128) 0, 1.0f), random_unit() * 0.0055555553f * 565.48664f);
        func_0013E848(arg1, func_0017CAC8(way, random_unit() * 0.0055555553f * 565.48664f));
        func_0013E978(arg1, func_0017C778());
        func_0013EA30(arg1);
        func_0013EB78(arg1);
        func_0013ECF8(arg1, 0.0f, -0.04f, 10.0f, 0.0f);
        func_0013ED10(arg1, 0.0f);
        M2C_FIELD(arg1, f32 *, 0x8B0) = random_unit() * 10.0f + 5.0f;
        M2C_FIELD(arg1, s128 *, 0x8C0) = vec_scale(func_0013E6A8(arg1), -1.0f);
        M2C_FIELD(arg1, s32 *, 0x738) = 0x28;
        M2C_FIELD(arg1, s32 *, 0x734)++;
        break;
    case 1:
        func_0013E748(arg1, M2C_FIELD(arg1, s128 *, 0x8C0));
        func_0013EAC8(arg1, 20.0f);
        way = vec_normalize(vec_with_y(M2C_FIELD(arg1, s128 *, 0x8C0), M2C_FIELD(arg1, f32 *, 0x8B0)));
        func_0013E848(arg1, func_0017CB68(func_0013E6B0(arg1), vec_with_y((s128) 0, 1.0f), way, 6.2831851f));
        if (--M2C_FIELD(arg1, s32 *, 0x738) <= 0) {
            M2C_FIELD(arg1, s32 *, 0x734)++;
        }
        break;
    case 2:
        func_00182570(arg1);
        if (M2C_FIELD(arg1, s32 *, 0x844) != 0) {
            func_002919B0((s128) 0, func_0013E678(arg1), random_below(M2C_FIELD(arg1, s32 *, 0x844)) + 1, 0);
        }
        func_0013DF20(arg1 + 0x8DC, func_0013E678(arg1), 0);
        func_00281290(D_004F7250[0], func_0013E680(arg1));
        func_001B79C0(0x1D0);
        func_001DAC60(arg0);
        break;
    }
}
