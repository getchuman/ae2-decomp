#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D28(s32, s128, s32, f32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
s32 func_001385B0(s32, s128);
void func_00138FA8(s32, s32);
void func_00139768(s32);
s32 func_001397C8(s32, s128, f32);
void func_00139858(s32, s128, s32, f32);
s32 func_00139998(s32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D548(s32, s128);
void func_00178A18(s32);
void func_001791A0(s32, s32);
void func_001793F0(s32);
void func_001794E0(s32);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
void func_002C3A20(s32);
f32 func_00367A48(f32);
extern M2C_UNK D_004F67D0[];
extern M2C_UNK D_004F67E0[];
extern M2C_UNK D_004F67F0[];
extern M2C_UNK D_004F6800[];

void func_00177EB0(s32 arg0, s32 arg1) {
    s128 temp_v0;
    s32 temp_s1;
    s32 temp_v0_2;
    u32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        func_00137CF8(temp_s1, M2C_FIELD(arg1, s128 *, 0x130), 1, 0xA);
        func_001791A0(arg1, 0);
        func_001794E0(arg1);
        func_002C3A20(1);
        func_0013D420(temp_s1, M2C_FIELD((void *)D_004F67D0, s128 *, 0), M2C_FIELD((void *)D_004F67E0, s128 *, 0), M2C_FIELD((void *)D_004F67F0, s128 *, 0));
        func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x464));
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x4AC));
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 1:
        func_001397C8(temp_s1, func_0017C778(), 2.0f);
        if (func_00137DE8(temp_s1) == 0) {
            func_00137CD0(temp_s1, M2C_FIELD(arg1, s128 *, 0x140), M2C_FIELD(arg1, s32 *, 0x84));
            func_0013D548(temp_s1, M2C_FIELD((void *)D_004F6800, s128 *, 0));
            func_001793F0(arg1);
            func_002C3A20(0);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
    default:
        return;
    case 2:
        func_00139768(temp_s1);
        if (func_00137E30(temp_s1, 8) != 0) {
            func_00178A18(arg1);
        }
        if (func_00137DE8(temp_s1) == 0) {
            func_00137CD0(temp_s1, M2C_FIELD(arg1, s128 *, 0x150), 1);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        }
        if (func_00137E30(temp_s1, 0xA) != 0) {
            func_001791A0(arg1, 1);
        }
        if (func_00137E30(temp_s1, 0x2C) != 0) {
            func_001791A0(arg1, 0);
            return;
        }
        break;
    case 3:
        if (func_00137E30(temp_s1, 0x28) != 0) {
            func_001791A0(arg1, 3);
        }
        if (func_00137DE8(temp_s1) == 0) {
            func_00137D28(temp_s1, M2C_FIELD(arg1, s128 *, 0x160), -1, 0.5f);
            M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0x88);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            temp_v0 = func_001383B8(temp_s1);
            M2C_FIELD(arg1, s32 *, 0x5D0) = 0;
            M2C_FIELD(arg1, s128 *, 0x5C0) = temp_v0;
            M2C_FIELD(arg1, f32 *, 0x5D4) = 1.0f;
            return;
        }
        break;
    case 4:
        if (low_float(prot3w(func_001383B8(temp_s1))) >= 30.0f) {
            func_001385B0(temp_s1, pcpyld_0b(pextlw_a0(-0.4f)));
        }
        M2C_FIELD(arg1, f32 *, 0x5D4) = (f32) (M2C_FIELD(arg1, f32 *, 0x5D4) * 0.99f);
        func_001385B0(temp_s1, vec_with_x((s128) 0, func_00367A48((f32) M2C_FIELD(arg1, s32 *, 0x5D0) * 0.1f) * M2C_FIELD(arg1, f32 *, 0x5D4)));
        M2C_FIELD(arg1, s32 *, 0x5D0) = (s32) (M2C_FIELD(arg1, s32 *, 0x5D0) + 1);
        temp_v0_2 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = temp_v0_2;
        if (temp_v0_2 <= 0) {
            func_00137CF8(temp_s1, M2C_FIELD(arg1, s128 *, 0x170), 1, 0xA);
            func_00139858(temp_s1, M2C_FIELD(arg1, s128 *, 0x5C0), 0, 1.0f);
            func_00138FA8(temp_s1, 0);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 5:
        if (func_00139998(temp_s1) == 0) {
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 6:
        if (func_00137DE8(temp_s1) == 0) {
            func_001791A0(arg1, 0);
            func_0017CA68(arg1 + 4, 2);
            return;
        }
        break;
    }
}
