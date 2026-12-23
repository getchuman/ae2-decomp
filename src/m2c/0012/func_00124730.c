#include "common.h"
#include "m2c_macros.h"

s32 func_001E0D18(s32, s32);
s32 func_001FE688(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);

s32 func_00124730(s32 arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v1;
    s32 var_v0;

    temp_s1 = func_001FE688(func_001FEE50(arg0));
    temp_s2 = func_001FEE58(arg0);
    if (!(!(arg1 & 3))) {
        return 2;
    }
    func_001E0D18(temp_s1, 4);
    temp_v1 = M2C_FIELD(temp_s2, s32 *, 0) - 1;
    M2C_FIELD(temp_s2, s32 *, 0) = temp_v1;
    if (temp_v1 < 0) {
        return 3;
    }
    return 1;
}
