#include "common.h"

void func_001E0140(s32, s32, s128);
s32 func_001FE5C0(s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32);

void func_0010EAE8(s32 arg0) {
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = func_001FEE50(arg0);
    temp_s1 = func_001FE5C0(temp_v0);
    func_001E0140(func_001FE678(temp_v0), temp_s1, 0);
}
