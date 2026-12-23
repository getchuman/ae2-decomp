#include "common.h"
#include "m2c_macros.h"

void func_00137AE0(s32, s32);
void func_00137D28(s32, s128, s32, f32);
void func_00137D50(s32, s128, s32, s32, f32);
void func_00137D80(s32);
s32 func_00137DE8(s32);
s32 func_00137E70(s32);
void func_0013E168(s32, s32);
void func_00169580(s32);
void func_0017CA68(s32, s32);
void func_0017ECF0(void);
s128 func_001B79C0(s32);
void func_002C3A20(s32);

void func_001669E8(s32 arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_v0;
    u32 temp_a0;

    temp_a0 = M2C_FIELD(arg1, u32 *, 8);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_a0) {
    case 0:
        M2C_FIELD(arg1, u32 *, 8) = (u32) (temp_a0 + 1);
        return;
    case 1:
        func_00137D50(temp_s1, M2C_FIELD(arg1, s128 *, 0x140), 1, 0xA, M2C_FIELD(arg1, f32 *, 0x308));
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3B8));
        func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x374));
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0x80);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 2:
        if (func_00137DE8(temp_s1) == 0) {
            func_00137D80(temp_s1);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
    default:
        return;
    case 3:
        func_00137D28(temp_s1, M2C_FIELD(arg1, s128 *, 0x150), 1, M2C_FIELD(arg1, f32 *, 0x30C));
        M2C_FIELD(arg1, s32 *, 0xBEC) = 1;
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3DC));
        func_00169580(arg1);
        func_0017ECF0();
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 4:
        temp_v0 = func_00137E70(temp_s1);
        if ((temp_v0 >= 0x1E) && ((M2C_FIELD(arg1, s32 *, 0x84) + 0x1E) >= temp_v0) && (M2C_FIELD(arg1, s32 *, 0xB3C) != 0)) {
            func_0013E168(arg1 + 0xB20, M2C_FIELD(arg1, s32 *, 0x88));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        }
        if (func_00137DE8(temp_s1) == 0) {
            func_002C3A20(0);
            if (M2C_FIELD(arg1, s32 *, 0xB34) > 0) {
                func_00137D28(temp_s1, M2C_FIELD(arg1, s128 *, 0x160), 1, M2C_FIELD(arg1, f32 *, 0x310));
                if (M2C_FIELD(arg1, s32 *, 0xB34) > 0) {
                    M2C_FIELD(arg1, s32 *, 0xB30) = 5;
                    func_0017CA68(arg1 + 4, 2);
                    return;
                }
            }
            M2C_FIELD(arg1, u32 *, 8) = 6U;
            return;
        }
        break;
    case 5:
        if (func_00137DE8(temp_s1) == 0) {
            func_002C3A20(0);
            if (M2C_FIELD(arg1, s32 *, 0xB34) > 0) {
                M2C_FIELD(arg1, s32 *, 0xB30) = 5;
                func_0017CA68(arg1 + 4, 2);
                return;
            }
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 6:
        func_002C3A20(0);
        if (func_00137DE8(temp_s1) == 0) {
            func_0017CA68(arg1 + 4, 0);
            return;
        }
        break;
    }
}
