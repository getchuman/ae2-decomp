#include "common.h"
#include "m2c_macros.h"

s32 func_00249F10(s32);
s32 func_0024B240(s32, s128, s32, s128);
extern M2C_UNK D_0048CC70[];
extern s128 D_0051A200[];

void func_002466B0(void) {
    if (func_00249F10((s32) (void *)D_0048CC70) == 1) {
        func_0024B240((s32) (void *)D_0048CC70, D_0051A200[0], 6, 0);
    }
}
