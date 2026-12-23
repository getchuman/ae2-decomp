#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void func_0013E238(s32, s32, s128, s128, s32);
s128 func_0013E678(s32);
void func_0013E848(s32, s128);
void func_0013E860(s32, f32);
void func_0013EBE8(s32, s128, s128, f32);
void func_0017CA68(s32, s32);
s32 func_0017D268(s128);
void func_0017D368(s32);
s128 func_0019F128(s128);
s32 func_001DA910(s32, s32);
void func_001DAC18(s32);
s32 func_00281290(s128, s128);
extern s128 D_004F6BB0;
extern s128 D_004F6BC0;
extern s128 D_004F6BD0;
extern s128 D_004F6BE0;
extern s128 D_004F6BF0;
extern s128 D_004F6C00;
extern s128 D_004F6C10;
extern s128 D_004F6C20;
extern s128 D_004F6C30;
extern s128 D_004F6C40;
extern s128 D_004F6C50;
extern s128 D_004F6C60;

s128 func_0017ADF8(s32 arg0, s128 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    void *temp_v0;

    temp_s1 = func_001DA910(arg0, 0x770);
    temp_v0 = low_word(script_arg(0));
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_s1, s32 *, 0x73C) = (s32) M2C_FIELD(temp_v0, s32 *, 0);
    }
    temp_s0 = func_0017D268(D_004F6BB0);
    M2C_FIELD(temp_s1, f32 *, 0x740) = low_float((func_0019F128(D_004F6BC0)));
    M2C_FIELD(temp_s1, f32 *, 0x744) = low_float(func_0019F128(D_004F6BD0));
    M2C_FIELD(temp_s1, f32 *, 0x748) = low_float((func_0019F128(D_004F6BE0)));
    M2C_FIELD(temp_s1, f32 *, 0x74C) = low_float((func_0019F128(D_004F6BF0)));
    M2C_FIELD(temp_s1, f32 *, 0x750) = low_float((func_0019F128(D_004F6C00)));
    M2C_FIELD(temp_s1, f32 *, 0x754) = low_float((func_0019F128(D_004F6C10)));
    M2C_FIELD(temp_s1, s32 *, 0x758) = low_word(func_0019F128(D_004F6C20));
    func_0017D368(temp_s0);
    M2C_FIELD(temp_s1, f32 *, 0x75C) = (f32) M2C_FIELD(temp_s1, f32 *, 0x744);
    M2C_FIELD(temp_s1, f32 *, 0x760) = (f32) 2.8f;
    func_0017CA68(temp_s1 + 0x730, 0);
    func_0013E238(temp_s1, arg0, D_004F6C30, D_004F6C40, 0);
    func_0013E848(temp_s1, vec_with_y((s128) 0, 1.0f));
    func_0013E860(temp_s1, M2C_FIELD(temp_s1, f32 *, 0x744));
    func_0013EBE8(temp_s1, D_004F6C50, (s128) 0, M2C_FIELD(temp_s1, f32 *, 0x760));
    func_00281290(D_004F6C60, func_0013E678(temp_s1));
    func_001DAC18(arg0);
    return 0;
}
