#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001377D8(s32, s128);
void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s128 func_001383B8(s32);
void func_00138448(s32, f32);
s128 func_00138468(s32);
void func_00138F70(s32);
void func_001399C8(s32, f32, f32);
void func_00139AE0(s32);
void func_0013B2E8(s32, s32, s128, f32, f32, f32);
void func_0013B4C0(s32, s32);
void func_0013B4E0(s32, s128);
void func_0013B4F8(s32, s128, f32);
void func_0013B578(s32, f32);
void func_0013B590(s32, f32);
void func_0013B598(s32, f32);
void func_0013B5E8(s32, f32);
void func_0013D548(s32, s128);
void func_0014E258(s32, s32);
void func_00192E70(s32);
s128 func_001B79C0(s32);
s32 func_00281290(s128, s128);
void func_002C3A20(s32);
extern M2C_UNK D_004EF4D0[];
extern M2C_UNK D_004EF4E0[];
extern M2C_UNK D_004EF4F0[];

void func_0014BBD8(s32 arg0, s32 arg1) {
    s32 pick_;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_s2;
    s32 temp_v0;
    s32 var_v1;
    u32 temp_a0;

    temp_s2 = M2C_MEMBER(arg1, s32 *, 0);
    if ((low_float(prot3w(func_001383B8(temp_s2))) < 97.0f) || (low_float(prot3w(func_001383B8(temp_s2))) > 120.0f)) {
        func_00139AE0(temp_s2);
        func_00138448(temp_s2, 97.0f);
    }
    temp_a0 = M2C_MEMBER(arg1, u32 *, 8);
    switch (temp_a0) {
    case 0:
        func_001377D8(temp_s2, M2C_MEMBER((void *)D_004EF4D0, s128 *, 0));
        func_0013D548(temp_s2, M2C_MEMBER((void *)D_004EF4E0, s128 *, 0));
        func_0014E258(arg1, 0);
        func_00137CF8(temp_s2, M2C_MEMBER(arg1, s128 *, 0x1A0), 1, 0xA);
        func_001399C8(temp_s2, 0.0f, -0.04f);
        func_0013B4C0(temp_s2, 2);
        func_0013B4E0(temp_s2, vec_add(func_001383B8(temp_s2), vec_set(0.0f, 10.0f, 0.0f, 0.0f)));
        func_0013B4F8(temp_s2, func_00138468(temp_s2), 100.0f);
        func_0013B578(temp_s2, 20.0f);
        func_0013B590(temp_s2, 0.04f);
        M2C_MEMBER(arg1, s32 *, 0x610) = 0;
        func_002C3A20(1);
        func_00192E70(0x64);
        var_v1 = 0x64;
        M2C_MEMBER(arg1, u32 *, 8) = (u32) (M2C_MEMBER(arg1, u32 *, 8) + 1);
        M2C_MEMBER(arg1, s32 *, 0xC) = var_v1;
    default:
        return;
    case 1:
        func_0013B5E8(temp_s2, 30.0f);
        func_00281290(M2C_MEMBER((void *)D_004EF4F0, s128 *, 0), func_001383B8(temp_s2));
        func_001B79C0(0x8A4);
        func_001B79C0(0x172);
        func_00137AE0(temp_s2, M2C_MEMBER(arg1, s32 *, 0x3F0));
        M2C_MEMBER(arg1, u32 *, 8) = (u32) (M2C_MEMBER(arg1, u32 *, 8) + 1);
        return;
    case 2:
        func_0013B598(temp_s2, 1.0f);
        temp_a0_2 = M2C_MEMBER(arg1, s32 *, 0xC) - 1;
        temp_a0_3 = (temp_a0_2 < 0) ? 0 : temp_a0_2;
        M2C_MEMBER(arg1, s32 *, 0xC) = temp_a0_3;
        func_00192E70(temp_a0_3);
        if (func_00137DE8(temp_s2) == 0) {
            var_v1 = 0x3C;
            M2C_MEMBER(arg1, u32 *, 8) = (u32) (M2C_MEMBER(arg1, u32 *, 8) + 1);
            M2C_MEMBER(arg1, s32 *, 0xC) = var_v1;
            return;
        }
        break;
    case 3:
        temp_v0 = M2C_MEMBER(arg1, s32 *, 0xC) - 1;
        M2C_MEMBER(arg1, s32 *, 0xC) = temp_v0;
        if (temp_v0 <= 0) {
            M2C_MEMBER(arg1, u32 *, 8) = (u32) (temp_a0 + 1);
        }
        break;
    case 4:
        func_00138F70(temp_s2);
        func_00137CD0(temp_s2, M2C_MEMBER(arg1, s128 *, 0x1D0), 1);
        func_002C3A20(0);
        func_00192E70(0);
        M2C_MEMBER(arg1, s32 *, 0x610) = 1;
        func_0013B2E8(temp_s2, 1, (s128) 0, 0.0f, M2C_MEMBER(arg1, f32 *, 0x10), M2C_MEMBER(arg1, f32 *, 0x14));
        M2C_MEMBER(arg1, f32 *, 0x614) = (f32) M2C_MEMBER(arg1, f32 *, 0x18);
        M2C_MEMBER(arg1, f32 *, 0x618) = (f32) M2C_MEMBER(arg1, f32 *, 0x1C);
        M2C_MEMBER(arg1, u32 *, 8) = (u32) (M2C_MEMBER(arg1, u32 *, 8) + 1);
        break;
    case 5:
        if (func_00137DE8(temp_s2) == 0) {
            func_00137CD0(temp_s2, M2C_MEMBER(((random_below(2) * 0x10) + arg1), s128 *, 0x1B0), 1);
        }
        if (((u32) M2C_MEMBER(&D_003B20A0, u32 *, 0x44) % 120U) == 0) {
            if (random_below(2) != 0) {
                pick_ = 0x3F8;
            } else {
                pick_ = 0x3FC;
            }
            func_00137AE0(temp_s2, M2C_MEMBER((arg1 + pick_), s32 *, 0));
            return;
        }
        break;
    }
}
