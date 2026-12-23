#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001377D8(s32, s128);
void func_00137CD0(s32, s128, s32);
s32 func_00137DE8(s32);
void func_00138AE8(s32, f32);
s128 func_00138B18(s32, s128);
void func_00138F90(s32);
void func_00138FA0(s32);
void func_0013B3F8(s32);
s128 func_0013B438(s32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
void func_0013D5E8(s32);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_002C3A38(s32);
extern s32 D_003B20E4[];
extern M2C_UNK D_004F0960[];
extern M2C_UNK D_004F0970[];
extern M2C_UNK D_004F0980[];

void func_00155010(s32 arg0, s32 arg1) {
    s32 temp_s2;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_v1;
    u32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    temp_s2 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        func_0013B3F8(temp_s2);
        func_0013B4C0(temp_s2, 3);
        func_0013B5F0(temp_s2, M2C_FIELD(arg1, f32 *, 0x14));
        func_0013B5E8(temp_s2, M2C_FIELD(arg1, f32 *, 0x10));
        func_002C3A38(1);
        var_v1 = 0x78;
        M2C_FIELD(arg1, s32 *, 0xC) = var_v1;
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
    default:
        return;
    case 1:
        if (((u32) M2C_FIELD(&D_003B20A0, u32 *, 0x44) % (u32) (random_below(0xF) + 1)) == 0) {
            func_002812C0(M2C_FIELD((void *)D_004F0970, s128 *, 0), vec_add(vec_set((random_unit() * 20.0f) - 10.0f, (random_unit() * 20.0f) - 10.0f, (random_unit() * 20.0f) - 10.0f, 0.0f), func_00138B18(temp_s2, M2C_FIELD((void *)D_004F0960, s128 *, 0))), vec_with_y((s128) 0, 1.0f), random_unit() + 0.4f);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x424));
        }
        temp_v0_2 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = temp_v0_2;
        if (temp_v0_2 <= 0) {
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 2:
        func_001377D8(temp_s2, M2C_FIELD((void *)D_004F0980, s128 *, 0));
        func_00137CD0(temp_s2, M2C_FIELD(arg1, s128 *, 0x1B0), 1);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 3:
        if (func_00137DE8(temp_s2) == 0) {
            var_v1 = 0x3C;
            M2C_FIELD(arg1, s32 *, 0xC) = var_v1;
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 4:
        if (D_003B20E4[0] & 2) {
            func_00138FA0(temp_s2);
        } else {
            func_00138F90(temp_s2);
        }
        temp_v0_3 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = temp_v0_3;
        if (temp_v0_3 <= 0) {
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 5:
        func_00138FA0(temp_s2);
        func_00138AE8(temp_s2, 0.0f);
        func_0013D5E8(temp_s2);
        var_v1 = 0x1E;
        M2C_FIELD(arg1, s32 *, 0xC) = var_v1;
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 6:
        temp_v0_4 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = temp_v0_4;
        if (temp_v0_4 <= 0) {
            func_002C3A38(0);
            func_0013B438(temp_s2);
            func_0017CA68(arg1 + 4, 0xC);
            return;
        }
        break;
    }
}
