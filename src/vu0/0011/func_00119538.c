#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001E0D18(s32, s32);
s32 func_001FE678(s32);
s32 func_001FE688(s32);
s32 func_001FEE50(s32);
s128 func_00207D60(s32);
void func_00207D88(s32, s128);
s32 func_002C3208(void);

s32 func_00119538(s32 arg0, s32 arg1) {
    s128 temp_s0;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_001FEE50(arg0);
    temp_s3 = func_001FE688(temp_v0);
    temp_s2 = func_001FE678(temp_v0);
    var_v0 = 2;
    if (!(arg1 & 3)) {
        temp_s0 = M2C_FIELD(func_002C3208(), s128 *, 0x10);
        func_00207D88(temp_s2, vec_drop_y(vec_sub(temp_s0, func_00207D60(temp_s2))));
        func_001E0D18(temp_s3, 3);
        var_v0 = 1;
    }
    return var_v0;
}
