#include "common.h"

s32 func_0024A170(s128);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00515870[];
extern s128 D_00555710[];

void func_0021DA30(void) {
    if (func_0024A170(D_00555710[0]) == 0) {
        WinPostMsg((s32) (void *)D_00555710, D_00515870[0], 6, 0);
    }
}
