#include "common.h"

void func_001E0140(s32, s32, s128);
void func_001E32C8(s32, s32);
s32 func_001FE5C0(s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32);

void func_0010A040(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;

    temp_v0 = func_001FEE50(arg0);
    temp_s2 = func_001FE5C0(temp_v0);
    temp_s1 = func_001FE678(temp_v0);
    temp_s0 = func_001FE660(temp_v0);
    func_001E0140(temp_s1, temp_s2, 0);
    func_001E32C8(temp_s0, 0xC);
}
