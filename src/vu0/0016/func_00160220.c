#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00137AE0(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void func_00137C10(s32);
void func_00137CD0(s32, s128, s32);
void func_00137D28(s32, s128, s32, f32);
void func_00137D80(s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s32 func_00137E88(s32, s128);
s128 func_001383B8(s32);
f32 func_00138500(s32, s128);
s128 func_00138B18(s32, s128);
s32 func_00139518(s32, f32);
void func_00139580(s32, f32);
void func_00139740(s32, s128);
void func_00139768(s32);
s32 func_001397C8(s32, s128, f32);
void func_001398A8(s32, s128, s32, f32);
s32 func_00139998(s32);
s128 func_001399B0(s32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_0013D1E0(s32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D548(s32, s128);
s32 func_00160A80(void);
void func_00160B98(s32, s32, s32);
s128 func_00160CC8(s32, f32);
s128 func_00160E60(s32);
void func_00160F60(s32);
void func_001610C0(s32, f32, f32, f32);
void func_00161238(s32);
void func_00161400(s32, s128, s32);
void func_001614F0(s32);
void func_00161610(s32);
void func_001616E0(s32);
void func_00161790(s32, s32);
s32 func_001618D8(s32);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s128 func_001C9B90(s128, s128, s128);
s32 func_00281290(s128, s128);
extern s32 D_003B20E4[];
extern M2C_UNK D_004F2C00[];
extern M2C_UNK D_004F2C10[];
extern M2C_UNK D_004F2C20[];
extern M2C_UNK D_004F2C30[];
extern M2C_UNK D_004F2C40[];
extern M2C_UNK D_004F2C50[];

void func_00160220(s32 arg0, s32 arg1) {
    u8 sp[0x20];
    f32 temp_f0;
    s128 var_v0;
    s32 temp_s1;
    s32 temp_v0;
    u32 temp_v1;

    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    if (M2C_FIELD(arg1, s32 *, 0x790) != 0) {
        if (M2C_FIELD(arg1, u32 *, 8) == 6) {
            if (!(D_003B20E4[0] & 3)) {
                func_00161400(arg1, vec_add(func_001383B8(temp_s1), vec_only_y((-5.0f))), 1);
            }
            goto block_5;
        }
        goto block_8;
    }
block_5:
    if ((M2C_FIELD(arg1, u32 *, 8) == 6) && (func_0013D1E0(temp_s1) != 0)) {
        func_0017CA68(arg1 + 4, 9);
        return;
    }
block_8:
    func_00161610(arg1);
    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    switch (temp_v1) {
    case 0:
        func_00139768(temp_s1);
        func_00137CD0(temp_s1, M2C_FIELD(arg1, s128 *, 0x280), 1);
        func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x640));
        M2C_FIELD(arg1, s32 *, 0x70C) = 0;
        func_0013B4C0(temp_s1, 0);
        func_0013B5F0(temp_s1, M2C_FIELD(arg1, f32 *, 0x178));
        func_0013B5E8(temp_s1, M2C_FIELD(arg1, f32 *, 0x174));
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 1:
        if (func_00137E30(temp_s1, 0x32) != 0) {
            func_0013D420(temp_s1, M2C_FIELD((void *)D_004F2C00, s128 *, 0), M2C_FIELD((void *)D_004F2C10, s128 *, 0), M2C_FIELD((void *)D_004F2C20, s128 *, 0));
            M2C_FIELD(arg1, s32 *, 0x820) = (s32) M2C_FIELD(arg1, s32 *, 0x158);
            M2C_FIELD(arg1, s32 *, 0x790) = 1;
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6A4));
            func_00137B50(temp_s1, M2C_FIELD(arg1, s32 *, 0x6AC), (s128) 0, 100.0f);
        }
        if (func_00137DE8(temp_s1) == 0) {
            M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0x154);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
    default:
        return;
    case 2:
        func_001610C0(arg1, 2.0f, 20.0f, 40.0f);
        func_00137CD0(temp_s1, M2C_FIELD(arg1, s128 *, 0x1F0), 1);
        if (M2C_FIELD(arg1, s32 *, 0xC) == M2C_FIELD(arg1, s32 *, 0x154)) {
            var_v0 = func_00160CC8(arg1, 150.0f);
        } else {
            var_v0 = func_00160E60(arg1);
        }
        M2C_FIELD(arg1, s128 *, 0x850) = var_v0;
        if ((func_00160A80() == 0) || (vec_is_zero(M2C_FIELD(arg1, s128 *, 0x850)) != 0)) {
            func_00160B98(random_below(4), (s32) sp, (s32) (sp + 0x10));
            M2C_FIELD(arg1, s128 *, 0x850) = func_001C9B90(*(s128 *)sp, *(s128 *)(sp + 0x10), func_001383B8(temp_s1));
        }
        func_00160F60(arg1);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 3:
        func_001397C8(temp_s1, M2C_FIELD(arg1, s128 *, 0x850), 4.0f);
        if (func_00137E30(temp_s1, 0x1E) != 0) {
            func_001610C0(arg1, 4.0f, 20.0f, 90.0f);
            func_001398A8(temp_s1, M2C_FIELD(arg1, s128 *, 0x850), 1, M2C_FIELD(arg1, f32 *, 0x1C));
            func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x64C));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 4:
        if (func_00137E30(temp_s1, 0xC) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B0));
        }
        if (func_00137E30(temp_s1, 0x1A) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B0));
        }
        if (func_00137DE8(temp_s1) == 0) {
            func_00137CD0(temp_s1, M2C_FIELD(arg1, s128 *, 0x200), -1);
        }
        if ((func_00138500(temp_s1, func_001399B0(temp_s1)) < 100.0f) && (func_00137E88(temp_s1, M2C_FIELD(arg1, s128 *, 0x250)) == 0)) {
            func_00137D28(temp_s1, M2C_FIELD(arg1, s128 *, 0x250), 1, 1.4f);
        }
        if (func_00139998(temp_s1) == 0) {
            func_00139740(temp_s1, M2C_FIELD(arg1, s128 *, 0x770));
            func_00139580(temp_s1, 180.0f);
            func_00161790(M2C_FIELD(arg1, s32 *, 0x840), 0);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x688));
            func_001610C0(arg1, 4.0f, 20.0f, 60.0f);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 5:
        if (func_00137DE8(temp_s1) == 0) {
            func_00139740(temp_s1, M2C_FIELD(arg1, s128 *, 0x770));
            func_00137CD0(temp_s1, M2C_FIELD(arg1, s128 *, 0x260), 1);
            M2C_FIELD(arg1, f32 *, 0x734) = (f32) M2C_FIELD(arg1, f32 *, 0x58);
            M2C_FIELD(arg1, s32 *, 0x738) = (s32) M2C_FIELD(arg1, s32 *, 0x60);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6CC));
            func_001614F0(arg1);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 6:
        if (func_00137E30(temp_s1, 0xC) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B0));
        }
        if (func_00137E30(temp_s1, 0x1C) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B0));
        }
        if (func_00137E30(temp_s1, 0x26) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B0));
        }
        if (func_00137E30(temp_s1, 0x36) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B0));
        }
        if (func_00137DE8(temp_s1) == 0) {
            func_00137CD0(temp_s1, M2C_FIELD(arg1, s128 *, 0x270), -1);
        }
        func_00139518(temp_s1, M2C_FIELD(arg1, f32 *, 0x734));
        M2C_FIELD(arg1, f32 *, 0x734) = (f32) (M2C_FIELD(arg1, f32 *, 0x734) - M2C_FIELD(arg1, f32 *, 0x5C));
        if ((func_001618D8(arg1) == 0) && (func_0013A7F0(temp_s1, func_00138B18(temp_s1, M2C_FIELD((void *)D_004F2C30, s128 *, 0)), M2C_FIELD(arg1, f32 *, 0x64)) != 0)) {
            M2C_FIELD(arg1, s32 *, 0x70C) = 1;
            func_00281290(M2C_FIELD((void *)D_004F2C40, s128 *, 0), vec_add(func_0017C778(), vec_set(0.0f, 13.9999991f, 0.0f, 1.0f)));
        }
        if (M2C_FIELD(arg1, f32 *, 0x734) <= 2.0f) {
            if (M2C_FIELD(arg1, s32 *, 0x70C) != 0) {
                func_00137D80(temp_s1);
                M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
                return;
            }
            temp_v0 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
            M2C_FIELD(arg1, s32 *, 0xC) = temp_v0;
            if (temp_v0 <= 0) {
                func_00137CD0(temp_s1, M2C_FIELD(arg1, s128 *, 0x290), 1);
                M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
                return;
            }
            if (!(temp_v0 & 1)) {
                func_00139580(temp_s1, -90.0f);
            }
            M2C_FIELD(arg1, u32 *, 8) = 2U;
            return;
        }
        break;
    case 7:
        func_00137C10(temp_s1);
        func_00139518(temp_s1, M2C_FIELD(arg1, f32 *, 0x734));
        temp_f0 = M2C_FIELD(arg1, f32 *, 0x734) - M2C_FIELD(arg1, f32 *, 0x5C);
        M2C_FIELD(arg1, f32 *, 0x734) = temp_f0;
        if (temp_f0 <= 0.0f) {
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        }
        func_001610C0(arg1, 1.0f, 20.0f, 20.0f);
        return;
    case 8:
        if (func_00137DE8(temp_s1) == 0) {
            func_00161238(arg1);
            func_001616E0(arg1);
            func_0013D548(temp_s1, M2C_FIELD((void *)D_004F2C50, s128 *, 0));
            M2C_FIELD(arg1, s32 *, 0x790) = 0;
            func_0017CA68(arg1 + 4, 1);
        }
        break;
    }
}
