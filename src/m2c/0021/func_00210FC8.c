#include "common.h"
#include "m2c_macros.h"

s128 func_0020F0F8(s32, s32);
void func_00213C60(s32, void *);
s32 func_00216718(s32, s32, s32);
s32 func_00216810(s32);
void func_00216850(s32);
void func_00223480(s32, ...);
void func_0024A138(s32);
extern M2C_UNK D_005139F0[];

void func_00210FC8(u32 arg0) {
    s32 value2;
    s32 value1;
    u8 sp[0x10];
    s32 temp_a2;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0xC);
    switch (temp_v1) {
    case 0x64:
        temp_a2 = M2C_FIELD(arg0, s32 *, 0x1F0);
        value1 = M2C_FIELD((arg0 + (temp_a2 * 4)), s32 *, 0xF0);
        func_00216718((s32) sp, value1, temp_a2);
        M2C_FIELD(arg0, s64 *, 0x110) = M2C_FIELD(sp, s128 *, 0x0);
        M2C_FIELD(arg0, s64 *, 0x118) = M2C_FIELD(sp, s128 *, 0x8);
        func_0020F0F8(arg0, 0x67);
        return;
    case 0x67:
        temp_s1 = arg0 + 0x110;
        if (func_00216810(temp_s1) == 1) {
            func_0020F0F8(arg0, 0x69);
            func_00216850(temp_s1);
            func_0024A138(temp_s1);
            return;
        }
        return;
    case 0x69:
        func_00223480((void *)D_005139F0);
        value2 = M2C_FIELD(arg0, s32 *, 0x1F0);
        temp_v0 = value2 + 1;
        M2C_FIELD(arg0, s32 *, 0x1F0) = temp_v0;
        if (temp_v0 < M2C_FIELD(arg0, s32 *, 0x1D0)) {
            func_00213C60(arg0, 0x2732);
            return;
        }
        func_00213C60(arg0, 0x2733);
        break;
    }
}
