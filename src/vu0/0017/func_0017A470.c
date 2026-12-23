#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void func_0013E238(s32, s32, s128, s128, s32);
void func_0013E848(s32, s128);
void func_0013E860(s32, f32);
void func_0013EBE8(s32, s128, s128, f32);
void func_0017CA68(s32, s32);
s32 func_0017D268(s128);
void func_0017D368(s32);
s128 func_0019F128(s128);
s32 func_001DA910(s32, s32);
void func_001DAC18(s32);
extern s128 D_004F6A80;
extern s128 D_004F6A90;
extern s128 D_004F6AA0;
extern s128 D_004F6AB0;
extern s128 D_004F6AC0;
extern s128 D_004F6AD0;
extern s128 D_004F6AE0;
extern s128 D_004F6AF0;
extern s128 D_004F6B00;
extern s128 D_004F6B10;
extern s128 D_004F6B20;
extern s128 D_004F6B30;

s128 func_0017A470(s32 arg0, s128 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    void *temp_a0;

    temp_s1 = func_001DA910(arg0, 0xE020);
    temp_a0 = low_word(script_arg(0));
    if (temp_a0 != NULL) {
        M2C_FIELD(temp_s1, s64 *, 0x740) = (s64) M2C_FIELD(temp_a0, s64 *, 0);
        M2C_FIELD(temp_s1, s64 *, 0x748) = (s64) M2C_FIELD(temp_a0, s64 *, 8);
        M2C_FIELD(temp_s1, s64 *, 0x750) = (s64) M2C_FIELD(temp_a0, s64 *, 0x10);
        M2C_FIELD(temp_s1, s64 *, 0x758) = (s64) M2C_FIELD(temp_a0, s64 *, 0x18);
    }
    temp_s0 = func_0017D268(D_004F6A80);
    M2C_FIELD(temp_s1, f32 *, 0x760) = low_float(func_0019F128(D_004F6A90));
    M2C_FIELD(temp_s1, f32 *, 0x764) = low_float((func_0019F128(D_004F6AA0)));
    M2C_FIELD(temp_s1, f32 *, 0x768) = low_float((func_0019F128(D_004F6AB0)));
    M2C_FIELD(temp_s1, f32 *, 0x76C) = low_float((func_0019F128(D_004F6AC0)));
    M2C_FIELD(temp_s1, s32 *, 0x770) = low_word(func_0019F128(D_004F6AD0));
    M2C_FIELD(temp_s1, f32 *, 0x774) = low_float((func_0019F128(D_004F6AE0)));
    M2C_FIELD(temp_s1, f32 *, 0x778) = low_float((func_0019F128(D_004F6AF0)));
    M2C_FIELD(temp_s1, s32 *, 0x77C) = low_word(func_0019F128(D_004F6B00));
    func_0017D368(temp_s0);
    func_0013E238(temp_s1, arg0, D_004F6B10, D_004F6B20, 0);
    func_0013E848(temp_s1, vec_with_y((s128) 0, 1.0f));
    func_0013E860(temp_s1, M2C_FIELD(temp_s1, f32 *, 0x760));
    func_0013EBE8(temp_s1, D_004F6B30, (s128) 0, 2.0f);
    M2C_FIELD(temp_s1, s32 *, 0xE010) = 0;
    func_0017CA68(temp_s1 + 0x730, 0);
    func_001DAC18(arg0);
    return 0;
}
