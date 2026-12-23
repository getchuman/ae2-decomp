#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
extern s32 D_0053479C;
extern M2C_UNK D_005351B8[];
extern M2C_UNK D_005351C0[];
extern s32 D_00536618;
extern s32 D_0053661C;
extern s32 D_00536620;
extern s32 D_00536624;

void func_00207750(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_v1;
    s32 var_v1_2;

    temp_v0 = func_001A3868(0x6600, (s32) (void *)D_005351B8, D_0053479C);
    var_a0 = 0x1E;
    D_00536618 = temp_v0;
    D_0053661C = temp_v0;
    var_v1 = temp_v0;
    do {
        temp_v0_2 = var_v1 + 0x330;
        var_a0 -= 1;
        M2C_MEMBER(var_v1, s32 *, 0x32C) = temp_v0_2;
        var_v1 = temp_v0_2;
    } while (var_a0 >= 0);
    M2C_MEMBER(D_00536618, s32 *, 0x65FC) = 0;
    temp_v0_3 = func_001A3868(0x6000, (s32) (void *)D_005351C0, D_0053479C);
    var_a0_2 = 0xFE;
    D_00536620 = temp_v0_3;
    D_00536624 = temp_v0_3;
    var_v1_2 = temp_v0_3;
    do {
        temp_v0_4 = var_v1_2 + 0x60;
        var_a0_2 -= 1;
        M2C_MEMBER(var_v1_2, s32 *, 0x50) = temp_v0_4;
        var_v1_2 = temp_v0_4;
    } while (var_a0_2 >= 0);
    M2C_MEMBER(D_00536620, s32 *, 0x5FF0) = 0;
}
