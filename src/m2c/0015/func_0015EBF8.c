#include "common.h"
#include "m2c_macros.h"

void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137DC8(s32, s32);
s32 func_00137DE8(s32);
s32 func_00137DF0(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
s32 func_001385D0(s32, f32);
s128 func_00138B18(s32, s128);
void func_00139548(s32, f32);
void func_00139768(s32);
void func_001398D0(s32, s128, s32, f32);
void func_001399C8(s32, f32, f32);
void func_00139A10(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139A98(s32);
s32 func_00139AB0(s32);
void func_00139AE0(s32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
void func_0013CD50(s32, s128, s128, f32, f32, f32, f32);
void func_00160F60(s32);
void func_001610C0(s32, f32, f32, f32);
void func_00161238(s32);
void func_00161808(s32);
s32 func_001618D8(s32);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
void func_00272058(s32, f32, f32, f32);
s32 func_00281290(s128, s128);
extern M2C_UNK D_004F28D0[];
extern M2C_UNK D_004F28E0[];
extern M2C_UNK D_004F28F0[];
extern M2C_UNK D_004F2900[];
extern M2C_UNK D_004F2910[];
extern M2C_UNK D_004F2920[];
extern M2C_UNK D_004F2930[];

void func_0015EBF8(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_v0;
    u32 temp_v1;
    void *temp_a1;

    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    temp_s0 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        temp_a1 = arg1 + 0xC;
        temp_v0 = M2C_FIELD(temp_a1, s32 *, 0)++;
        if (temp_v0 >= M2C_FIELD(arg1, s32 *, 0x88)) {
            M2C_FIELD(arg1, u32 *, 8)++;
        }
        break;
    case 1:
        func_00139768(temp_s0);
        func_00137CD0(temp_s0, M2C_FIELD(arg1, s128 *, 0x380), 1);
        func_00281290(M2C_FIELD((void *)D_004F28D0, s128 *, 0), func_00138B18(temp_s0, M2C_FIELD((void *)D_004F28E0, s128 *, 0)));
        func_00137AE0(temp_s0, M2C_FIELD(arg1, s32 *, 0x634));
        M2C_FIELD(arg1, u32 *, 8)++;
        break;
    case 2:
        if (func_00137DE8(temp_s0) == 0) {
            M2C_FIELD(arg1, u32 *, 8)++;
        break;
        }
        break;
    case 3:
        func_0013B5F0(temp_s0, M2C_FIELD(arg1, f32 *, 0x178));
        func_0013B5E8(temp_s0, M2C_FIELD(arg1, f32 *, 0x174));
        func_00137CD0(temp_s0, M2C_FIELD(arg1, s128 *, 0x3B0), 1);
        func_001610C0(arg1, 4.0f, 40.0f, 40.0f);
        M2C_FIELD(arg1, u32 *, 8)++;
        break;
    case 4:
        if (func_00137E30(temp_s0, 0x14) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x678));
        }
        if (func_00137E30(temp_s0, 0x30) != 0) {
            func_00139A10(temp_s0, M2C_FIELD(arg1, f32 *, 0x8C), M2C_FIELD(arg1, f32 *, 0x90));
            func_00160F60(arg1);
            func_001398D0(temp_s0, M2C_FIELD(arg1, s128 *, 0x770), 1, func_00139A80(temp_s0) * 0.5f);
            func_00281290(M2C_FIELD((void *)D_004F28F0, s128 *, 0), func_001383B8(temp_s0));
            func_00137AE0(temp_s0, M2C_FIELD(arg1, s32 *, 0x600));
            M2C_FIELD(arg1, u32 *, 8)++;
        break;
        }
        break;
    case 5:
        if (func_00139A98(temp_s0) != 0) {
            func_00139AE0(temp_s0);
            func_00137CD0(temp_s0, M2C_FIELD(arg1, s128 *, 0x390), 1);
            func_00137DC8(temp_s0, 0xF);
            M2C_FIELD(arg1, u32 *, 8)++;
        break;
        }
        break;
    case 6:
        if (func_00137DF0(temp_s0) != 0) {
            func_00137AE0(temp_s0, M2C_FIELD(arg1, s32 *, 0x5E4));
            func_001610C0(arg1, 4.0f, 40.0f, 160.0f);
            M2C_FIELD(arg1, u32 *, 8)++;
        break;
        }
        break;
    case 7:
        if ((func_001618D8(arg1) == 0) && (func_0013A7F0(temp_s0, func_00138B18(temp_s0, M2C_FIELD((void *)D_004F2900, s128 *, 0)), M2C_FIELD(arg1, f32 *, 0x98)) != 0)) {
            M2C_FIELD(arg1, s32 *, 0x70C) = 1;
        }
        if (func_001385D0(temp_s0, M2C_FIELD(arg1, f32 *, 0x94)) != 0) {
            func_001399C8(temp_s0, M2C_FIELD(arg1, f32 *, 0x84), M2C_FIELD(arg1, f32 *, 0x7C));
            func_00272058(0x1E, 0.99999995f, 12.0f, 0.0f);
            func_00281290(M2C_FIELD((void *)D_004F2910, s128 *, 0), func_001383B8(temp_s0));
            func_00161808(1);
            func_001610C0(arg1, 4.0f, 40.0f, 60.0f);
            M2C_FIELD(arg1, u32 *, 8)++;
        break;
        }
        break;
    case 8:
        if (func_001618D8(arg1) == 0) {
            func_0013CD50(temp_s0, M2C_FIELD((void *)D_004F2920, s128 *, 0), func_001383B8(temp_s0), M2C_FIELD(arg1, f32 *, 0xA0), 12.9999991f, M2C_FIELD(arg1, f32 *, 0x9C), M2C_FIELD(arg1, f32 *, 0xA4));
        } else {
            func_00281290(M2C_FIELD((void *)D_004F2930, s128 *, 0), func_001383B8(temp_s0));
        }
        M2C_FIELD(arg1, u32 *, 8)++;
        break;
    case 9:
        func_00139548(temp_s0, M2C_FIELD(arg1, f32 *, 0x18));
        if (func_00139AB0(temp_s0) == 0) {
            func_00137CD0(temp_s0, M2C_FIELD(arg1, s128 *, 0x3A0), 1);
            M2C_FIELD(arg1, u32 *, 8)++;
        break;
        }
        break;
    case 10:
        if (func_00137DE8(temp_s0) == 0) {
            func_00161238(arg1);
            func_001610C0(arg1, 1.0f, 20.0f, 20.0f);
            func_0017CA68(arg1 + 4, 1);
            return;
        }
        break;
    }
}
