#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(s32, s32);
void func_002013C8(s32);
void func_00201460(s32);
extern s32 D_0053479C;

void func_002014B8(s32 arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;

    temp_a0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_a0 != 0) {
        func_00201460(temp_a0);
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_a0_2 != 0) {
        func_00201460(temp_a0_2);
    }
    temp_a0_3 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_a0_3 != 0) {
        func_002013C8(temp_a0_3);
    }
    temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_a0_4 != 0) {
        func_002013C8(temp_a0_4);
    }
    temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_a0_5 != 0) {
        func_001A3BC0(temp_a0_5, D_0053479C);
    }
    M2C_FIELD(arg0, s32 *, 0) = -1;
}
