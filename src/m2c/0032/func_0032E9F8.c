#include "common.h"
#include "m2c_macros.h"

void func_001B7AF0(s32);
s128 func_00238590(s32);
s32 func_00249F10(s64);
void func_0024A138(s32);
void func_00280FA0(s32);

void func_0032E9F8(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s1;

    temp_s1 = arg0 + 0x560;
    M2C_FIELD(arg0, s32 *, 0x520) = 0;
    if (1 == func_00249F10(temp_s1)) {
        func_00238590(temp_s1);
        func_0024A138(temp_s1);
    }
    temp_a0 = M2C_FIELD(arg0, u32 *, 0x570);
    if (temp_a0 != 0) {
        func_00280FA0(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x570) = 0;
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x510);
    if (0 <= temp_a0_2) {
        func_001B7AF0(temp_a0_2);
        M2C_FIELD(arg0, s32 *, 0x510) = -1;
    }
    M2C_FIELD(arg0, s32 *, 0x514) = 0;
    M2C_FIELD(arg0, s32 *, 0x360) = 0;
}
