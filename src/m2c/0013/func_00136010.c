#include "common.h"

void func_001B6C40(s32, s32, s32);
s32 func_00381960(s32, s32);
extern s32 D_003B215C[];

s32 func_00136010(s32 arg0) {
    s32 temp_s1;

    temp_s1 = func_00381960(arg0, 1);
    func_001B6C40(D_003B215C[0], temp_s1, func_00381960(arg0, 2));
    return 0;
}
