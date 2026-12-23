#include "common.h"

void func_001E4540(s32);
s32 func_001FE670(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);

s32 func_00105600(s32 arg0) {
    s32 temp_s0;

    temp_s0 = func_001FE670(func_001FEE50(arg0));
    *(s128 *)func_001FEE58(arg0) = 0;
    func_001E4540(temp_s0);
    return 0;
}
