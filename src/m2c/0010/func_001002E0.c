#include "common.h"

void func_001B7C98(s32, s128, f32);
void func_001E0D18(s32, s32);
s32 func_001FE678(s32);
s32 func_001FE688(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s128 func_00207D60(s32);

s32 func_001002E0(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_001FEE50(arg0);
    temp_s3 = func_001FE688(temp_v0);
    temp_s2 = func_001FEE58(arg0);
    temp_a0 = func_001FE678(temp_v0);
    var_v0 = 2;
    if (!(!(arg1 & 3))) {
        return var_v0;
    }
    func_001B7C98(*(s128 *)temp_s2, func_00207D60(temp_a0), 1.0f);
    func_001E0D18(temp_s3, 3);
    var_v0 = 1;
    return var_v0;
}
