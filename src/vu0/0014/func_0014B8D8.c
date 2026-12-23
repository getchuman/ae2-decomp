#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00137AE0(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D50(s32, s128, s32, s32, f32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
void func_00138470(s32, s128);
void func_00139768(s32);
s32 func_001397C8(s32, s128, f32);
void func_001398A8(s32, s128, s32, f32);
s32 func_00139998(s32);
void func_0014DEA0(s32);
s32 func_0014E040(s32);
void func_0014E258(s32, s32);
void func_0014EC68(s32, s32);
void func_0017CA68(s32, s32);
void func_00192E70(s32);
s128 func_001B79C0(s32);
void func_00272058(f32, f32, f32, s32);

void func_0014B8D8(s32 arg0, s32 arg1) {
    s128 temp_v0_2;
    s32 temp_s1;
    s32 temp_v1;
    void *temp_v0;

    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    if (M2C_FIELD(arg1, s32 *, 8) >= 3) {
        if (func_0014E040(arg1) != 0) {
            func_00192E70(0);
        }
    }
    switch ((u32) M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        if (M2C_FIELD(arg1, s32 *, 0x46C) == 0) {
            func_00137CF8(temp_s1, M2C_FIELD(arg1, s128 *, 0x290), 5, 0xA);
            func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x3DC));
        } else {
            func_00137CF8(temp_s1, M2C_FIELD(arg1, s128 *, 0x2D0), 1, 0xA);
            func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x3C4));
        }
        M2C_FIELD(arg1, s32 *, 0xC) = 0x40;
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    case 1:
        func_00139768(temp_s1);
        if (!(M2C_FIELD(arg1, s32 *, 0xC) & 3)) {
            func_00272058(0.6f, 14.0f, 0.0f, 0x14);
        }
        if (M2C_FIELD(arg1, s32 *, 0xC) == 0xA) {
            func_0014EC68(arg1, 1);
        }
        if (M2C_FIELD(arg1, s32 *, 0xC)-- > 0) {
            break;
        }
        {
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
            return;
        }
    default:
        return;
    case 2:
        func_0014DEA0(arg1);
        func_00192E70(0x64);
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x428));
        if (M2C_FIELD(arg1, s32 *, 0x46C) == 1) {
            func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x3C8));
        }
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    case 3:
        if (func_00137DE8(temp_s1) == 0) {
            if (M2C_FIELD(arg1, s32 *, 0x46C) == 0) {
                func_00137CF8(temp_s1, M2C_FIELD(arg1, s128 *, 0x270), -1, 0xA);
            }
            func_0014EC68(arg1, 0);
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
            return;
        }
        break;
    case 4:
        func_001398A8(temp_s1, M2C_FIELD(arg1, s128 *, 0x5C0), 0, M2C_FIELD(arg1, f32 *, 0x60));
        temp_v0_2 = (s128) 0;
        func_00138470(temp_s1, vec_with_z(temp_v0_2, 1.0f));
        if (M2C_FIELD(arg1, s32 *, 0x46C) != 1) {
            M2C_FIELD(arg1, s32 *, 8) = 7;
            return;
        }
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    case 5:
        if (func_00139998(temp_s1) == 0) {
            func_00137D50(temp_s1, M2C_FIELD(arg1, s128 *, 0x2D0), 1, 0xA, 1.8f);
            func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x3C4));
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
            return;
        }
        break;
    case 6:
        func_001397C8(temp_s1, (s128) 0, 4.0f);
        if (func_00137E30(temp_s1, 0x4C) != 0) {
            func_0014E258(arg1, 1);
        }
        if (func_00137DE8(temp_s1) == 0) {
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
            return;
        }
        break;
    case 7:
        if (func_00139998(temp_s1) == 0) {
            func_0017CA68(arg1 + 4, 2);
            return;
        }
        break;
    }
}
