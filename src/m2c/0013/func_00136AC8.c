#include "common.h"

void func_001928C0(s128);
void func_0019B9B0(s32);
void func_0019BB68(s32);
s32 func_0019E7F0(s128);
s128 func_001A41B0(s32);
s32 func_00381960(s32, s32);
extern s32 D_003B2104[];

s32 func_00136AC8(s32 arg0) {
    s128 temp_v0;
    s32 temp_s1;

    temp_v0 = func_001A41B0(func_00381960(arg0, 1));
    temp_s1 = func_0019E7F0(temp_v0);
    func_001928C0(temp_v0);
    D_003B2104[0] = 0x8001;
    func_0019BB68(temp_s1);
    func_0019B9B0(5);
    return 0;
}
