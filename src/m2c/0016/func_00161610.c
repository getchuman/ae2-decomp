#include "common.h"
#include "m2c_macros.h"

s128 func_00138B18(s32, s128);
void func_001C4BB8(s32, s128, s128);
extern s128 D_004F2D00[];
extern s128 D_004F2D10[];
extern s128 D_004F2D20[];
extern s128 D_004F2D30[];

void func_00161610(s32 arg0) {
    s128 temp_s0;
    s128 temp_s0_2;
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = M2C_FIELD(arg0, s32 *, 0);
    if (M2C_FIELD(arg0, s32 *, 0x818) != -1) {
        temp_s0 = func_00138B18(temp_s2, D_004F2D00[0]);
        func_001C4BB8(M2C_FIELD(arg0, s32 *, 0x818), temp_s0, func_00138B18(temp_s2, D_004F2D10[0]));
        temp_s1 = M2C_FIELD(arg0, s32 *, 0x81C);
        temp_s0_2 = func_00138B18(temp_s2, D_004F2D20[0]);
        func_001C4BB8(temp_s1, temp_s0_2, func_00138B18(temp_s2, D_004F2D30[0]));
    }
}
