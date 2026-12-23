#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00137AE0(s32, s32);
s16 func_00137C10(s32);
void func_00137D50(s32, s128, s32, s32, f32);
s32 func_00137DE8(s32);
u16 func_00137E30(s32, s32);
s32 func_00138ED8(s32, s32);
s8 func_00139350(s32, s32);
void func_00168A90(s64);
s32 func_00168B00(s32);
void func_00169628(s32);
void func_0017CA68(s32, u8);
s128 func_001B79C0(void *);

void func_00165E60(s64 arg0, s32 arg1) {
    s32 value5;
    u32 value4;
    u32 value3;
    u8 value2;
    s32 value1;
    s32 temp_a0_2;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    u32 temp_a0;
    u32 var_v0;

    temp_a0 = M2C_FIELD(arg1, u32 *, 8);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_a0) {
    case 0:
        func_001B79C0((M2C_FIELD(arg1, u32 *, 0x3CC)));
        if (func_00168B00(arg1) != 0) {
            var_v0 = 1 + M2C_FIELD(arg1, u32 *, 8);
            M2C_FIELD(arg1, s32 *, 8) = var_v0;
        } else {
            var_v0 = 3;
            M2C_FIELD(arg1, s32 *, 8) = var_v0;
        }
        M2C_FIELD(arg1, s32 *, 0xC) = 0x3C;
        return;
    case 1:
        temp_v0 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, u32 *, 0xC) = temp_v0;
        if (temp_v0 <= 0) {
            M2C_FIELD(arg1, u32 *, 8) = (temp_a0 + 1);
            return;
        }
    default:
        return;
    case 2:
        M2C_FIELD(arg1, s32 *, 0xB38) = 1;
        if (func_00138ED8(temp_s1, 0x14) != 0) {
            func_0017CA68(arg1 + 4, 4);
            return;
        } else {
            value4 = M2C_FIELD(arg1, u32 *, 8);
            value3 = value4;
            M2C_FIELD(arg1, u32 *, 8) = (1 + value3);
        }
        return;
    case 3:
        temp_v0_2 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = temp_v0_2;
        if (0 >= temp_v0_2) {
            temp_a0_2 = random_below(4);
            M2C_FIELD(arg1, s32 *, 0xBF0) = temp_a0_2;
            func_00137D50(temp_s1, M2C_FIELD(((temp_a0_2 * 0x10) + arg1), s128 *, 0x2A0), 1, 0xA, M2C_FIELD(arg1, f32 *, 0x360));
            func_00139350(temp_s1, 1);
            func_00137C10(temp_s1);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3B8));
            value5 = M2C_FIELD(arg1, s32 *, 8);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (value5 + 1);
            return;
        } else {
            break;
        }
    case 4:
        if (func_00137E30(temp_s1, 0x14) != 0) {
            func_00137AE0(temp_s1, M2C_FIELD(((M2C_FIELD(arg1, s32 *, 0xBF0) * 4) + arg1), s32 *, 0x384));
        }
        func_00169628(arg1);
        if (func_00137E30(temp_s1, 0xAE) != 0) {
            func_00168A90(arg1);
        }
        if (0 == func_00137DE8(temp_s1)) {
            func_0017CA68((arg1 + 4), 0);
            break;
        } else {
            break;
        }
    }
}
