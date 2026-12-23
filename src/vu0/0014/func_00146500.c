#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00137AE0(s32, s32);
void func_00137DC8(s32, s32);
s32 func_00137DF0(s32);
s32 func_00137E30(s32, s32);
f32 func_00138500(s32, s128);
s128 func_00138B18(s32, s128);
s32 func_00138ED0(s32);
void func_00138FA8(s32, s32);
void func_001398A8(s32, s128, s32, f32);
void func_00139A10(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_0013CFE0(s32);
void func_0013D278(s32, s32);
void func_001482C8(s32, s128, s32, f32);
s128 func_00148C88(s32);
void func_001490C0(s32, s32);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s32 func_001B7A08(s32, s32, s32);
s32 func_002812C0(s128, s128, s128, f32);
s128 func_002C3370(void);
extern M2C_UNK D_003B2B10[];
extern M2C_UNK D_004EE9E0[];
extern M2C_UNK D_004EE9F0[];
extern M2C_UNK D_004EEA00[];

void func_00146500(s32 arg0, s32 arg1) {
    f32 temp_f20;
    s128 temp_s0;
    s128 temp_s0_2;
    s128 temp_s0_3;
    s32 temp_s1;
    s32 var_a1;
    s32 var_v0;
    u32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        temp_s0 = func_00148C88(arg1);
        func_00139A10(temp_s1, 20.0f, 2.4f);
        temp_f20 = func_00138500(temp_s1, temp_s0);
        func_001398A8(temp_s1, temp_s0, 1, temp_f20 / func_00139A80(temp_s1));
        func_00138FA8(temp_s1, 0);
        func_001482C8(temp_s1, M2C_FIELD(arg1, s128 *, 0x210), 1, M2C_FIELD(arg1, f32 *, 0x2D4));
        func_00137DC8(temp_s1, 0x29);
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x384));
        temp_s0_2 = func_002C3370();
        temp_s0_3 = vec_normalize(vec_sub(temp_s0_2, func_00138B18(temp_s1, M2C_FIELD((void *)D_004EE9E0, s128 *, 0))));
        func_002812C0(M2C_FIELD((void *)D_004EE9F0, s128 *, 0), func_00138B18(temp_s1, M2C_FIELD((void *)D_004EEA00, s128 *, 0)), temp_s0_3, 1.0f);
        var_a1 = 0x1E;
        func_001490C0(arg1, var_a1);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
    default:
        return;
    case 1:
        if (func_00137DF0(temp_s1) != 0) {
            func_0013D278(temp_s1, 0x78);
            func_001490C0(arg1, 0x2D);
            func_001B7A08(M2C_FIELD(arg1, s32 *, 0x38C), 0xFFE, 0xFFE);
        }
        if (func_00137E30(temp_s1, 0x46) != 0) {
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 2:
        if (func_0013CFE0(temp_s1) != 0) {
            func_0017CA68(arg1 + 4, 6);
            return;
        } else {
            func_00137AE0(temp_s1, M2C_FIELD(((*(s32 *)((void *)D_003B2B10 + (random_below(4) * 4)) * 4) + arg1), s32 *, 0x2F0));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        case 3:
            if (func_00137E30(temp_s1, 0x78) != 0) {
                var_a1 = 0x2D;
                func_001490C0(arg1, var_a1);
                M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
                return;
            }
            break;
        case 4:
            if (func_00137E30(temp_s1, 0x96) != 0) {
                func_001B7A08(M2C_FIELD(arg1, s32 *, 0x380), 0x3FF, 0x3FF);
            }
            if (func_00137E30(temp_s1, 0xB4) != 0) {
                func_001B7A08(M2C_FIELD(arg1, s32 *, 0x380), 0x3FF, 0x3FF);
            }
            if (func_00137E30(temp_s1, 0xD2) != 0) {
                func_001B7A08(M2C_FIELD(arg1, s32 *, 0x380), 0x3FF, 0x3FF);
            }
            if (func_00137E30(temp_s1, 0x104) != 0) {
                if (M2C_FIELD(arg1, s32 *, 0x560) == 0 && func_00138ED0(temp_s1) >= 0x3C) {
                    M2C_FIELD(arg1, s32 *, 0x3C4) = 1;
                } else {
                    M2C_FIELD(arg1, s32 *, 0x3C4) = 2;
                }
                func_0017CA68(arg1 + 4, 4);
            }
            break;
        }
    }
}
