#include "common.h"
#include "m2c_macros.h"

s32 func_00249F10(s32);
s32 func_0024B318(s32, s128, s128);
extern M2C_UNK D_003EDB20[];
extern s128 D_005132E0[];

void func_0020BDB0(s128 arg0) {
    if (func_00249F10((s32) (void *)D_003EDB20) != 0) {
        func_0024B318((s32) (void *)D_003EDB20, D_005132E0[0], arg0);
    }
}
