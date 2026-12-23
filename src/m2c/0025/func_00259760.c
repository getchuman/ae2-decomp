#include "common.h"
#include "m2c_macros.h"

void func_00192E70(s32);
void func_0024DC18(s32, s32);
void func_00259580(s32, s32, s32, f32, f32);
void func_00259750(s32, s32);
extern M2C_UNK D_0048D5D0[];
extern M2C_UNK D_0048E580[];

void func_00259760(s32 arg0, s32 arg1) {
    s8 *var_a0;
    s8 *var_s1;
    u32 var_s2;
    switch (arg1) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        func_00259580(arg0 + 0x3C, (s32) (void *)D_0048D5D0, 7, 30.0f, 50.0f);
        var_a0 = (void *)D_0048E580;
        for (var_s2 = 0; var_s2 < 0x20U; var_s2++) {
            var_a0 = ((s32) (D_0048E580) + var_s2 * 0x1b00);
            func_0024DC18((s32) var_a0, 0);
        }
        break;
    case 6:
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        func_00192E70(0x1E);
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        break;
    case 3:
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        break;
    }
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_00259750(arg0, 0x64);
}
