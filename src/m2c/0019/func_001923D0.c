#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
extern M2C_UNK D_00534610[];
extern s32 D_0053479C;
extern s32 D_00536358;
extern s32 D_0053635C;
extern s32 D_00536360;

s32 func_001923D0(void) {
    s32 value1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_v1;

    value1 = (s32) (void *)D_00534610;
    temp_v0 = func_001A3868(0x800, value1, D_0053479C);
    D_0053635C = 0;
    D_00536358 = temp_v0;
    D_00536360 = temp_v0;
    var_a0 = 0x3E;
    var_v1 = temp_v0;
loop_1:
    temp_v0_2 = var_v1 + 0x20;
    var_a0 -= 1;
    M2C_FIELD(var_v1, s32 *, 0x1C) = temp_v0_2;
    var_v1 = temp_v0_2;
    if (0 <= var_a0) {
        goto loop_1;
    }
    M2C_FIELD(temp_v0_2, s32 *, 0x1C) = 0;
    return;
}
