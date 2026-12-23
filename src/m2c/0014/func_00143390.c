#include "common.h"
#include "m2c_macros.h"

s32 func_001432E0(s32, s32, s32);
void func_00143498(s32, s32, s32, s32);
void func_00143648(s32, s32);
void func_001437B8(s32, s32, s32);

void func_00143390(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x10];
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s3;
    s32 var_v0;

    var_s3 = 0;
    do {
        temp_v0 = func_001432E0(arg1, var_s3, (s32) sp);
        if (temp_v0 != 0) {
            func_00143498(arg0, arg1, var_s3, arg2);
            temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0x2B8);
            if (arg2 == 2) {
                var_v0 = (temp_v0_2 | 0x500) & 0xFBFFFFFF;
            } else {
                var_v0 = temp_v0_2 & ~0x500;
            }
            M2C_FIELD(temp_v0, s32 *, 0x2B8) = var_v0;
        }
        var_s3 += 1;
    } while (var_s3 < 0xA);
    M2C_FIELD(((arg1 * 4) + arg0), s32 *, 0x42C) = arg2;
    func_001437B8(arg0, arg1, arg2);
    if (arg2 == 0) {
        func_00143648(arg0, arg1);
    }
}
