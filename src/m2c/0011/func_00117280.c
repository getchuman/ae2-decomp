#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"

s32 func_001168D8(s32);
s32 func_00116930(s32, s32);
s32 func_001171E0(s32);
s32 func_00117230(s32);
void func_001FEE88(s32, s32);
void func_001FEE98(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6A40[];

void func_00117280(s32 arg0, s32 arg1) {
    u8 sp[0x100];
    s32 temp_v0;

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    temp_v0 = func_001FEEB8(arg0, (s32) (void *)D_004E6A40, (s32) sp, (s32) func_001168D8, (s32) func_00116930, 0);
    func_001FEE88(temp_v0, (s32) func_001171E0);
    func_001FEE98(temp_v0, (s32) func_00117230);
}

void func_00100210(s32, s128, s32, s32);
s32 func_001DABD0(s128, s128, s128, s128);
void func_001E0D18(s32, s32);
s32 func_001E32C0(s32);
void func_001E32C8(s32, s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32);
s32 func_001FE688(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00207D60(s32);
s128 func_00207D78(s32);

extern ScriptValue D_004E69B0;
extern s128 D_004E6A50, D_004E6A60, D_004E6A70;

s32 func_00117340(s32 arg0, s32 arg1) {
    s128 first, second;
    s128 temp_s1_2;
    s128 temp_v0_2;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s7;
    s32 temp_v0;

loop_1:
    temp_v0 = func_001FEE50(arg0);
    temp_s7 = func_001FE688(temp_v0);
    temp_s4 = func_001FEE58(arg0);
    temp_s1 = func_001FEE60(arg0);
    temp_s3 = func_001FE678(temp_v0);
    temp_s5 = func_001FE660(temp_v0);
    if (temp_s1 == 0) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100210(arg0, D_004E6A50, 0, 0);
            temp_s1_2 = func_00207D60(temp_s3);
            temp_v0_2 = func_00207D78(temp_s3);
            first = D_004E6A60;
            second = D_004E6A70;
            script_begin();
            script_push(first);
            script_push(second);
            M2C_FIELD(temp_s4, s32 *, 0) = func_001DABD0(0, D_004E69B0.q, temp_s1_2, temp_v0_2);
            script_end();
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) != 0) {
            goto block_13;
        }
        func_001FEE68(arg0, 1);
        goto loop_1;
    }
    if (temp_s1 == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_00117280(arg0, M2C_FIELD(temp_s4, s32 *, 0));
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 2);
            goto loop_1;
        }
    block_13:
        func_001E0D18(temp_s7, 4);
        if (func_001E32C0(temp_s5) & 8) {
            func_001E32C8(temp_s5, 8);
        }
        return 1;
    }
    return 3;
}
