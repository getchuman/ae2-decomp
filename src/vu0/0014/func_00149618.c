#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0013E588(s32);
s128 func_0013E678(s32);
void func_0013E920(s32);
void func_0013E930(s32);
s32 func_0013E948(s32, s128, s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
void func_0013ED10(s32, f32);
s32 func_0013ED70(s32);
s32 func_0013ED88(s32);
void func_001498B8(s32);
void func_00149998(s32);
s128 func_001B79C0(s32);
s32 func_001DA910(s32, s32);
void func_001DAC60(s32);
s32 func_002812C0(s128, s128, s128, f32);
extern M2C_UNK D_004EECD0[];

s128 func_00149618(s32 arg0) {
    f32 temp_f0;
    s32 temp_v1;
    s32 temp_v1_2;
    u32 temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_v0 = func_001DA910(arg0, 0x770);
    if (M2C_FIELD(temp_v0, s32 *, 0x758) != 0) {
        func_001498B8((s32) temp_v0);
        temp_f0 = M2C_FIELD(temp_v0, f32 *, 0x754) - 0.002f;
        M2C_FIELD(temp_v0, f32 *, 0x754) = temp_f0;
        if (temp_f0 <= 0.0f) {
            M2C_FIELD(temp_v0, f32 *, 0x754) = 0.0f;
        }
    }
    func_00149998((s32) temp_v0);
    temp_a0 = M2C_FIELD(temp_v0, u32 *, 0x734);
    switch (temp_a0) {
    case 0:
        M2C_FIELD(temp_v0, s32 *, 0x738) = 0x1E;
        M2C_FIELD(temp_v0, u32 *, 0x734) = (u32) (temp_a0 + 1);
        break;
    case 1:
        temp_v0_2 = temp_v0 + 0x738;
        temp_v1 = M2C_FIELD(temp_v0_2, s32 *, 0)--;
        if (temp_v1 <= 0) {
            func_0013E920((s32) temp_v0);
            func_0013ECF8((s32) temp_v0, 0.01f, M2C_FIELD(temp_v0, f32 *, 0x744), 0.0f, 0.0f);
            func_0013ED10((s32) temp_v0, M2C_FIELD(temp_v0, f32 *, 0x75C));
            func_001B79C0(0x2657);
            M2C_FIELD(temp_v0, u32 *, 0x734) = (u32) (M2C_FIELD(temp_v0, u32 *, 0x734) + 1);
        }
        break;
    case 2:
        func_0013E948((s32) temp_v0, (s128) 0, 1);
        if (func_0013ED88((s32) temp_v0) != 0) {
            M2C_FIELD(temp_v0, s32 *, 0x758) = 1;
            func_002812C0(M2C_FIELD((void *)D_004EECD0, s128 *, 0), func_0013E678((s32) temp_v0), vec_with_y((s128) 0, 1.0f), 3.0f);
            if (M2C_FIELD(temp_v0, s32 *, 0x760) == 0) {
                M2C_FIELD(temp_v0, s32 *, 0x760) = 1;
                if (M2C_FIELD(temp_v0, s32 *, 0x73C) == 0) {
                    func_001B79C0(0x2658);
                } else {
                    func_001B79C0(0x2651);
                }
            }
        }
        if (func_0013ED70((s32) temp_v0) == 0) {
            M2C_FIELD(temp_v0, u32 *, 0x734) = (u32) (M2C_FIELD(temp_v0, u32 *, 0x734) + 1);
        }
        break;
    case 3:
        func_0013E930((s32) temp_v0);
        temp_v0_3 = temp_v0 + 0x748;
        temp_v1_2 = M2C_FIELD(temp_v0_3, s32 *, 0)--;
        if (temp_v1_2 <= 0) {
            M2C_FIELD(temp_v0, u32 *, 0x734) = (u32) (M2C_FIELD(temp_v0, u32 *, 0x734) + 1);
            break;
        }
        break;
    case 4:
        func_001DAC60(arg0);
        break;
    }
    func_0013E588((s32) temp_v0);
    return 0;
}
