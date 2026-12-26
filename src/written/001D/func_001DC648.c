#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
#include "model_scale.h"

s32 func_001DA650(s128);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
void func_001DA8C0(s32, s32);
void func_00207C78(s32, s128, s32, s32);
s32 func_002083F0(s128);
void func_00208668(s32);
s32 func_00208750(s32, s128);
s32 func_00209468(s128, s128, s128, s128);
s32 func_003480D0(s128);
s32 func_003495C8(s32, f32);

extern s128 D_00510CA0;
extern s128 D_00510CB0;
extern s128 D_00510CC0;
extern s128 D_00510CD0;
extern s128 D_00510CE0;
extern s128 D_00510CF0;

void func_001DC648(s32 arg0, s32 arg1) {
    s128 temp_s0;
    s128 temp_s1;
    s128 first;
    s128 second;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;

    first = script_arg(0);
    second = script_arg(1);
    temp_s2 = low_word(script_arg(2));
    temp_s1 = func_001DA888(arg0);
    temp_s0 = func_001DA898(arg0);
    func_001DA8C0(arg0, 1);
    temp_v0 = func_00209468(D_00510CA0, temp_s1, temp_s0, D_00510CB0);
    M2C_FIELD(arg1, s32 *, 0) = temp_v0;
    M2C_FIELD(arg1, s32 *, 4) = func_00208750(temp_v0, D_00510CC0);
    func_00207C78(M2C_FIELD(arg1, s32 *, 0), D_00510CD0, 1, 0);
    set_model_scale(M2C_FIELD(arg1, s32 *, 0), 2.5f);
    M2C_FIELD(arg1, s32 *, 0x14) = func_002083F0(D_00510CE0);
    func_00208668(M2C_FIELD(arg1, s32 *, 0));
    func_003495C8(func_003480D0(D_00510CF0), 1500.0f);
    M2C_FIELD(arg1, s32 *, 8) = func_001DA650(first);
    temp_v0_2 = func_001DA650(second);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) (temp_s2 & 2);
    M2C_FIELD(arg1, s32 *, 0xC) = temp_v0_2;
}
