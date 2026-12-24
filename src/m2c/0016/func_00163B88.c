#include "common.h"

extern s32 D_003B3260[][2];
s128 func_00163A28(s32, s32);

void func_00163B88(s32 arg0, s32 arg1, s128 *arg2, s128 *arg3) {
    *arg2 = func_00163A28(arg0, D_003B3260[arg1][0]);
    *arg3 = func_00163A28(arg0, D_003B3260[arg1][1]);
}
