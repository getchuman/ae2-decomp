#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_001B7A88(s32, s128, f32);
s32 func_00281290(s128, s128);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s128 func_0013E678(s32);
void func_0013E6E8(s32, s128);
void func_0013E860(s32, f32);
s32 func_0013E918(s32);
s32 func_0013E948(s32, s128, s32);
void func_0013E9D8(s32, s128, s32, s32);
void func_0013EA30(s32);
s32 func_0013EA50(s32, s32) __attribute__((pure)) __attribute__((pure));
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
void func_0013EBE8(s32, s128, s128, f32);
void func_0013EC78(s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
f32 func_0013ED40(s32) __attribute__((pure)) __attribute__((pure));
s32 func_0013ED70(s32) __attribute__((pure)) __attribute__((pure));
void func_0013F070(s32, s32);
void func_0014EA50(s32, s32);
void func_0017CA68(s32, s32);
s32 func_0018EB08(void);
M2C_UNK func_001B79C0();
s32 func_001B7A88(s32, s128, f32);
void func_001B7AF0(s32);
s128 func_001DA888(s32);
void func_001DAC60(s32);
s32 func_00281290(s128, s128);
s128 func_0017C778(void);
f32 func_0017C4C0(s128, s128);
extern s128 D_004EFE00[];
extern s128 D_004EFE10[];
extern s128 D_004EFE20[];

void func_001522D0(s32 arg0, s32 arg1) {
    s128 at = 0;

    if (M2C_FIELD(arg1, s32 *, 0x734) < 6 && func_0013E918(arg1) != 0) {
        func_0017CA68(arg1 + 0x730, 4);
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 0x734) < 7) {
        at = vec_add(func_001DA888(M2C_FIELD(arg1, s32 *, 0x888)), vec_with_y((s128) 0, 5.0f));
        func_0013E6E8(arg1, at);
    }
    switch (M2C_FIELD(arg1, u32 *, 0x734)) {
    case 0:
        M2C_FIELD(arg1, s32 *, 0x738) = 5;
        M2C_FIELD(arg1, s32 *, 0x734)++;
        break;
    case 1:
        if (--M2C_FIELD(arg1, s32 *, 0x738) <= 0 && func_0018EB08() == 0) {
            func_0013EBE8(arg1, D_004EFE00[0], D_004EFE10[0], 1.0f);
            M2C_FIELD(arg1, s32 *, 0x734)++;
        }
        break;
    case 2:
        if (func_0013EA50(arg1, 0xC) != 0 || func_0013EA50(arg1, 0x2A) != 0) {
            func_001B7A88(0x27E3, func_0013E678(arg1), 2.0f);
        }
        if (M2C_FIELD(M2C_FIELD(arg1, s32 *, 0x880), s32 *, 0x488) == 0 && func_0017C4C0(func_0013E678(arg1), func_0017C778()) < M2C_FIELD(arg1, f32 *, 0x754)) {
            M2C_FIELD(arg1, s32 *, 0x734)++;
        }
        if (M2C_FIELD(M2C_FIELD(arg1, s32 *, 0x880), s32 *, 4) != 1 && low_float(pcpyud_a0(func_0013E678(arg1))) >= 60.0f) {
            M2C_FIELD(arg1, s32 *, 0x734) = 7;
        }
        break;
    case 3:
        func_0013E9D8(arg1, M2C_FIELD(arg1, s128 *, 0x790), -1, 0);
        func_0013F070(arg1, 7);
        M2C_FIELD(arg1, s32 *, 0x898) = func_001B79C0(0x26A8);
        M2C_FIELD(arg1, s32 *, 0x738) = M2C_FIELD(arg1, s32 *, 0x75C);
        M2C_FIELD(arg1, s32 *, 0x734)++;
        break;
    case 4:
        if (func_0013EA50(arg1, 0x1A) != 0 || func_0013EA50(arg1, 0x5A) != 0) {
            func_001B7A88(0x27E3, func_0013E678(arg1), 2.0f);
        }
        if (M2C_FIELD(arg1, s32 *, 0x738)-- <= 0) {
            func_0013EA30(arg1);
            M2C_FIELD(arg1, s32 *, 0x738) = M2C_FIELD(arg1, s32 *, 0x764);
            M2C_FIELD(arg1, s32 *, 0x734)++;
        }
        break;
    case 5:
        if (M2C_FIELD(arg1, s32 *, 0x738)-- <= 0) {
            M2C_FIELD(arg1, s32 *, 0x734)++;
        }
        break;
    case 6:
        func_0014EA50(M2C_FIELD(arg1, s32 *, 0x880), M2C_FIELD(arg1, s32 *, 0x88C));
        func_00281290(D_004EFE20[0], at);
        func_0013E860(arg1, M2C_FIELD(arg1, f32 *, 0x768));
        func_0013E948(arg1, (s128) 0, 1);
        func_001B7AF0(M2C_FIELD(arg1, s32 *, 0x898));
        func_001B79C0(0x26A9);
        func_0013EC78(arg1);
        func_001DAC60(arg0);
        break;
    case 7: {
        s128 to = vec_add(func_0013E678(arg1), vec_with_z((s128) 0, 120.0f));

        func_0013ECF8(arg1, 0.0f, -0.28f, 20.0f, 0.0f);
        func_0013EB08(arg1, to, 0.0f, 0.0f, func_0013ED40(arg1), 1, 1, 0);
        func_001B79C0(0x26A3);
        M2C_FIELD(arg1, s32 *, 0x75C) = M2C_FIELD(arg1, s32 *, 0x760);
        M2C_FIELD(arg1, s32 *, 0x734)++;
        break;
    }
    case 8:
        if (func_0013ED70(arg1) == 0) {
            func_0017CA68(arg1 + 0x730, 2);
        }
        break;
    }
}
