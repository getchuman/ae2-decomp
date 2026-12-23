#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
s32 func_001DA650(s128);
void func_00393F20(s32, s32, s32, s32, ...);
extern s32 D_0053479C;
extern M2C_UNK D_00535118[];
extern M2C_UNK D_00535120[];
extern M2C_UNK D_00535128[];
extern s32 D_00536570;
extern s32 D_00536574;

void func_001E12F0(void) {
    void *tab;
    u8 sp[0x20];
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s1;
    void *temp_s0;
    temp_v0 = D_00536574 + 1;
    D_00536574 = temp_v0;
    if (temp_v0 != 1) {
        goto block_9;
    }
    D_00536570 = func_001A3868(0x88, (s32) (void *)D_00535118, D_0053479C);
    for (var_s1 = 0; var_s1 < 0x10; var_s1++) {
        temp_s0 = D_00536570 + (var_s1 * 8);
        M2C_FIELD(sp, s128 *, 0x0) = 0;
        func_00393F20((s32) sp, 0x10, (s32) (void *)D_00535120, var_s1);
        temp_v0_3 = func_001DA650(M2C_FIELD(sp, s128 *, 0x0));
        M2C_FIELD(temp_s0, s32 *, 0) = temp_v0_3;
        if (temp_v0_3 == 0) {
            goto block_5;
        }
        M2C_FIELD(temp_s0, s32 *, 4) = 0;
        goto block_7;
    block_5:
        M2C_FIELD(sp, s128 *, 0x10) = 0;
        func_00393F20((s32) (sp + 0x10), 0x10, (s32) (void *)D_00535128, var_s1);
        temp_v0_4 = func_001DA650(M2C_FIELD(sp, s128 *, 0x10));
        M2C_FIELD(temp_s0, s32 *, 0) = temp_v0_4;
        if (temp_v0_4 == 0) {
            goto block_8;
        }
        M2C_FIELD(temp_s0, s32 *, 4) = 1;
    block_7:
    }
block_8:
    tab = D_00536570;
    M2C_FIELD(tab, s32 *, 0x84) = -1;
    M2C_FIELD(tab, s32 *, 0x80) = var_s1;
block_9:
    return;
}
