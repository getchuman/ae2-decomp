#include "common.h"
#include "m2c_macros.h"

s32 func_00105310(s128, s128, s32, s32);
s32 func_001FE5C0(s32);
s32 func_001FE678(s32);
s32 func_001FE698(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_001FF068(s32);
s128 func_00207D78(s32);

void func_00105880(s32 arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;

    temp_s0 = func_001FEE50(arg0);
    temp_s2 = func_001FEE58(arg0);
    temp_s3 = func_001FE5C0(temp_s0);
    temp_s1 = func_001FE678(temp_s0);
    temp_s0_2 = func_001FE698(temp_s0);
    func_00105310(M2C_FIELD(temp_s2, s128 *, 0), func_00207D78(temp_s1), temp_s0_2, temp_s3);
    func_001FF068(arg0);
}
