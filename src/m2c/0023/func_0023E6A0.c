#include "common.h"
#include "m2c_macros.h"

s32 func_00249F10(s32);
s32 func_0024B240(s32, s128, s32, s128);
extern s128 D_00519A10[];
extern M2C_UNK D_005C2700[];

s32 func_0023E6A0(void) {
    if (func_00249F10((s32) (void *)D_005C2700) == 0) {
        return 1;
    }
    return func_0024B240((s32) (void *)D_005C2700, D_00519A10[0], 6, 0);
}
