#include "common.h"
#include "m2c_macros.h"

s32 func_0013E918(s32);
void func_0017CA68(s32, s32);
s32 func_001BCD90(void);
void func_0013EB78(s32);
void func_0013F070(s32, s32);
s32 func_001B79C0(s32);
s32 func_0013EBB8(s32);
s32 func_0013ED70(s32);
void func_00152C08(s32);
void func_0013E768(s32);
s128 func_0013E678(s32);
f32 func_0017C4C0(s128, s128);
s128 func_0017C778(void);
s32 func_0013EA50(s32, s32);
s32 func_001B7A88(s32, s128, f32);
void func_0013EA30(s32);
void func_0013EC78(s32);
void func_0013EBE8(s32, s128, s128, f32);
s32 func_00281290(s128, s128);
void func_0013E860(s32, f32);
s32 func_0013E948(s32, s128, s32);
void func_001B7AF0(s32);
void func_00152D20(s32);
void func_001DAC60(s32);
extern s128 D_004EFDB0;
extern s128 D_004EFDC0;
extern s128 D_004EFDD0;

void func_00152030(s32 arg0, s32 arg1) {
    s128 at;
    s32 *left;
    if (M2C_FIELD(arg1, s32 *, 0x734) < 3 && func_0013E918(arg1) != 0) {
        func_0017CA68(arg1 + 0x730, 4);
        return;
    }
    if (func_001BCD90() == 0 || func_001BCD90() == 3) {
        switch (M2C_FIELD(arg1, s32 *, 0x734)) {
        case 0:
            func_0013EB78(arg1);
            func_0013F070(arg1, 7);
            M2C_FIELD(arg1, s32 *, 0x898) = func_001B79C0(0x26A8);
            M2C_FIELD(arg1, s32 *, 0x738) = M2C_FIELD(arg1, s32 *, 0x75C);
            M2C_FIELD(arg1, s32 *, 0x734)++;
            break;
        case 1:
            if (func_0013EBB8(arg1) == 0 && func_0013ED70(arg1) == 0) {
                func_00152C08(arg1);
                func_0013E768(arg1);
            }
            at = func_0013E678(arg1);
            if (func_0017C4C0(at, func_0017C778()) <= 10.0f) {
                M2C_FIELD(arg1, s32 *, 0x738) = M2C_FIELD(arg1, s32 *, 0x764);
                M2C_FIELD(arg1, s32 *, 0x734)++;
            }
            if (func_0013EA50(arg1, 0x1A) != 0 || func_0013EA50(arg1, 0x5A) != 0) func_001B7A88(0x27E3, func_0013E678(arg1), 2.0f);
            left = &M2C_FIELD(arg1, s32 *, 0x738);
            if ((*left)-- <= 0) {
                func_0013EA30(arg1);
                func_0013EB78(arg1);
                func_0013EC78(arg1);
                func_0013EBE8(arg1, D_004EFDB0, D_004EFDC0, 4.0f);
                *left = M2C_FIELD(arg1, s32 *, 0x764);
                M2C_FIELD(arg1, s32 *, 0x734)++;
            }
            break;
        case 2:
            if (M2C_FIELD(arg1, s32 *, 0x738)-- <= 0) M2C_FIELD(arg1, s32 *, 0x734)++;
            break;
        case 3:
            func_00281290(D_004EFDD0, func_0013E678(arg1));
            func_0013E860(arg1, M2C_FIELD(arg1, f32 *, 0x768));
            func_0013E948(arg1, 0, 1);
            func_001B7AF0(M2C_FIELD(arg1, s32 *, 0x898));
            func_001B79C0(0x26A9);
            func_00152D20(arg1);
            func_0013EC78(arg1);
            func_001DAC60(arg0);
            break;
        case 4:
            func_0017CA68(arg1 + 0x730, 1);
            break;
        }
    }
}
