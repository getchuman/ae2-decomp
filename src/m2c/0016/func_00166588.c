#include "common.h"
#include "m2c_macros.h"

void func_00137AE0(s32, s32);
void func_00137D28(s32, s128, s32, f32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_00138B18(s32, s128);
void func_00139450(s32, s32, s32);
void func_0013B030(s32, s128);
void func_0013B090(s32, s128);
void func_00168298(s32);
void func_001682C8(s32, s128, f32, f32, f32, f32);
s32 func_00168400(s32);
void func_00169628(s32);
void func_001696D8(s32);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
extern M2C_UNK D_004F3B20[];
extern M2C_UNK D_004F3B30[];
extern M2C_UNK D_004F3B40[];

void func_00166588(s32 arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;

    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    func_00138B18(temp_s1, M2C_FIELD((void *)D_004F3B20, s128 *, 0));
    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    if (temp_v1 > 0) {
        func_00168400(arg1);
    }
    {
        switch (M2C_FIELD(arg1, s32 *, 8)) {
        case 0:
            func_00168298(arg1);
            M2C_FIELD(arg1, s32 *, 0xBA4) = 0;
            M2C_FIELD(arg1, s32 *, 0xC) = 0x3C;
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
            return;
        case 1:
            func_00137D28(temp_s1, M2C_FIELD(arg1, s128 *, 0x110), 1, M2C_FIELD(arg1, f32 *, 0x2FC));
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3B8));
            func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x378));
            func_001696D8(arg1);
            if (M2C_FIELD(arg1, s32 *, 0xB40) != 0) {
                func_001682C8(arg1, func_00138B18(temp_s1, M2C_FIELD((void *)D_004F3B30, s128 *, 0)), 4.0f, 1.0f, 0.2f, 40.0f);
            }
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
            return;
        case 2:
            func_00139450(temp_s1, 2, 8);
            if (func_00137DE8(temp_s1) == 0) {
                func_00137D28(temp_s1, M2C_FIELD(arg1, s128 *, 0x120), 1, M2C_FIELD(arg1, f32 *, 0x300));
                var_a0 = M2C_FIELD(arg1, s32 *, 0x3D0);
                func_001B79C0(var_a0);
                M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
                return;
            }
            break;
        case 3:
            if ((func_00137E30(temp_s1, 0x1A) != 0) && (M2C_FIELD(arg1, s32 *, 0xB44) != 0)) {
                func_0013B030(temp_s1, 0);
                M2C_FIELD(arg1, s32 *, 0xBA4) = 1;
            }
            if (M2C_FIELD(arg1, s32 *, 0xBA4) != 0) {
                func_0013B090(temp_s1, M2C_FIELD((void *)D_004F3B40, s128 *, 0));
            }
            if (func_00137DE8(temp_s1) == 0) {
                func_00137D28(temp_s1, M2C_FIELD(arg1, s128 *, 0x130), 1, M2C_FIELD(arg1, f32 *, 0x300));
                func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3B8));
                if (M2C_FIELD(arg1, s32 *, 0xBA4) != 0) {
                    var_v0_2 = M2C_FIELD(arg1, s32 *, 8) + 1;
                    M2C_FIELD(arg1, s32 *, 8) = var_v0_2;
                } else {
                    var_v0_2 = 5;
                    M2C_FIELD(arg1, s32 *, 8) = var_v0_2;
                }
                func_00169628(arg1);
                return;
            }
            break;
        case 4:
            if (func_00137DE8(temp_s1) == 0) {
                func_00137D28(temp_s1, M2C_FIELD(arg1, s128 *, 0x100), 1, M2C_FIELD(arg1, f32 *, 0x2F8));
                var_a0 = M2C_FIELD(arg1, s32 *, 0x3B8);
                func_001B79C0(var_a0);
                M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
                return;
            }
            break;
        case 5:
            if (func_00137DE8(temp_s1) == 0) {
                func_00139450(temp_s1, 2, 0x10);
                func_0017CA68(arg1 + 4, 0);
                return;
            }
            break;
        }
    }
}
