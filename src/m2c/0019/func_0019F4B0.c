#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
extern M2C_UNK D_00534718[];
extern s32 D_0053479C;
extern s32 D_005363A8;
extern s32 D_005363AC;

void func_0019F4B0(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_v1;

    temp_v0 = func_001A3868(0x1C80, (s32) (void *)D_00534718, D_0053479C);
    var_a0 = 0x1E;
    D_005363A8 = temp_v0;
    var_v1 = temp_v0;
    do {
        temp_v0_2 = var_v1 + 0xE4;
        var_a0 -= 1;
        M2C_MEMBER(var_v1, s32 *, 0xE0) = temp_v0_2;
        var_v1 = temp_v0_2;
    } while (var_a0 >= 0);
    M2C_MEMBER(D_005363A8, s32 *, 0x1C7C) = 0;
    D_005363AC = D_005363A8;
}
