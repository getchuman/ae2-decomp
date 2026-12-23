#include "common.h"
#include "m2c_macros.h"

s32 func_001A31F8(s32, s32);
s32 func_001A3868(s32, s32, s32);
extern s32 D_0053479C;
extern M2C_UNK D_00534FD0[];
extern M2C_UNK D_00534FD8[];
extern s32 D_0053653C;
extern s32 D_00536540;
extern s32 D_00536544;
extern s32 D_00536548;

void func_001DA9A0(void) {
    s32 temp_v0;
    s32 var_a1;
    void *temp_v0_2;

    D_00536540 = func_001A3868(0x5000, (s32) (void *)D_00534FD0, D_0053479C);
    var_a1 = 0;
    D_0053653C = func_001A31F8(0x30000, (s32) (void *)D_00534FD8);
    D_00536544 = 0;
    D_00536548 = D_00536540;
    do {
        temp_v0 = 5 * var_a1;
        var_a1 += 1;
        temp_v0_2 = (temp_v0 << 5) + D_00536540;
        M2C_FIELD(temp_v0_2, s32 *, 0x98) = (s32) (temp_v0_2 + 0xA0);
    } while (var_a1 < 0x7F);
    M2C_FIELD((D_00536540 + (var_a1 * 0xA0)), s32 *, 0x98) = 0;
}
