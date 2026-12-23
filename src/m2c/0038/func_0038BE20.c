#include "common.h"
#include "m2c_macros.h"

void func_0038B6D8(s32, s32);
s32 func_0038B7B0(s8);
void func_0038BC48(s32, s32, s32);
s128 func_0038C130(s32, u8);

void func_0038BE20(u32 arg0, s32 arg1, s32 arg2) {
    s32 value3;
    s32 value6;
    s32 value5;
    s32 value4;
    s32 *temp_s0_2;
    s32 value1;
    s32 value2;
    s32 temp_a2;
    s32 temp_s0;

    value3 = M2C_FIELD(arg0, s32 *, 0x14);
    value4 = value3;
    temp_s0 = value4;
    if (0 == arg1) {
        func_0038BC48(arg0, arg2, 1);
        func_0038C130(temp_s0, 0x1E);
        return;
    }
    func_0038B6D8(temp_s0, arg2);
    value1 = M2C_FIELD(temp_s0, s32 *, 0x10);
    value5 = M2C_FIELD(temp_s0, void **, 0);
    temp_s0_2 = (M2C_FIELD(value5, s32 *, 0x18) + (value1 * 4)) - 4;
    temp_a2 = *temp_s0_2 & 0x3F;
    if ((temp_a2 - 0x20) < 0xBU) {
        *temp_s0_2 = (*temp_s0_2 & ~0x3F) | func_0038B7B0(temp_a2);
    } else {
        func_0038C130(temp_s0, 0x1F);
    }
    value6 = M2C_FIELD(arg2, s32 *, 8);
    value2 = value6;
    M2C_FIELD(arg2, s32 *, 8) = (M2C_FIELD(arg2, s32 *, 4));
    M2C_FIELD(arg2, u32 *, 4) = (s32) (value2);
}
