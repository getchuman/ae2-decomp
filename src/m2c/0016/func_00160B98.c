#include "common.h"

s128 func_00160B80();
extern s32 D_003B2ED0[];

void func_00160B98(s32 arg0, s128 *arg1, s128 *arg2) {
    s32 temp_s1;

    *arg1 = func_00160B80(D_003B2ED0[arg0 * 2]);
    *arg2 = func_00160B80(D_003B2ED0[arg0 * 2 + 1]);
}
