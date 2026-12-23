#include "common.h"
#include "m2c_macros.h"

void func_00192518(s32, s128);
void func_001DA890(s32, s128);
void func_001DA8A0(s32, s128);
s128 func_00207D60(s32);
s128 func_00207D78(s32);

void func_00206CC0(s32 arg0, s32 arg1) {
    s128 temp_s0_2;
    s128 temp_s1;
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = M2C_FIELD(arg1, s32 *, 0x14);
    temp_s1 = func_00207D60(temp_s0);
    temp_s0_2 = func_00207D78(temp_s0);
    func_001DA890(arg0, temp_s1);
    func_001DA8A0(arg0, temp_s0_2);
    temp_v0 = M2C_FIELD(arg1, s32 *, 0x20);
    if (temp_v0 != 0) {
        func_00192518(temp_v0, temp_s1);
    }
}
