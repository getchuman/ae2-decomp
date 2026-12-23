#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00137AE0(s32, s32);
void func_00137C10(s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_00138468(s32);
s128 func_00138B18(s32, s128);
void func_00139768(s32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_0013CFE0(s32);
void func_0013D1E8(s32, s128, s32, s32);
s32 func_0013D290(s32);
void func_0013D548(s32, s128);
void func_0017CA68(s32, s32);
s32 func_002812C0(s128, s128, s128, f32);
extern M2C_UNK D_003B2218[];
extern M2C_UNK D_004EDEA0[];
extern M2C_UNK D_004EDEB0[];
extern M2C_UNK D_004EDEC0[];

void func_00141240(s32 arg0, s32 arg1) {
    s128 temp_s0;
    s32 temp_s1;
    s32 temp_v1;
    s32 var_v0;

    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        func_0013D548(temp_s1, M2C_FIELD((void *)D_004EDEA0, s128 *, 0));
        if (func_0013CFE0(temp_s1) != 0) {
            func_0017CA68(arg1 + 4, 0xA);
        } else {
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        }
        func_0013B4C0(temp_s1, 4);
        func_0013B5E8(temp_s1, M2C_FIELD(arg1, f32 *, 0x10));
        func_0013B5F0(temp_s1, M2C_FIELD(arg1, f32 *, 0x14));
        temp_s0 = func_00138B18(temp_s1, M2C_FIELD((void *)D_004EDEC0, s128 *, 0));
        func_002812C0(M2C_FIELD((void *)D_004EDEB0, s128 *, 0), temp_s0, func_00138468(temp_s1), 1.0f);
        func_00137C10(temp_s1);
        func_00137AE0(temp_s1, M2C_FIELD(((*(s32 *)((void *)D_003B2218 + (random_below(4) * 4)) * 4) + arg1), s32 *, 0x2D0));
        return;
    case 1:
        func_00139768(temp_s1);
        func_0013D1E8(temp_s1, M2C_FIELD(arg1, s128 *, 0x230), M2C_FIELD(arg1, s32 *, 0x54), 0xA);
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    case 2:
        if (func_00137E30(temp_s1, 0x14) != 0) {
            func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x330));
        }
        if ((func_0013D290(temp_s1) == 0) && (func_00137DE8(temp_s1) == 0)) {
            func_00137CF8(temp_s1, M2C_FIELD(arg1, s128 *, 0x240), 1, 0xA);
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
            return;
        }
        break;
    case 3:
        if (func_00137E30(temp_s1, 0x3C) != 0) {
            if (random_below(2) == 0) {
                var_v0 = (random_below(2) != 0) ? 0x2F0 : 0x2F8;
            } else {
                var_v0 = 0x328;
            }
            func_00137AE0(temp_s1, M2C_FIELD((arg1 + var_v0), s32 *, 0));
        }
        if (func_00137DE8(temp_s1) == 0) {
            func_0017CA68(arg1 + 4, 5);
            return;
        }
        break;
    }
}
