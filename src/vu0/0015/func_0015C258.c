#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00137998(s32);
void func_00137AE0(s32, s32);
void func_00137C10(s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_00138468(s32);
s128 func_00138B18(s32, s128);
s32 func_00138ED0(s32);
void func_00139768(s32);
s32 func_0013CFE0(s32);
void func_0013D1E8(s32, s128, s32, s32);
s32 func_0013D290(s32);
void func_0013D548(s32, s128);
void func_001610C0(s32, f32, f32, f32);
void func_001616E0(s32);
void func_0017CA68(s32, s32);
s128 func_0017D058(s128);
s128 func_001B79C0(s32);
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
extern M2C_UNK D_004F23C0[];
extern M2C_UNK D_004F23D0[];
extern M2C_UNK D_004F23E0[];
extern M2C_UNK D_004F23F0[];
extern M2C_UNK D_004F2400[];
extern M2C_UNK D_004F2410[];

void func_0015C258(s32 arg0, s32 arg1) {
    s32 off;
    f32 var_f12;
    f32 var_f13;
    f32 var_f14;
    s128 temp_s0;
    s32 temp_s1;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        func_00139768(temp_s1);
        func_00137C10(temp_s1);
        func_0013D548(temp_s1, M2C_FIELD((void *)D_004F23C0, s128 *, 0));
        func_00137998(temp_s1);
        temp_s0 = func_00138B18(temp_s1, M2C_FIELD((void *)D_004F23E0, s128 *, 0));
        func_002812C0(M2C_FIELD((void *)D_004F23D0, s128 *, 0), temp_s0, func_00138468(temp_s1), 1.0f);
        func_001616E0(arg1);
        func_0013D548(temp_s1, M2C_FIELD((void *)D_004F23F0, s128 *, 0));
        if (func_0013CFE0(temp_s1) != 0) {
            func_0017CA68(arg1 + 4, 0xA);
            return;
        }
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    case 1:
        func_0013D1E8(temp_s1, M2C_FIELD(arg1, s128 *, 0x450), 0x12C, 0xA);
        off = (random_below(2) != 0) ? 0x650 : 0x654;
        func_00137AE0(temp_s1, M2C_FIELD((arg1 + off), s32 *, 0));
        func_001B79C0(0x171);
        var_f12 = 1.0f;
        var_f13 = 20.0f;
        var_f14 = 30.0f;
        func_001610C0(arg1, var_f12, var_f13, var_f14);
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    case 2:
        if (func_00137E30(temp_s1, 0x20) != 0) {
            func_00281290(M2C_FIELD((void *)D_004F2400, s128 *, 0), func_0017D058(func_00138B18(temp_s1, M2C_FIELD((void *)D_004F2410, s128 *, 0))));
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6C4));
        }
        if (func_00137E30(temp_s1, 0x6A) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B8));
        }
        if ((func_0013D290(temp_s1) == 0) && (func_00137DE8(temp_s1) == 0)) {
            func_00137CF8(temp_s1, M2C_FIELD(arg1, s128 *, 0x500), 1, 0xA);
            func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x660));
            var_f12 = 4.0f;
            var_f13 = 40.0f;
            var_f14 = 60.0f;
            func_001610C0(arg1, var_f12, var_f13, var_f14);
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
            return;
        }
        break;
    case 3:
        if (func_00137E30(temp_s1, 0x22) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B8));
        }
        if (func_00137E30(temp_s1, 0x40) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B8));
        }
        if (func_00137E30(temp_s1, 0x60) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B8));
        }
        if (func_00137DE8(temp_s1) == 0) {
            if (func_00138ED0(temp_s1) < 0x32) {
                if (M2C_FIELD(arg1, s32 *, 0x6F0) != 1) {
                    M2C_FIELD(arg1, s32 *, 0x6F0) = 1;
                }
            }
            M2C_FIELD(arg1, s32 *, 0x708) = 4;
            func_0017CA68(arg1 + 4, 8);
            func_001610C0(arg1, 1.0f, 20.0f, 20.0f);
            return;
        }
        break;
    }
}
