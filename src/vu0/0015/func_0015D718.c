#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00137938(s32);
void func_00137998(s32);
void func_00137AE0(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void func_00137C10(s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
f32 func_00138518(s32);
s32 func_001385B0(s32, s128);
s128 func_00138B18(s32, s128);
s32 func_00138F50(s32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_0013D1E0(s32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D440(s32, s128, s128, s128, f32);
void func_0013D548(s32, s128);
s32 func_00160C00(s128);
void func_001610C0(s32, f32, f32, f32);
void func_00161238(s32);
void func_001614F0(s32);
void func_00161610(s32);
void func_001616E0(s32);
void func_00161790(s32, s32);
s32 func_001618D8(s32);
s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s32 func_00281290(s128, s128);
extern s128 D_004F2590;
extern s128 D_004F25A0;
extern s128 D_004F25B0;
extern s128 D_004F25C0;
extern s128 D_004F25D0;
extern s128 D_004F25E0;
extern s128 D_004F25F0;
extern s128 D_004F2600;
extern s128 D_004F2610;
extern s128 D_004F2620;
extern s128 D_004F2630;
extern s128 D_004F2640;
extern s128 D_004F2650;

void func_0015D718(s32 arg0, s32 arg1) {
    f32 var_f1;
    s128 temp_s0;
    s128 temp_s0_2;
    s128 temp_v0_2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    u32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    temp_s2 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        func_00137CF8(temp_s2, M2C_FIELD(arg1, s128 *, 0x560), 1, 0xA);
        M2C_FIELD(arg1, s128 *, 0x800) = (s128) 0;
        M2C_FIELD(arg1, s32 *, 0x814) = 0;
        func_00281290(D_004F2590, func_00138B18(temp_s2, D_004F25A0));
        func_0013B4C0(temp_s2, 0);
        func_0013B5F0(temp_s2, M2C_FIELD(arg1, f32 *, 0x198));
        func_0013B5E8(temp_s2, M2C_FIELD(arg1, f32 *, 0x194));
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0x134);
        func_00137AE0(temp_s2, M2C_FIELD(arg1, s32 *, 0x5FC));
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
    default:
        break;
    case 1:
        if (func_00137DE8(temp_s2) == 0) {
            func_00137CD0(temp_s2, M2C_FIELD(arg1, s128 *, 0x570), -1);
            func_001614F0(arg1);
            func_001610C0(arg1, 4.0f, 20.0f, 90.0f);
            func_0013D420(temp_s2, D_004F25B0, D_004F25C0, D_004F25D0);
            func_00137AE0(temp_s2, M2C_FIELD(arg1, s32 *, 0x658));
            func_00137B50(temp_s2, M2C_FIELD(arg1, s32 *, 0x69C), (s128) 0, 100.0f);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            break;
        }
        break;
    case 2:
        temp_s0 = func_001383B8(temp_s2);
        temp_s0_2 = vec_scale(func_0017C3B0(temp_s0, func_0017C778()), M2C_FIELD(arg1, f32 *, 0x148));
        temp_v0 = func_00138F50(temp_s2);
        if (temp_v0 != 1) {
            if (temp_v0 < 2) {
                var_f1 = M2C_FIELD(arg1, f32 *, 0x13C);
            } else if (temp_v0 != 2) {
                var_f1 = M2C_FIELD(arg1, f32 *, 0x13C);
            } else {
                var_f1 = M2C_FIELD(arg1, f32 *, 0x144);
            }
        } else {
            var_f1 = M2C_FIELD(arg1, f32 *, 0x140);
        }
        temp_v0_2 = vec_add(M2C_FIELD(arg1, s128 *, 0x800), temp_s0_2);
        M2C_FIELD(arg1, s128 *, 0x800) = temp_v0_2;
        if (var_f1 < vec_x(vec_length(temp_v0_2))) {
            M2C_FIELD(arg1, s128 *, 0x800) = vec_scale(vec_normalize(M2C_FIELD(arg1, s128 *, 0x800)), var_f1);
        }
        if (func_001385B0(temp_s2, M2C_FIELD(arg1, s128 *, 0x800)) != 0) {
            M2C_FIELD(arg1, s128 *, 0x800) = vec_scale(M2C_FIELD(arg1, s128 *, 0x800), -1.0f);
            func_00161790(func_00160C00(func_001383B8(temp_s2)), 1);
        }
        func_00161610(arg1);
        if ((func_001618D8(arg1) == 0) && (func_0013A7F0(temp_s2, func_00138B18(temp_s2, D_004F25E0), M2C_FIELD(arg1, f32 *, 0x150)) != 0)) {
            M2C_FIELD(arg1, s32 *, 0x70C) = 1;
            func_00281290(D_004F25F0, vec_add(func_0017C778(), vec_set(0.0f, 13.9999991f, 0.0f, 1.0f)));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        }
        if (M2C_FIELD(arg1, f32 *, 0x14C) < func_00138518(temp_s2)) {
            temp_v0_3 = M2C_FIELD(arg1, s32 *, 0x814) + 1;
            M2C_FIELD(arg1, s32 *, 0x814) = temp_v0_3;
            if (temp_v0_3 >= M2C_FIELD(arg1, s32 *, 0x138)) {
                M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            }
        } else {
            M2C_FIELD(arg1, s32 *, 0x814) = 0;
        }
        temp_v0_4 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = temp_v0_4;
        if ((temp_v0_4 <= 0) && (func_00137E30(temp_s2, 0x15) != 0)) {
            func_00137CD0(temp_s2, M2C_FIELD(arg1, s128 *, 0x590), 1);
            func_0013D548(temp_s2, D_004F2600);
            func_001610C0(arg1, 2.0f, 40.0f, 40.0f);
            M2C_FIELD(arg1, u32 *, 8) = 4U;
        }
        break;
    case 3:
        func_00137CD0(temp_s2, M2C_FIELD(arg1, s128 *, 0x580), 1);
        func_001610C0(arg1, 1.0f, 20.0f, 20.0f);
        func_0013D548(temp_s2, D_004F2610);
        func_001616E0(arg1);
        func_00137C10(temp_s2);
        M2C_FIELD(arg1, u32 *, 8) = 6U;
        break;
    case 4:
        if (func_00137DE8(temp_s2) == 0) {
            func_00137CD0(temp_s2, M2C_FIELD(arg1, s128 *, 0x5A0), 1);
            func_0013D440(temp_s2, D_004F2620, D_004F2630, D_004F2640, 2.0f);
            func_001616E0(arg1);
            func_00137938(temp_s2);
            func_00137B50(temp_s2, M2C_FIELD(arg1, s32 *, 0x68C), (s128) 0, 100.0f);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            break;
        }
        break;
    case 5:
        if (func_0013D1E0(temp_s2) != 0) {
            func_0017CA68(arg1 + 4, 9);
        } else if (func_00137DE8(temp_s2) == 0) {
            func_00137C10(temp_s2);
            func_0013D548(temp_s2, D_004F2650);
            func_00137998(temp_s2);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            break;
        }
        break;
    case 6:
        if (func_00137DE8(temp_s2) == 0) {
            func_00161238(arg1);
            func_001610C0(arg1, 1.0f, 20.0f, 20.0f);
            func_0017CA68(arg1 + 4, 1);
        }
        break;
    }
}
