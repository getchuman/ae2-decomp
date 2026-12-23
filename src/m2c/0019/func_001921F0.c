#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
extern M2C_UNK D_004F9700[];
extern s32 D_0053479C;
extern s32 D_0053634C;
extern s32 D_00536350;
extern void *D_00536354;

void func_001921F0(void) {
    s32 value1;
    void *base_D_004F9700;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_v1;
    void *temp_v0_3;

    base_D_004F9700 = D_004F9700;
    value1 = (s32) base_D_004F9700;
    temp_v0 = func_001A3868(0x600, value1, D_0053479C);
    D_0053634C = temp_v0;
    D_00536350 = temp_v0;
    var_v1 = temp_v0;
    for (var_a0 = 0; var_a0 < 31; var_a0++) {
        temp_v0_2 = var_v1 + 0x30;
        M2C_FIELD(var_v1, u32 *, 0x28) = temp_v0_2;
        var_v1 = temp_v0_2;
    }
    temp_v0_3 = 0x5D0 + D_0053634C;
    M2C_FIELD(temp_v0_3, s32 *, 0x28) = 0;
    D_00536354 = temp_v0_3;
}
