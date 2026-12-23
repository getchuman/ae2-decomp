#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00137AE0(s32, s32);
s32 func_00137DE8(s32);
s128 func_001383B8(s32);
s128 func_001383C0(s32);
f32 func_00138500(s32, s128);
s32 func_001385D0(s32, f32);
void func_00139580(s32, f32);
void func_001398A8(s32, s128, s32, f32);
void func_00139A10(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139A98(s32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
void func_0013CD50(s32, s128, s128, f32, f32, f32, f32);
s32 func_0013CE50(s32);
s32 func_0013D1E0(s32);
void func_001482C8(s32, s128, s32, f32);
s128 func_00148A20(void);
void func_001490C0(s32, s32);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s32 func_001C8260(s128, s32);
s32 func_00281290(s128, s128);
extern M2C_UNK D_004EEB20[];
extern M2C_UNK D_004EEB30[];
extern M2C_UNK D_004EEB40[];

void func_001478C0(s32 arg0) {
    s32 pick_;
    f32 temp_f12;
    f32 temp_f20;
    s128 temp_s2;
    s32 temp_s1;
    s32 var_a0;
    u32 temp_v1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    temp_s2 = func_00148A20();
    if (func_0013D1E0(temp_s1) != 0) {
        func_001B79C0(M2C_FIELD(arg0, s32 *, 0x388));
    }
    temp_v1 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_v1) {
    case 0:
        func_00139A10(temp_s1, M2C_FIELD(arg0, f32 *, 0x84), M2C_FIELD(arg0, f32 *, 0x88));
        temp_f20 = func_00138500(temp_s1, temp_s2);
        func_001398A8(temp_s1, temp_s2, 0, temp_f20 / (func_00139A80(temp_s1) * 0.5f));
        func_00281290(M2C_FIELD((void *)D_004EEB20, s128 *, 0), func_001383B8(temp_s1));
        if (random_below(2) != 0) {
            pick_ = 0x304;
        } else {
            pick_ = 0x30C;
        }
        func_00137AE0(temp_s1, M2C_FIELD((arg0 + pick_), s32 *, 0));
        var_a0 = M2C_FIELD(arg0, s32 *, 0x36C);
        func_001B79C0(var_a0);
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        return;
    case 1:
        func_00139580(temp_s1, M2C_FIELD(arg0, f32 *, 0xB8));
        func_0013A7F0(temp_s1, func_001383C0(temp_s1), M2C_FIELD(arg0, f32 *, 0x70));
        if (func_00137DE8(temp_s1) == 0) {
            func_0013B4C0(temp_s1, 5);
            func_0013B5E8(temp_s1, M2C_FIELD(arg0, f32 *, 0x34));
            func_0013B5F0(temp_s1, M2C_FIELD(arg0, f32 *, 0x38));
        }
        if (func_00139A98(temp_s1) != 0) {
            func_001482C8(temp_s1, M2C_FIELD(arg0, s128 *, 0x220), 1, M2C_FIELD(arg0, f32 *, 0x2D8));
            M2C_FIELD(arg0, f32 *, 0x3D0) = 0.0f;
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            func_00137AE0(temp_s1, M2C_FIELD(arg0, s32 *, 0x2F4));
            return;
        }
    default:
        return;
    case 2:
        temp_f12 = M2C_FIELD(arg0, f32 *, 0x3D0) + M2C_FIELD(arg0, f32 *, 0x74);
        M2C_FIELD(arg0, f32 *, 0x3D0) = temp_f12;
        if (func_001385D0(temp_s1, temp_f12) != 0) {
            func_001490C0(arg0, 0x1E);
            func_001B79C0(M2C_FIELD(arg0, s32 *, 0x370));
            func_001C8260(M2C_FIELD((void *)D_004EEB30, s128 *, 0), 0);
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
            return;
        }
        break;
    case 3:
        func_0013CD50(temp_s1, M2C_FIELD((void *)D_004EEB40, s128 *, 0), func_001383B8(temp_s1), M2C_FIELD(arg0, f32 *, 0x8C), 14.4f, M2C_FIELD(arg0, f32 *, 0x90), M2C_FIELD(arg0, f32 *, 0x94));
        var_a0 = M2C_FIELD(arg0, s32 *, 0x390);
        func_001B79C0(var_a0);
        M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(arg0, u32 *, 8) + 1);
        return;
    case 4:
        if (func_0013CE50(temp_s1) == 0) {
            func_0017CA68(arg0 + 4, 1);
            func_0013B4C0(temp_s1, 4);
            func_0013B5F0(temp_s1, M2C_FIELD(arg0, f32 *, 0x30));
            func_0013B5E8(temp_s1, M2C_FIELD(arg0, f32 *, 0x2C));
            return;
        }
        break;
    }
}
