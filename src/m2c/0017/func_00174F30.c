#include "common.h"
#include "m2c_macros.h"

void func_00137AE0(s32, s32);
s128 func_001383B8(s32);
s128 func_00138B18(s32, s128);
s32 func_0013D1E0(s32);
void func_0013E9D8(s32, s128, s32, s32);
s32 func_0013EA48(s32);
void func_001791D8(s32);
void func_00179668(s32);
void func_00179760(s32);
void func_0017A140(s32, s128);
void func_0017CA68(s32, s32);
s32 func_001C6480(s128);
extern M2C_UNK D_004F6410[];

void func_00174F30(s32 arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = M2C_FIELD(arg1, s32 *, 0);
    if ((u32) (M2C_FIELD(arg1, s32 *, 4) - 1) < 3U) {
        if (func_001C6480(func_001383B8(temp_s2)) != 0) {
            if (M2C_FIELD(arg1, s32 *, 0x5A8) == 0) {
                func_00137AE0(temp_s2, M2C_FIELD(arg1, s32 *, 0x480));
                M2C_FIELD(arg1, s32 *, 0x5A8) = 1;
            }
        } else {
            M2C_FIELD(arg1, s32 *, 0x5A8) = 0;
        }
    }
    if (M2C_FIELD(arg1, s32 *, 0x4F0) == 0) {
        if (func_0013D1E0(temp_s2) != 0) {
            func_0017CA68(arg1 + 4, 6);
            return;
        }
        goto block_11;
    }
block_11:
    temp_s1 = arg1 + 0x5E0;
    if ((M2C_FIELD(arg1, s32 *, 0x4F0) == 1) && (func_0013EA48(temp_s1) == 0)) {
        func_0013E9D8(temp_s1, M2C_FIELD(arg1, s128 *, 0x3F0), -1, 0);
    }
    func_001791D8(arg1);
    func_0017A140(arg1, func_00138B18(temp_s2, M2C_FIELD((void *)D_004F6410, s128 *, 0)));
    func_00179760(arg1);
    func_00179668(arg1);
}
