#include "common.h"

void func_00243368(s32);
s32 func_0024A170(s128);
s32 func_0024B240(s32, s128, s32, s128);
extern s128 D_00519ED0[];
extern s128 D_005C2710[];

void func_00243428(void) {
    if (func_0024A170(D_005C2710[0]) == 0) {
        func_00243368(0);
        func_0024B240((s32) (void *)D_005C2710, D_00519ED0[0], 6, 0);
    }
}
