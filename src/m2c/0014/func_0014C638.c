#include "common.h"
#include "m2c_macros.h"

void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D50(s32, s128, s32, s32, f32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
void func_00139768(s32);
s32 func_0013D1D8(s32);
s32 func_0013D1E0(s32);
s32 func_0014DE58(s128);
void func_0014E258(s32, s32);
s32 func_0014F500(s32);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);

void func_0014C638(s32 arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0x;

    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    if (M2C_FIELD(arg1, s32 *, 8) < 3) {
        if (func_0014F500(arg1) != 0) {
            M2C_FIELD(arg1, s32 *, 8) = 6;
        }
        if ((M2C_FIELD(arg1, s32 *, 8) < 3) && (func_0013D1E0(temp_s1) != 0)) {
            temp_v0 = func_0013D1D8(temp_s1);
            if ((temp_v0 != 3) && (temp_v0 != 9) && (temp_v0 != 4) && (temp_v0 != 0xA)) {
                func_0017CA68(arg1 + 4, 5);
                return;
            }
            M2C_FIELD(arg1, s32 *, 8) = 6;
            goto block_12;
        }
        goto block_12;
    }
block_12:
    func_00139768(temp_s1);
    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    switch (temp_v1) {
    case 0:
        func_0014E258(arg1, 0);
        func_00137CD0(temp_s1, M2C_FIELD(arg1, s128 *, 0x340), 1);
        var_v0 = M2C_FIELD(arg1, s32 *, 8) + 1;
        M2C_FIELD(arg1, s32 *, 8) = var_v0;
        break;
    case 1:
        if (func_00137DE8(temp_s1) == 0) {
            func_00137CD0(temp_s1, M2C_FIELD(arg1, s128 *, 0x350), -1);
            M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0x84);
            var_v0x = M2C_FIELD(arg1, s32 *, 8) + 1;
            M2C_FIELD(arg1, s32 *, 8) = var_v0x;
            break;
        }
        break;
    case 2:
        temp_v0_2 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = temp_v0_2;
        if (temp_v0_2 <= 0) {
            func_00137CF8(temp_s1, M2C_FIELD(arg1, s128 *, 0x360), 1, 0xA);
            var_v0 = M2C_FIELD(arg1, s32 *, 8) + 1;
            M2C_FIELD(arg1, s32 *, 8) = var_v0;
            break;
        }
        break;
    case 3:
        if (func_00137DE8(temp_s1) == 0) {
            func_00137D50(temp_s1, M2C_FIELD(arg1, s128 *, 0x2D0), 1, 0xA, 1.8f);
            func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x3C4));
            var_v0 = M2C_FIELD(arg1, s32 *, 8) + 1;
            M2C_FIELD(arg1, s32 *, 8) = var_v0;
            break;
        }
        break;
    case 4:
        if (func_00137E30(temp_s1, 0x4C) != 0) {
            func_0014E258(arg1, 1);
        }
        if (func_00137DE8(temp_s1) == 0) {
            var_v0 = M2C_FIELD(arg1, s32 *, 8) + 1;
            M2C_FIELD(arg1, s32 *, 8) = var_v0;
            break;
        }
        break;
    case 5:
        func_0017CA68(arg1 + 4, 2);
        break;
    case 6:
        func_00137CF8(temp_s1, M2C_FIELD(arg1, s128 *, 0x390), 1, 0xA);
        func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x404));
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x460));
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        break;
    case 7:
        if (func_00137DE8(temp_s1) == 0) {
            var_v0 = 3;
            M2C_FIELD(arg1, s32 *, 8) = var_v0;
            break;
        }
        break;
    }
    if ((M2C_FIELD(arg1, s32 *, 0x470) != 2) && (func_0014DE58(func_0017C778()) != 0)) {
        func_0017CA68(arg1 + 4, 3);
        M2C_FIELD(arg1, s32 *, 0x5DC) = (s32) M2C_FIELD(arg1, s32 *, 0xB4);
    }
}
