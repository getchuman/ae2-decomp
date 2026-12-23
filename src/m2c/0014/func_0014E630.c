#include "common.h"

void func_001928C0(s128);
void func_0019B9B0(s32);
void func_0019BB68(s32);
s32 func_0019E7F0(s128);
extern s32 D_003B2104[];
extern s128 D_004EF7F0[];

void func_0014E630(void) {
    s128 temp_s0;
    s32 temp_s1;

    temp_s0 = D_004EF7F0[0];
    temp_s1 = func_0019E7F0(temp_s0);
    func_001928C0(temp_s0);
    D_003B2104[0] = 1;
    func_0019BB68(temp_s1);
    func_0019B9B0(5);
}
