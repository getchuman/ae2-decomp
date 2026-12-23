#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0013B488(s32);
void func_0013B4C0(s32, s32);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_001429D0(s128);
s128 func_00142B98(s32);
s128 func_0017C778(void);
s128 func_0017D058(s128);

void func_00144138(s32 arg0) {
    f32 temp_v1_2;
    s128 temp_v1;
    s32 temp_s0;
    s32 temp_s2;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0);
    temp_s2 = func_001429D0(func_0017C778());
    temp_v1 = func_0017D058(func_0017C778());
    if (!(temp_s2 & 1)) {
        temp_v1_2 = low_float(prot3w(temp_v1));
        if ((temp_v1_2 >= 100.0f) && (temp_v1_2 < 101.0f)) {
            M2C_FIELD(arg0, s128 *, 0x400) = func_0017D058(func_00142B98(temp_s2));
        }
    }
    if (low_float(prot3w(func_0017C778())) < 90.0f) {
        if (func_0013B488(temp_s0) != 2) {
            func_0013B4C0(temp_s0, 2);
            func_0013B5F0(temp_s0, 180.0f);
            M2C_FIELD(arg0, s32 *, 0x4B8) = 1;
        }
    } else {
        if (func_0013B488(temp_s0) == 2) {
            func_0013B4C0(temp_s0, 4);
            func_0013B560(temp_s0, M2C_FIELD(arg0, f32 *, 0x10));
            func_0013B578(temp_s0, M2C_FIELD(arg0, f32 *, 0x14));
        }
        M2C_FIELD(arg0, s32 *, 0x4B8) = 0;
    }
}
