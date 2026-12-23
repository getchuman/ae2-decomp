#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(s32, s32);
void func_001B7AF0(s32);
void func_00280FA0(s32);
s32 func_0028EC20(s32);
extern s32 D_0053479C;

void func_002C48E8(s32 arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x5DC);
    if (temp_a0 >= 0) {
        func_001B7AF0(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x5DC) = -1;
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x5E0);
    if (temp_a0_2 >= 0) {
        func_001B7AF0(temp_a0_2);
        M2C_FIELD(arg0, s32 *, 0x5E0) = -1;
    }
    temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x510);
    if (temp_a0_3 != 0) {
        func_00280FA0(temp_a0_3);
        M2C_FIELD(arg0, s32 *, 0x510) = 0;
    }
    temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x514);
    if (temp_a0_4 != 0) {
        func_00280FA0(temp_a0_4);
        M2C_FIELD(arg0, s32 *, 0x514) = 0;
    }
    func_0028EC20(7);
    func_0028EC20(8);
    func_0028EC20(9);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    if (temp_a0_5 != 0) {
        func_001A3BC0(temp_a0_5, D_0053479C);
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
}
