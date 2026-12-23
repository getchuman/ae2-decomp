#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001B7AF0(s32);
s128 func_001C9500(s128);
void func_00200470(s32, f32);
s128 func_00200518(s32);
s128 func_002005E8(s32);
void func_00280FA0(s32);
void func_0028EDE8(s32, s32);
s32 func_0033A018(s32, s32);

s128 func_00340520(s32 arg0, s32 arg1, s128 arg2) {
    f32 temp_a0;
    f32 temp_f0;
    s128 temp_v0;
    s128 temp_v1;
    s32 temp_a0_2;
    s32 temp_a0_3;

    if (func_0033A018(arg0, arg1) != 0) {
        M2C_FIELD(arg1, s32 *, 0x4AC) = 0;
        if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0xE) {
            temp_v1 = M2C_FIELD(arg1, s128 *, 0x480);
            temp_f0 = low_float(prot3w(temp_v1));
            M2C_FIELD(arg1, s128 *, 0) = (s128) M2C_FIELD(arg1, s128 *, 0x470);
            M2C_FIELD(arg1, s128 *, 0x80) = (s128) M2C_FIELD(arg1, s128 *, 0x490);
            M2C_FIELD(arg1, f32 *, 0x70) = temp_f0;
            M2C_FIELD(arg1, s128 *, 0x10) = temp_v1;
        } else if (M2C_FIELD(arg1, s32 *, 0x2CC) & 0x40000000) {
            func_00200470(M2C_FIELD(arg1, s32 *, 0xBC), M2C_FIELD(arg1, f32 *, 0xD4));
            M2C_FIELD(arg1, s128 *, 0) = func_00200518(M2C_FIELD(arg1, s32 *, 0xBC));
            temp_v0 = func_002005E8(M2C_FIELD(arg1, s32 *, 0xBC));
            temp_a0 = low_float(prot3w(temp_v0));
            M2C_FIELD(arg1, s128 *, 0x10) = temp_v0;
            M2C_FIELD(arg1, f32 *, 0x70) = temp_a0;
            M2C_FIELD(arg1, s128 *, 0x80) = vec_normalize(func_001C9500(func_002005E8(M2C_FIELD(arg1, s32 *, 0xBC))));
            M2C_FIELD(arg1, f32 *, 0xC4) = (f32) -M2C_FIELD(arg1, f32 *, 0xC4);
        }
        if (M2C_FIELD(arg1, s32 *, 0x2BC) & 8) {
            temp_a0_2 = M2C_FIELD(arg1, s32 *, 0x4A0);
            if (temp_a0_2 != 0) {
                func_00280FA0(temp_a0_2);
            }
            temp_a0_3 = M2C_FIELD(arg1, s32 *, 0x4A4);
            M2C_FIELD(arg1, s32 *, 0x4A0) = 0;
            if (temp_a0_3 >= 0) {
                func_001B7AF0(temp_a0_3);
            }
            M2C_FIELD(arg1, s32 *, 0x4A4) = -1;
            func_0028EDE8(6, 1);
            M2C_FIELD(arg1, s32 *, 0x4B0) = 0;
            M2C_FIELD(arg1, s32 *, 0x4B4) = -1;
        }
    }
    return 0;
}
